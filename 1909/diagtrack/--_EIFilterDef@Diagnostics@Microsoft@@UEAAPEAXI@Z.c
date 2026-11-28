/*
 * XREFs of ??_EIFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180166D40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::IFilterDef *__fastcall Microsoft::Diagnostics::IFilterDef::`vector deleting destructor'(
        Microsoft::Diagnostics::IFilterDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IFilterDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 24);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
