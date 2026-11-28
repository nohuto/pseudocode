/*
 * XREFs of ??1AutoProviderRegistrar@@QEAA@XZ @ 0x140032B0C
 * Callers:
 *     _dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x140051350 (_dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AutoProviderRegistrar::~AutoProviderRegistrar(AutoProviderRegistrar *this)
{
  if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch )
    g_ProviderRegistrationMicrosoft_Windows_Deplorch(this);
}
