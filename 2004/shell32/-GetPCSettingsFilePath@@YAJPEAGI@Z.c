/*
 * XREFs of ?GetPCSettingsFilePath@@YAJPEAGI@Z @ 0x180573444
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803F480C (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 * Callees:
 *     memset_0 @ 0x180112B9C (memset_0.c)
 */

__int64 __fastcall GetPCSettingsFilePath(LPWSTR lpDst)
{
  memset_0(lpDst, 0, 0x208uLL);
  return ExpandEnvironmentStringsW(L"%WinDir%\\immersivecontrolpanel\\settings", lpDst, 0x104u) - 1 > 0x103
       ? 0x8007007A
       : 0;
}
