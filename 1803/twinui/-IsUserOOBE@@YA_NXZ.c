/*
 * XREFs of ?IsUserOOBE@@YA_NXZ @ 0x180056938
 * Callers:
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x1800568D0 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     LambdaHelpers::CLambda__lambda_11df07c1ad6a0daacaae3d134eec9cd2___::Invoke @ 0x1803E49F0 (LambdaHelpers--CLambda__lambda_11df07c1ad6a0daacaae3d134eec9cd2___--Invoke.c)
 *     ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z @ 0x1803E5DD0 (-v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z.c)
 *     ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z @ 0x1803E5F60 (-v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056A14 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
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
