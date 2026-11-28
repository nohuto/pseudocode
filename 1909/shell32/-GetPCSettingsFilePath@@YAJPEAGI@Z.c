/*
 * XREFs of ?GetPCSettingsFilePath@@YAJPEAGI@Z @ 0x180548990
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803C391C (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall GetPCSettingsFilePath(LPWSTR lpDst)
{
  memset_0(lpDst, 0, 0x208uLL);
  return ExpandEnvironmentStringsW(L"%WinDir%\\immersivecontrolpanel\\settings", lpDst, 0x104u) - 1 > 0x103
       ? 0x8007007A
       : 0;
}
