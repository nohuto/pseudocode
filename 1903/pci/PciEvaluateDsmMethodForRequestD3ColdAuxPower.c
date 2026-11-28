/*
 * XREFs of PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C0062400
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1C0061510 (PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C00396B4 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C00627A0 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00628C8 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestD3ColdAuxPower(_DEVICE_OBJECT *a1, unsigned int a2, _DWORD *a3)
{
  int v6; // edx
  int v7; // r8d
  __int64 v9; // rax
  void *v10; // rdi
  __int64 v11; // r8
  __int64 v12; // rdx
  _DWORD *v13; // rax
  int v14; // edx
  int v15; // ebx
  unsigned int v16; // [rsp+40h] [rbp-58h] BYREF
  _DWORD *v17; // [rsp+48h] [rbp-50h] BYREF
  __int64 v18; // [rsp+50h] [rbp-48h] BYREF
  __int64 v19; // [rsp+58h] [rbp-40h]
  int v20; // [rsp+60h] [rbp-38h]

  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  if ( a2 >= 0x80000000 )
    return 3221225485LL;
  v9 = PciEvaluateDsmMethodPrepareInputBuffer(10, v6, v7, (unsigned int)&v16, (__int64)&v17);
  v10 = (void *)v9;
  if ( !v9 )
    return 3221225626LL;
  v11 = v16;
  v18 = 0LL;
  v12 = v9;
  v19 = 0LL;
  v20 = 0;
  v13 = v17;
  *v17 = 0x40000;
  v13[1] = a2;
  v15 = PciSendIoctlForDsmEvaluation(a1, v12, v11, &v18, 20);
  if ( v15 >= 0 )
  {
    if ( WORD2(v19) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v14) = 3;
        WPP_RECORDER_SF_(
          *((_QWORD *)a1->DeviceExtension + 107),
          v14,
          4,
          28,
          (__int64)&WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v14) = 4;
        WPP_RECORDER_SF_DD(
          *((_QWORD *)a1->DeviceExtension + 107),
          v14,
          4,
          29,
          (__int64)&WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
          a2,
          v20);
      }
      if ( !v20 )
      {
        v15 = -1073741823;
        goto LABEL_13;
      }
      if ( v20 == 1 )
      {
        v15 = 0;
        goto LABEL_13;
      }
      if ( (unsigned int)(v20 - 17) <= 0xE )
      {
        v15 = -1073741267;
        *a3 = v20 - 16;
        goto LABEL_13;
      }
    }
    v15 = -1073741808;
  }
LABEL_13:
  ExFreePoolWithTag(v10, 0x42696350u);
  return (unsigned int)v15;
}
