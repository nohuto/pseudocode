/*
 * XREFs of ?SaveMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180021C88
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x18006AF20 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_6f944c0d84fc170858f6721d6a3ac1df_::operator() @ 0x1803D1CE4 (_lambda_6f944c0d84fc170858f6721d6a3ac1df_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeController::SaveMode(__int64 a1, int a2)
{
  return SHRegSetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
           L"TabletMode",
           a2 == 1);
}
