/*
 * XREFs of ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x18004D070
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x180066AA0 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x180210D14 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x1802125D8 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x180212B7C (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x1803DFBC4 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

int __fastcall SHRegGetFILETIME(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, struct _FILETIME *a4)
{
  int result; // eax
  bool v6; // sf
  DWORD v7; // [rsp+40h] [rbp-18h] BYREF

  v7 = 8;
  result = RegGetValueW(a1, a2, a3, 8u, 0LL, a4, &v7);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( v6 )
    goto LABEL_4;
  if ( v7 != 8 )
    result = -2147467259;
  if ( result < 0 )
LABEL_4:
    *a4 = 0LL;
  return result;
}
