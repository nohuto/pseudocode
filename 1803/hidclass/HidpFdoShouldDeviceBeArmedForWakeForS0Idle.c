/*
 * XREFs of HidpFdoShouldDeviceBeArmedForWakeForS0Idle @ 0x1C0013974
 * Callers:
 *     HIDSM_CheckingIfNeedToBeArmedForWake @ 0x1C0017990 (HIDSM_CheckingIfNeedToBeArmedForWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qdd @ 0x1C0006DD8 (WPP_RECORDER_SF_qdd.c)
 */

__int64 __fastcall HidpFdoShouldDeviceBeArmedForWakeForS0Idle(__int64 a1)
{
  int v1; // edi
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 272);
  if ( v1 > 1 && (*(_DWORD *)(a1 + 1688) & 2) != 0 )
  {
    result = 2017LL;
  }
  else
  {
    v1 = 4;
    WPP_RECORDER_SF_qdd(
      *(_QWORD *)(a1 + 600),
      4,
      9,
      19,
      (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids,
      *(_QWORD *)a1,
      *(_DWORD *)(a1 + 268),
      *(_DWORD *)(a1 + 272));
    result = 2001LL;
  }
  *(_DWORD *)(a1 + 1760) = v1;
  return result;
}
