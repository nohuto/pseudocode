/*
 * XREFs of ??_GSyntheticTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801AE560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::SyntheticTriggerDef *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 16);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
