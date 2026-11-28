/*
 * XREFs of ??_EGeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18010C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::GeneralTraceProfileDef *__fastcall Microsoft::Diagnostics::GeneralTraceProfileDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GeneralTraceProfileDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  std::string::_Tidy_deallocate((__int64)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
