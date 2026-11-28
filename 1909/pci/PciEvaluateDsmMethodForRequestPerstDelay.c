/*
 * XREFs of PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C00625D4
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay @ 0x1C00617E0 (PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C00396B4 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C0062790 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00628B8 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestPerstDelay(_DEVICE_OBJECT *a1, unsigned int a2)
{
  int v4; // edx
  int v5; // r8d
  __int64 v7; // rax
  void *v8; // rbp
  __int64 v9; // r8
  __int64 v10; // rdx
  _DWORD *v11; // rax
  int v12; // edx
  signed int v13; // ebx
  unsigned int v14; // [rsp+40h] [rbp-48h] BYREF
  _DWORD *v15; // [rsp+48h] [rbp-40h] BYREF
  __int64 v16; // [rsp+50h] [rbp-38h] BYREF
  __int64 v17; // [rsp+58h] [rbp-30h]
  int v18; // [rsp+60h] [rbp-28h]

  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  if ( a2 > 0x2710 )
    return 3221225485LL;
  v7 = PciEvaluateDsmMethodPrepareInputBuffer(11, v4, v5, (unsigned int)&v14, (__int64)&v15);
  v8 = (void *)v7;
  if ( !v7 )
    return 3221225626LL;
  v9 = v14;
  v16 = 0LL;
  v10 = v7;
  v17 = 0LL;
  v18 = 0;
  v11 = v15;
  *v15 = 0x40000;
  v11[1] = a2;
  v13 = PciSendIoctlForDsmEvaluation(a1, v10, v9, &v16, 20);
  if ( v13 >= 0 )
  {
    if ( WORD2(v17) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v12) = 3;
        WPP_RECORDER_SF_(
          *((_QWORD *)a1->DeviceExtension + 107),
          v12,
          4,
          30,
          (__int64)&WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids);
      }
      v13 = -1073741808;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v12) = 4;
        WPP_RECORDER_SF_DD(
          *((_QWORD *)a1->DeviceExtension + 107),
          v12,
          4,
          31,
          (__int64)&WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
          a2,
          v18);
      }
      v13 = a2 != v18 ? 0xC0000001 : 0;
    }
  }
  ExFreePoolWithTag(v8, 0x42696350u);
  return (unsigned int)v13;
}
