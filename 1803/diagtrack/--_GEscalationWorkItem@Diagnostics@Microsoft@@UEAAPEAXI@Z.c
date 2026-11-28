/*
 * XREFs of ??_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18010A170
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A5ECC (--1-$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EscalationWorkItem *__fastcall Microsoft::Diagnostics::EscalationWorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        char a2)
{
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9

  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 47);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (std::_Ref_count_base *)*((_QWORD *)this + 45);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  std::wstring::_Tidy_deallocate((__int64)this + 312);
  Microsoft::Diagnostics::DynamicConfig<unsigned char>::~DynamicConfig<unsigned char>(
    (Microsoft::Diagnostics::EscalationWorkItem *)((char *)this + 96),
    v6,
    v7,
    v8);
  *(_QWORD *)this = &Microsoft::Diagnostics::WorkItem::`vftable';
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((char *)this + 24);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
