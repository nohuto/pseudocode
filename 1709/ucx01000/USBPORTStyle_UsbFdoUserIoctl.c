/*
 * XREFs of USBPORTStyle_UsbFdoUserIoctl @ 0x1C00185F0
 * Callers:
 *     _UcxIoDeviceControl @ 0x1C0018B10 (_UcxIoDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000244C (WPP_RECORDER_SF_dd.c)
 *     UsbUserIoctl_CheckAndSetParamLength @ 0x1C0017948 (UsbUserIoctl_CheckAndSetParamLength.c)
 *     USBPORTStyle_MapPowerStateInformation @ 0x1C00179E8 (USBPORTStyle_MapPowerStateInformation.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C0017D84 (USBPORTStyle_UserGetBusStatistics0.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x1C0017F98 (USBPORTStyle_UserGetControllerKey.c)
 *     USBPORTStyle_UserGetRootHubName @ 0x1C001829C (USBPORTStyle_UserGetRootHubName.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 */

__int64 __fastcall USBPORTStyle_UsbFdoUserIoctl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  __int64 v9; // rsi
  unsigned int v10; // r15d
  int v11; // eax
  int *v12; // rdi
  unsigned int *v13; // r12
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  char v21; // al
  char v22; // al
  int *v23; // rbx
  int v24; // ebx
  char v25; // al
  __int64 v26; // rax
  char v27; // al
  unsigned int v28; // ecx
  char v29; // al
  char v30; // al
  int *v31; // rdx
  char v32; // al
  bool v33; // cf
  char v34; // al
  char v35; // al
  char v36; // al
  char v37; // al
  int *v38; // rax
  unsigned int v39; // ecx
  int *v41; // [rsp+80h] [rbp+18h] BYREF

  v9 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C0021048)
                 + 8);
  if ( a4 != a3 )
    return (unsigned int)-1073741811;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, int **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          16LL,
          &v41,
          0LL);
  v10 = v11;
  if ( v11 < 0 )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0xEu,
      (__int64)&WPP_c9538a4a8f283a5eeeef045e5cfbe3ab_Traceguids,
      v11);
    return (unsigned int)-1073741789;
  }
  v12 = v41;
  v13 = a5;
  v14 = (unsigned int)v41[2];
  v41[1] = 0;
  v12[3] = 16;
  *v13 = 16;
  if ( v14 != a3 )
  {
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0xFu,
      (__int64)&WPP_c9538a4a8f283a5eeeef045e5cfbe3ab_Traceguids,
      v14,
      a3);
    v12[1] = 4;
    return v10;
  }
  v15 = *v12;
  if ( (unsigned int)*v12 > 7 )
  {
    if ( v15 == 8 )
    {
      v24 = 32;
      v12[3] = 32;
      if ( (unsigned int)v14 >= 0x20 )
        v37 = 1;
      else
        v37 = UsbUserIoctl_CheckAndSetParamLength(v12);
      if ( !v37 )
        return v10;
      v38 = v41;
      v41[4] = 4;
      v38[5] = 1536;
      v38[6] = 4;
      *((_WORD *)v38 + 14) = 0;
      goto LABEL_90;
    }
    if ( v15 != 10 )
    {
      if ( v15 == 268435457 )
      {
        v12[3] = 48;
        if ( (unsigned int)v14 >= 0x30 )
          v35 = 1;
        else
          v35 = UsbUserIoctl_CheckAndSetParamLength(v12);
        if ( !v35 )
          return v10;
        v12[1] = 4;
        goto LABEL_91;
      }
      if ( v15 == 536870913 )
      {
        v12[3] = 20;
        v33 = (unsigned int)v14 < 0x14;
      }
      else
      {
        if ( (unsigned int)(v15 - 536870917) > 2 )
        {
LABEL_68:
          v12[1] = 2;
          goto LABEL_91;
        }
        v12[3] = 22;
        v33 = (unsigned int)v14 < 0x16;
      }
      if ( v33 )
        v34 = UsbUserIoctl_CheckAndSetParamLength(v12);
      else
        v34 = 1;
      if ( !v34 )
        return v10;
      v12[1] = 3;
      goto LABEL_91;
    }
    v12[3] = 20;
    if ( (unsigned int)v14 >= 0x14 )
      v36 = 1;
    else
      v36 = UsbUserIoctl_CheckAndSetParamLength(v12);
    if ( !v36 )
      return v10;
  }
  else
  {
    if ( v15 == 7 )
    {
      v12[3] = 22;
      if ( (unsigned int)v14 >= 0x16 )
        v32 = 1;
      else
        v32 = UsbUserIoctl_CheckAndSetParamLength(v12);
      if ( !v32 )
        return v10;
      USBPORTStyle_UserGetRootHubName(*(_QWORD *)(v9 + 344), (__int64)v12, v41 + 4, a3 - 16);
      goto LABEL_91;
    }
    v16 = v15 - 1;
    if ( v16 )
    {
      v17 = v16 - 1;
      if ( !v17 )
      {
        v12[3] = 22;
        if ( (unsigned int)v14 >= 0x16 )
          v29 = 1;
        else
          v29 = UsbUserIoctl_CheckAndSetParamLength(v12);
        if ( !v29 )
          return v10;
        USBPORTStyle_UserGetControllerKey(a1, (__int64)v12, v41 + 4, a3 - 16);
        goto LABEL_91;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        v12[3] = 40;
        if ( (unsigned int)v14 >= 0x28 )
          v27 = 1;
        else
          v27 = UsbUserIoctl_CheckAndSetParamLength(v12);
        if ( !v27 )
          return v10;
        v28 = v41[8];
        if ( v28 <= 0x10000 )
        {
          if ( v28 + 36 <= v12[2] )
          {
            v12[1] = 6;
            v12[3] = v28 + 40;
          }
          else
          {
            v12[1] = 7;
          }
        }
        else
        {
          v12[1] = 5;
        }
        goto LABEL_91;
      }
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( !v20 )
        {
          v12[3] = 60;
          if ( (unsigned int)v14 >= 0x3C )
            v22 = 1;
          else
            v22 = UsbUserIoctl_CheckAndSetParamLength(v12);
          if ( !v22 )
            return v10;
          v23 = v41;
          memset(v41 + 4, 0, 0x2CuLL);
          v23[4] = 0;
          v23[5] = 448000;
          v23[6] = 14336000;
          *(_QWORD *)(v23 + 7) = 2867200LL;
          *(_QWORD *)(v23 + 9) = 0LL;
          *(_QWORD *)(v23 + 11) = 0LL;
          *(_QWORD *)(v23 + 13) = 0LL;
          v12[3] = 60;
          goto LABEL_91;
        }
        if ( v20 == 1 )
        {
          v12[3] = 72;
          if ( (unsigned int)v14 >= 0x48 )
            v21 = 1;
          else
            v21 = UsbUserIoctl_CheckAndSetParamLength(v12);
          if ( !v21 )
            return v10;
          USBPORTStyle_UserGetBusStatistics0(v9, (__int64)v12, (__int64)(v41 + 4));
          goto LABEL_91;
        }
        goto LABEL_68;
      }
      v24 = 50;
      v12[3] = 50;
      if ( (unsigned int)v14 >= 0x32 )
        v25 = 1;
      else
        v25 = UsbUserIoctl_CheckAndSetParamLength(v12);
      if ( !v25 )
        return v10;
      v26 = *(_QWORD *)(v9 + 344);
      if ( *(_BYTE *)(v26 + 376) )
        USBPORTStyle_MapPowerStateInformation((__int64)(v41 + 4), v9 + 352, v26 + 264);
      else
        v12[1] = 9;
LABEL_90:
      v12[3] = v24;
      goto LABEL_91;
    }
    v12[3] = 40;
    if ( (unsigned int)v14 >= 0x28 )
      v30 = 1;
    else
      v30 = UsbUserIoctl_CheckAndSetParamLength(v12);
    if ( !v30 )
      return v10;
    v31 = v41;
    if ( *(_QWORD *)(v9 + 272) && *(_QWORD *)(v9 + 280) && *(_QWORD *)(v9 + 288) )
      v41[9] = 8;
    else
      v41[9] = 0;
    v31[7] = *(_DWORD *)(*(_QWORD *)(v9 + 344) + 208LL);
    v31[4] = *(_DWORD *)(v9 + 124);
    v31[5] = *(_DWORD *)(v9 + 128);
    v31[6] = *(unsigned __int16 *)(v9 + 132);
    v31[8] = *(_DWORD *)(v9 + 1144);
  }
  v12[1] = 0;
LABEL_91:
  v39 = v12[2];
  if ( v39 > v12[3] )
    v39 = v12[3];
  *v13 = v39;
  return v10;
}
