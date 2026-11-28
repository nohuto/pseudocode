/*
 * XREFs of ??_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E7260
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::RegexInspector *__fastcall Microsoft::Diagnostics::RegexInspector::`scalar deleting destructor'(
        Microsoft::Diagnostics::RegexInspector *this,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)this + 8);
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
