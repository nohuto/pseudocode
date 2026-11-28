/*
 * XREFs of USBPORTStyle_UsbFdoUserIoctl @ 0x1C001B2D4
 * Callers:
 *     _UcxIoDeviceControl @ 0x1C001B820 (_UcxIoDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0002644 (WPP_RECORDER_SF_dd.c)
 *     UsbUserIoctl_CheckAndSetParamLength @ 0x1C001A544 (UsbUserIoctl_CheckAndSetParamLength.c)
 *     USBPORTStyle_MapPowerStateInformation @ 0x1C001A5F4 (USBPORTStyle_MapPowerStateInformation.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C001A9A4 (USBPORTStyle_UserGetBusStatistics0.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x1C001AC0C (USBPORTStyle_UserGetControllerKey.c)
 *     USBPORTStyle_UserGetRootHubName @ 0x1C001AF5C (USBPORTStyle_UserGetRootHubName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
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
  int *v31; // r8
  int v32; // edx
  char v33; // al
  bool v34; // cf
  char v35; // al
  char v36; // al
  char v37; // al
  char v38; // al
  int *v39; // rax
  unsigned int v40; // ecx
  int *v42; // [rsp+80h] [rbp+18h] BYREF

  v9 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C0024018)
                 + 8);
  if ( a4 != a3 )
    return (unsigned int)-1073741811;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, int **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          16LL,
          &v42,
          0LL);
  v10 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0xEu,
        (__int64)&WPP_0db17e86cc68373d672d837c177f236a_Traceguids,
        v11);
    return (unsigned int)-1073741789;
  }
  v12 = v42;
  v13 = a5;
  v14 = (unsigned int)v42[2];
  v42[1] = 0;
  v12[3] = 16;
  *v13 = 16;
  if ( v14 != a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0xFu,
        (__int64)&WPP_0db17e86cc68373d672d837c177f236a_Traceguids,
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
        v38 = 1;
      else
        v38 = UsbUserIoctl_CheckAndSetParamLength(v12);
      if ( !v38 )
        return v10;
      v39 = v42;
      v42[4] = 4;
      v39[5] = 1536;
      v39[6] = 4;
      *((_WORD *)v39 + 14) = 0;
      goto LABEL_93;
    }
    if ( v15 != 10 )
    {
      if ( v15 == 268435457 )
      {
        v12[3] = 48;
        if ( (unsigned int)v14 >= 0x30 )
          v36 = 1;
        else
          v36 = UsbUserIoctl_CheckAndSetParamLength(v12);
        if ( !v36 )
          return v10;
        v12[1] = 4;
        goto LABEL_94;
      }
      if ( v15 == 536870913 )
      {
        v12[3] = 20;
        v34 = (unsigned int)v14 < 0x14;
      }
      else
      {
        if ( (unsigned int)(v15 - 536870917) > 2 )
        {
LABEL_71:
          v12[1] = 2;
          goto LABEL_94;
        }
        v12[3] = 22;
        v34 = (unsigned int)v14 < 0x16;
      }
      if ( v34 )
        v35 = UsbUserIoctl_CheckAndSetParamLength(v12);
      else
        v35 = 1;
      if ( !v35 )
        return v10;
      v12[1] = 3;
      goto LABEL_94;
    }
    v12[3] = 20;
    if ( (unsigned int)v14 >= 0x14 )
      v37 = 1;
    else
      v37 = UsbUserIoctl_CheckAndSetParamLength(v12);
    if ( !v37 )
      return v10;
  }
  else
  {
    if ( v15 == 7 )
    {
      v12[3] = 22;
      if ( (unsigned int)v14 >= 0x16 )
        v33 = 1;
      else
        v33 = UsbUserIoctl_CheckAndSetParamLength(v12);
      if ( !v33 )
        return v10;
      USBPORTStyle_UserGetRootHubName(*(_QWORD *)(v9 + 344), (__int64)v12, v42 + 4, a3 - 16);
      goto LABEL_94;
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
        USBPORTStyle_UserGetControllerKey(a1, (__int64)v12, v42 + 4, a3 - 16);
        goto LABEL_94;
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
        v28 = v42[8];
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
        goto LABEL_94;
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
          v23 = v42;
          memset(v42 + 4, 0, 0x2CuLL);
          v23[4] = 0;
          v23[5] = 448000;
          v23[6] = 14336000;
          *(_QWORD *)(v23 + 7) = 2867200LL;
          *(_QWORD *)(v23 + 9) = 0LL;
          *(_QWORD *)(v23 + 11) = 0LL;
          *(_QWORD *)(v23 + 13) = 0LL;
          v12[3] = 60;
          goto LABEL_94;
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
          USBPORTStyle_UserGetBusStatistics0(v9, (__int64)v12, (__int64)(v42 + 4));
          goto LABEL_94;
        }
        goto LABEL_71;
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
        USBPORTStyle_MapPowerStateInformation(v42 + 4, v9 + 352, v26 + 264);
      else
        v12[1] = 9;
LABEL_93:
      v12[3] = v24;
      goto LABEL_94;
    }
    v12[3] = 40;
    if ( (unsigned int)v14 >= 0x28 )
      v30 = 1;
    else
      v30 = UsbUserIoctl_CheckAndSetParamLength(v12);
    if ( !v30 )
      return v10;
    v31 = v42;
    if ( !*(_QWORD *)(v9 + 272) || !*(_QWORD *)(v9 + 280) || (v32 = 8, !*(_QWORD *)(v9 + 288)) )
      v32 = 0;
    v42[9] = v32;
    v31[7] = *(_DWORD *)(*(_QWORD *)(v9 + 344) + 208LL);
    v31[4] = *(_DWORD *)(v9 + 124);
    v31[5] = *(_DWORD *)(v9 + 128);
    v31[6] = *(unsigned __int16 *)(v9 + 132);
    v31[8] = *(_DWORD *)(v9 + 1144);
  }
  v12[1] = 0;
LABEL_94:
  v40 = v12[2];
  if ( v40 > v12[3] )
    v40 = v12[3];
  *v13 = v40;
  return v10;
}
