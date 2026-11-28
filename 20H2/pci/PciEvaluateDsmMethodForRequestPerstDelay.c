/*
 * XREFs of PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C006B398
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay @ 0x1C006A560 (PciD3ColdAuxPowerAndTimingInterface_RequestPerstDelay.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006C48 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006E8C (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C00412A4 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C006B550 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C006B66C (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestPerstDelay(_DEVICE_OBJECT *a1, unsigned int a2)
{
  int v4; // edx
  int v5; // r8d
  void *v7; // r14
  __int64 v8; // r8
  _DWORD *v9; // rax
  int v10; // edx
  signed int v11; // ebx
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v13; // [rsp+48h] [rbp-28h] BYREF
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  int v15; // [rsp+60h] [rbp-10h]

  v13 = 0LL;
  v12 = 0;
  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  if ( a2 > 0x2710 )
    return 3221225485LL;
  v7 = (void *)PciEvaluateDsmMethodPrepareInputBuffer(11, v4, v5, (unsigned int)&v12, (__int64)&v13);
  if ( !v7 )
    return 3221225626LL;
  v8 = v12;
  v15 = 0;
  v9 = v13;
  v14 = 0LL;
  *v13 = 0x40000;
  v9[1] = a2;
  v11 = PciSendIoctlForDsmEvaluation(a1, v7, v8, &v14, 20);
  if ( v11 >= 0 )
  {
    if ( WORD6(v14) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v10) = 3;
        WPP_RECORDER_SF_(
          *((_QWORD *)a1->DeviceExtension + 108),
          v10,
          4,
          30,
          (__int64)&WPP_f0135661a77931b4bd95bdca3fb32940_Traceguids);
      }
      v11 = -1073741808;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_DD(
          *((_QWORD *)a1->DeviceExtension + 108),
          4u,
          4u,
          0x1Fu,
          (__int64)&WPP_f0135661a77931b4bd95bdca3fb32940_Traceguids,
          a2,
          v15);
      v11 = a2 != v15 ? 0xC0000001 : 0;
    }
  }
  ExFreePoolWithTag(v7, 0x42696350u);
  return (unsigned int)v11;
}
