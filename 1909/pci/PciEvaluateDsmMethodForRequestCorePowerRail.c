/*
 * XREFs of PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C00621BC
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1C0061500 (PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower.c)
 *     PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail @ 0x1C00616A0 (PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_D @ 0x1C00164AC (WPP_RECORDER_SF_D_ea_1C00164AC.c)
 *     WPP_RECORDER_SF_s @ 0x1C00210BC (WPP_RECORDER_SF_s.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C00396B4 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C0062790 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C00628B8 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestCorePowerRail(_DEVICE_OBJECT *a1, char a2, unsigned int a3)
{
  int v6; // edx
  int v7; // r8d
  void *v9; // r12
  _DWORD *v10; // rax
  signed int v11; // ebx
  _DWORD *v12; // rax
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  const char *v16; // rax
  int v17; // eax
  int v18; // [rsp+20h] [rbp-50h]
  unsigned int v19; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v20; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h]
  int v23; // [rsp+60h] [rbp-10h]

  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  v9 = (void *)PciEvaluateDsmMethodPrepareInputBuffer(10, v6, v7, (unsigned int)&v19, (__int64)&v20);
  if ( !v9 )
    return 3221225626LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  if ( a2 )
  {
    v10 = v20;
    *v20 = 0x40000;
    v10[1] = 0x80000000;
    goto LABEL_10;
  }
  if ( a3 < 0x80000000 )
  {
    v12 = v20;
    *v20 = 0x40000;
    v12[1] = a3;
LABEL_10:
    v11 = PciSendIoctlForDsmEvaluation(a1, v9, v19, &v21, 20);
    if ( v11 >= 0 )
    {
      if ( WORD2(v22) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          v16 = "On";
          if ( !a2 )
            v16 = "Off";
          WPP_RECORDER_SF_s(*((_QWORD *)a1->DeviceExtension + 107), v13, v14, v15, v18, (__int64)v16);
        }
        v11 = -1073741808;
      }
      else
      {
        if ( a2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
          {
            LOBYTE(v13) = 4;
            WPP_RECORDER_SF_D(
              *((_QWORD *)a1->DeviceExtension + 107),
              v13,
              4,
              26,
              (__int64)&WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
              v23);
          }
          v17 = v23 - 2;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
          {
            LOBYTE(v13) = 4;
            WPP_RECORDER_SF_DD(
              *((_QWORD *)a1->DeviceExtension + 107),
              v13,
              4,
              27,
              (__int64)&WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
              a3,
              v23);
          }
          v17 = v23 - 1;
        }
        v11 = v17 != 0 ? 0xC0000001 : 0;
      }
    }
    goto LABEL_28;
  }
  v11 = -1073741811;
LABEL_28:
  ExFreePoolWithTag(v9, 0x42696350u);
  return (unsigned int)v11;
}
