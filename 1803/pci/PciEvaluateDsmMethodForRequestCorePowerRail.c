/*
 * XREFs of PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C0056ACC
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower @ 0x1C0055EE0 (PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower.c)
 *     PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail @ 0x1C0056050 (PciD3ColdAuxPowerAndTimingInterface_RequestCorePowerRail.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_D @ 0x1C0015714 (WPP_RECORDER_SF_D_ea_1C0015714.c)
 *     WPP_RECORDER_SF_s @ 0x1C001E3DC (WPP_RECORDER_SF_s.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0034F94 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x1C0056FB8 (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0057150 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestCorePowerRail(_DEVICE_OBJECT *a1, char a2, unsigned int a3)
{
  int v6; // edx
  int v7; // r8d
  void *v9; // r15
  _DWORD *v10; // rax
  signed int v11; // ebx
  _DWORD *v12; // rax
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  const char *v16; // rax
  _QWORD *DeviceExtension; // rcx
  int v18; // eax
  int v19; // [rsp+20h] [rbp-50h]
  unsigned int v20; // [rsp+40h] [rbp-30h] BYREF
  _DWORD *v21; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h]
  int v24; // [rsp+60h] [rbp-10h]

  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
    return 3221225659LL;
  v9 = (void *)PciEvaluateDsmMethodPrepareInputBuffer(10, v6, v7, (unsigned int)&v20, (__int64)&v21);
  if ( !v9 )
    return 3221225626LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0;
  if ( a2 )
  {
    v10 = v21;
    *v21 = 0x40000;
    v10[1] = 0x80000000;
    goto LABEL_10;
  }
  if ( a3 < 0x80000000 )
  {
    v12 = v21;
    *v21 = 0x40000;
    v12[1] = a3;
LABEL_10:
    v11 = PciSendIoctlForDsmEvaluation(a1, v9, v20, &v22, 20);
    if ( v11 >= 0 )
    {
      if ( WORD2(v23) )
      {
        v16 = "On";
        if ( !a2 )
          v16 = "Off";
        WPP_RECORDER_SF_s(*((_QWORD *)a1->DeviceExtension + 97), v13, v14, v15, v19, (__int64)v16);
        v11 = -1073741808;
      }
      else
      {
        DeviceExtension = a1->DeviceExtension;
        if ( a2 )
        {
          WPP_RECORDER_SF_D(
            DeviceExtension[97],
            4u,
            4u,
            0x1Au,
            (__int64)&WPP_3caf57df652b3c06bfae0cc990e0a1d8_Traceguids,
            v24);
          v18 = v24 - 2;
        }
        else
        {
          WPP_RECORDER_SF_DD(
            DeviceExtension[97],
            4u,
            4u,
            0x1Bu,
            (__int64)&WPP_3caf57df652b3c06bfae0cc990e0a1d8_Traceguids,
            a3,
            v24);
          v18 = v24 - 1;
        }
        v11 = v18 != 0 ? 0xC0000001 : 0;
      }
    }
    goto LABEL_19;
  }
  v11 = -1073741811;
LABEL_19:
  ExFreePoolWithTag(v9, 0x42696350u);
  return (unsigned int)v11;
}
