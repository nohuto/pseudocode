/*
 * XREFs of ??_EGeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18010D3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::GeneralTraceProfileDef *__fastcall Microsoft::Diagnostics::GeneralTraceProfileDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GeneralTraceProfileDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  std::string::_Tidy_deallocate((__int64)this + 32);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
