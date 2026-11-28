/*
 * XREFs of ??1AutoProviderRegistrar@@QEAA@XZ @ 0x180093DF8
 * Callers:
 *     _dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x1800FA960 (_dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 * Callees:
 *     AutoUnregisterMicrosoft_Windows_Deplorch @ 0x180093FA0 (AutoUnregisterMicrosoft_Windows_Deplorch.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AutoProviderRegistrar::~AutoProviderRegistrar(AutoProviderRegistrar *this)
{
  if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch )
  {
    if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch == AutoUnregisterMicrosoft_Windows_Deplorch )
      AutoUnregisterMicrosoft_Windows_Deplorch(AutoUnregisterMicrosoft_Windows_Deplorch);
    else
      g_ProviderRegistrationMicrosoft_Windows_Deplorch(AutoUnregisterMicrosoft_Windows_Deplorch);
  }
}
