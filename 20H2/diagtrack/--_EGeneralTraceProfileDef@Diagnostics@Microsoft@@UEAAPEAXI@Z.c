/*
 * XREFs of ??_EGeneralTraceProfileDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E5540
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::GeneralTraceProfileDef::`vector deleting destructor'(char **this, char a2)
{
  *this = (char *)&Microsoft::Diagnostics::ITraceProfileDef::`vftable';
  std::string::_Tidy_deallocate(this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
