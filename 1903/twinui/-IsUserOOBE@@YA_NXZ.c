/*
 * XREFs of ?IsUserOOBE@@YA_NXZ @ 0x180056B74
 * Callers:
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x180056B04 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke @ 0x180449820 (LambdaHelpers--CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___--Invoke.c)
 *     ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18044AE90 (-v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z.c)
 *     ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18044B060 (-v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall IsUserOOBE()
{
  int fUserOOBE; // [rsp+40h] [rbp+8h] BYREF

  fUserOOBE = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"LaunchUserOOBE",
    0,
    &fUserOOBE);
  return fUserOOBE != 0;
}
