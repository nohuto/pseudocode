/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x1C001C86C
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C001E230 (HIDSM_CheckingIfNeedToBeArmedForWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qdd @ 0x1C0014E50 (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForS0Idle(__int64 a1)
{
  int v2; // ecx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 344);
  if ( v2 > 1 && (*(_DWORD *)(a1 + 1768) & 2) != 0 )
  {
    result = 2017LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 672),
        4,
        9,
        19,
        (__int64)&WPP_8686d71db46e33e17062f10c6e689a3f_Traceguids,
        *(_QWORD *)a1,
        *(_DWORD *)(a1 + 340),
        v2);
    result = 2001LL;
    v2 = 4;
  }
  *(_DWORD *)(a1 + 1848) = v2;
  return result;
}
