/*
 * XREFs of ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x18023854C
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1800C6208 (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800C6450 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z @ 0x1800C6BB8 (-_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAKPEAH@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802366E4 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z @ 0x180238868 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall CLowDiskSpaceUI::_DurationFromNow(CLowDiskSpaceUI *this, const struct _FILETIME *a2)
{
  __int64 dwLowDateTime; // r10
  unsigned __int64 v4; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  dwLowDateTime = a2->dwLowDateTime;
  v4 = (unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32;
  if ( SystemTimeAsFileTime.dwLowDateTime + v4 <= dwLowDateTime + ((unsigned __int64)a2->dwHighDateTime << 32) )
    return 0LL;
  else
    return v4 + SystemTimeAsFileTime.dwLowDateTime - ((unsigned __int64)a2->dwHighDateTime << 32) - dwLowDateTime;
}
