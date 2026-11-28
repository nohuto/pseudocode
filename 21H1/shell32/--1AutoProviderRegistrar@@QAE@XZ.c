/*
 * XREFs of ??1AutoProviderRegistrar@@QAE@XZ @ 0x6995E07F
 * Callers:
 *     _dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x699D07A0 (_dynamic_atexit_destructor_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     AutoUnregisterMicrosoft_Windows_Deplorch @ 0x6995E0D0 (AutoUnregisterMicrosoft_Windows_Deplorch.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall AutoProviderRegistrar::~AutoProviderRegistrar(AutoProviderRegistrar *this)
{
  int v1; // [esp+0h] [ebp-14h]

  if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch )
  {
    if ( (char *)g_ProviderRegistrationMicrosoft_Windows_Deplorch == (char *)AutoUnregisterMicrosoft_Windows_Deplorch )
      AutoUnregisterMicrosoft_Windows_Deplorch(v1);
    else
      ((void (__thiscall *)(_DWORD))g_ProviderRegistrationMicrosoft_Windows_Deplorch)(g_ProviderRegistrationMicrosoft_Windows_Deplorch);
  }
}
