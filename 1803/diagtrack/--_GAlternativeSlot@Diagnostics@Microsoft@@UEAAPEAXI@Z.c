/*
 * XREFs of ??_GAlternativeSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180144E10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801392D4 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AlternativeSlot *__fastcall Microsoft::Diagnostics::AlternativeSlot::`scalar deleting destructor'(
        Microsoft::Diagnostics::AlternativeSlot *this,
        char a2)
{
  void *v2; // rdi

  v2 = (void *)*((_QWORD *)this + 71);
  if ( v2 )
  {
    std::wstring::_Tidy_deallocate((__int64)v2 + 8);
    operator delete(v2);
  }
  Microsoft::Diagnostics::TraceSlot::~TraceSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
