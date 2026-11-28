/*
 * XREFs of ?IsUserOOBE@@YA_NXZ @ 0x18005D364
 * Callers:
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x18005D2F0 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke @ 0x180415270 (LambdaHelpers--CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___--Invoke.c)
 *     ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z @ 0x180416980 (-v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z.c)
 *     ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z @ 0x180416B50 (-v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18008577C (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool IsUserOOBE(void)
{
  int v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"LaunchUserOOBE",
    0,
    &v1);
  return v1 != 0;
}
