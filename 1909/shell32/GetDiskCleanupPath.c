/*
 * XREFs of GetDiskCleanupPath @ 0x180212DB0
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x180210D14 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     LaunchDiskCleanup @ 0x180212E24 (LaunchDiskCleanup.c)
 *     SHELL32_GetDiskCleanupPath @ 0x18027AA30 (SHELL32_GetDiskCleanupPath.c)
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z @ 0x180281454 (-CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803B914C (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall GetDiskCleanupPath(_WORD *a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 )
    *a1 = 0;
  v4 = 2 * a2;
  LOBYTE(v2) = (int)((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD, _QWORD, _WORD *, int *))SKGetValueW)(
                      2LL,
                      L"MyComputer\\cleanuppath",
                      0LL,
                      0LL,
                      a1,
                      &v4) >= 0;
  return v2;
}
