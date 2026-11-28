/*
 * XREFs of HidpInputSuppressWnfCallbackRoutine @ 0x1C0013F80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HidpFdoNotifyInputSuppression @ 0x1C0015560 (HidpFdoNotifyInputSuppression.c)
 */

__int64 __fastcall HidpInputSuppressWnfCallbackRoutine(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 *a6)
{
  int v6; // eax
  int v7; // edx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r10
  unsigned int v12; // [rsp+40h] [rbp-18h] BYREF
  int v13; // [rsp+44h] [rbp-14h] BYREF
  __int64 v14; // [rsp+48h] [rbp-10h] BYREF

  v12 = 0;
  v13 = 4;
  v6 = ExQueryWnfStateData(a1, &v14, &v12, &v13);
  v8 = v6;
  v9 = *a6;
  v10 = a6[75];
  if ( v6 >= 0 )
  {
    if ( v13 == 4 )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_qd(v10, v7, 9, 76, (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids, v9, v12);
      HidpFdoNotifyInputSuppression(a6, v12);
    }
    else
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_q(v10, v7, 9, 75, (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids, *a6);
      return (unsigned int)-1073741789;
    }
  }
  else
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qd(v10, v7, 9, 74, (__int64)&WPP_0c33bb347e0a39bbd006e4843632ae7b_Traceguids, v9, v6);
  }
  return v8;
}
