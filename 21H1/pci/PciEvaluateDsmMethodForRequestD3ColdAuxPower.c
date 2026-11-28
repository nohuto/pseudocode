/*
 * XREFs of PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C0068B38
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1C0067C20 (PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0007008 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C000724C (WPP_RECORDER_SF_DD.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C003F2B8 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C0068ED0 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0068FEC (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestD3ColdAuxPower(_DEVICE_OBJECT *a1, unsigned int a2, _DWORD *a3)
{
  int v6; // edx
  int v7; // r8d
  void *v9; // rdi
  __int64 v10; // r8
  _DWORD *v11; // rax
  int v12; // edx
  int v13; // ebx
  unsigned int v14; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v15; // [rsp+48h] [rbp-28h] BYREF
  __int128 v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+60h] [rbp-10h]

  v15 = 0LL;
  v14 = 0;
  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  if ( a2 >= 0x80000000 )
    return 3221225485LL;
  v9 = (void *)PciEvaluateDsmMethodPrepareInputBuffer(10, v6, v7, (unsigned int)&v14, (__int64)&v15);
  if ( !v9 )
    return 3221225626LL;
  v10 = v14;
  v17 = 0;
  v11 = v15;
  v16 = 0LL;
  *v15 = 0x40000;
  v11[1] = a2;
  v13 = PciSendIoctlForDsmEvaluation(a1, v9, v10, &v16, 20);
  if ( v13 >= 0 )
  {
    if ( WORD6(v16) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v12) = 3;
        WPP_RECORDER_SF_(
          *((_QWORD *)a1->DeviceExtension + 108),
          v12,
          4,
          28,
          (__int64)&WPP_f36aa7e5875e3361d8dd3ce4a3a14bc5_Traceguids);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_DD(
          *((_QWORD *)a1->DeviceExtension + 108),
          4u,
          4u,
          0x1Du,
          (__int64)&WPP_f36aa7e5875e3361d8dd3ce4a3a14bc5_Traceguids,
          a2,
          v17);
      if ( !v17 )
      {
        v13 = -1073741823;
        goto LABEL_13;
      }
      if ( v17 == 1 )
      {
        v13 = 0;
        goto LABEL_13;
      }
      if ( (unsigned int)(v17 - 17) <= 0xE )
      {
        v13 = -1073741267;
        *a3 = v17 - 16;
        goto LABEL_13;
      }
    }
    v13 = -1073741808;
  }
LABEL_13:
  ExFreePoolWithTag(v9, 0x42696350u);
  return (unsigned int)v13;
}
