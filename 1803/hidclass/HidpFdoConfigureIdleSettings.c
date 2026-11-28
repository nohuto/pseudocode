/*
 * XREFs of HidpFdoConfigureIdleSettings @ 0x1C002B9EC
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C0011508 (HidpFdoInitializeDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0002F30 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     HidpGetDeviceFlags @ 0x1C000C0C0 (HidpGetDeviceFlags.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000CE3C (HidpRegisterSleepstudyBlockerReasons.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C0015420 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0015970 (HidpFdoRegisterWithPoFx.c)
 *     WPP_RECORDER_SF_qSD @ 0x1C0016470 (WPP_RECORDER_SF_qSD.c)
 *     WPP_RECORDER_SF_qSd @ 0x1C00165F8 (WPP_RECORDER_SF_qSd_ea_1C00165F8.c)
 *     WPP_RECORDER_SF_qs @ 0x1C001695C (WPP_RECORDER_SF_qs.c)
 */

__int64 __fastcall HidpFdoConfigureIdleSettings(char *Context)
{
  unsigned int v2; // eax
  NTSTATUS v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  NTSTATUS v6; // eax
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r8d
  int v11; // r9d
  unsigned int v12; // edx
  const char *v13; // rax
  NTSTATUS v14; // eax
  int v15; // edx
  NTSTATUS v16; // eax
  int v17; // edx
  int v18; // r8d
  NTSTATUS v19; // eax
  int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // ebx
  int v24; // r14d
  int v25; // ecx
  unsigned __int16 v26; // r8
  unsigned int v27; // edx
  int v28; // edx
  unsigned __int16 v29; // cx
  int v30; // ecx
  unsigned __int16 v31; // r8
  unsigned int v32; // edx
  unsigned int v33; // ecx
  unsigned int v34; // edx
  int v35; // edx
  char v36; // bl
  int v37; // eax
  int v38; // edx
  int v39; // ecx
  unsigned int v40; // r11d
  char v41; // r10
  unsigned int v42; // edx
  __int64 v43; // r9
  __int64 v44; // r8
  __int16 v45; // ax
  int v46; // eax
  unsigned int v47; // ecx
  NTSTATUS v48; // eax
  int v49; // edx
  int v50; // r9d
  int v51; // eax
  GUID *v52; // rdx
  NTSTATUS v53; // eax
  int v54; // edx
  NTSTATUS v55; // eax
  int v56; // edx
  int Length; // [rsp+28h] [rbp-39h]
  int Lengtha; // [rsp+28h] [rbp-39h]
  int Lengthb; // [rsp+28h] [rbp-39h]
  int Lengthc; // [rsp+28h] [rbp-39h]
  char v62; // [rsp+38h] [rbp-29h]
  char v63; // [rsp+38h] [rbp-29h]
  ULONG ResultLength; // [rsp+48h] [rbp-19h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-9h] BYREF
  __int64 v67; // [rsp+68h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[8]; // [rsp+70h] [rbp+Fh] BYREF
  int v69; // [rsp+78h] [rbp+17h]
  int v70; // [rsp+7Ch] [rbp+1Bh]
  __int64 v71; // [rsp+80h] [rbp+1Fh] BYREF

  v71 = WNF_PO_INPUT_SUPPRESS_NOTIFICATION_EX;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids);
  v2 = *((_DWORD *)Context + 420) & 0xFFFFEFB8;
  *((_DWORD *)Context + 421) = 0;
  *((_DWORD *)Context + 420) = v2 | 0x38;
  v3 = IoOpenDeviceRegistryKey(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 1u, 0x20000u, &DeviceRegKey);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v5 = *(_QWORD *)Context;
      LOBYTE(v5) = 5;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 75),
        v5,
        9,
        16,
        (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
        *(_QWORD *)Context,
        v3);
    }
    goto LABEL_82;
  }
  *((_DWORD *)Context + 415) = 10000000;
  RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementEnabled");
  v6 = ZwQueryValueKey(
         DeviceRegKey,
         &DestinationString,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x10u,
         &ResultLength);
  v8 = *(_QWORD *)Context;
  v9 = *((_QWORD *)Context + 75);
  if ( v6 < 0 )
  {
    LOBYTE(v8) = 3;
    WPP_RECORDER_SF_qSd(v9, v8, v7, 18, Length, *(_QWORD *)Context, (__int64)L"EnhancedPowerManagementEnabled", v6);
    v12 = *((_DWORD *)Context + 420);
  }
  else
  {
    WPP_RECORDER_SF_qSD(v9, v8, v7, 17, Length, v8, (__int64)L"EnhancedPowerManagementEnabled", v70);
    v12 = ((_BYTE)v70 != 0 ? 0x10 : 0) | *((_DWORD *)Context + 420) & 0xFFFFFFCF;
    *((_DWORD *)Context + 420) = v12;
  }
  LOBYTE(v12) = v12 & 0x30;
  v13 = "enabled";
  if ( (_BYTE)v12 != 16 )
    v13 = "disabled";
  WPP_RECORDER_SF_qs(*((_QWORD *)Context + 75), v12, v10, v11, Lengtha, *(_QWORD *)Context, (__int64)v13);
  if ( (*((_DWORD *)Context + 420) & 0x30) == 0x10 )
  {
    RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
    v14 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v14 >= 0 && (_BYTE)v70 )
    {
      *((_DWORD *)Context + 420) |= 0x40u;
      LOBYTE(v15) = 4;
      WPP_RECORDER_SF_q(
        *((_QWORD *)Context + 75),
        v15,
        9,
        20,
        (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
        *(_QWORD *)Context);
    }
    else
    {
      LOBYTE(v15) = 4;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 75),
        v15,
        9,
        21,
        (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
        *(_QWORD *)Context,
        v14);
    }
  }
  RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
  v16 = ZwQueryValueKey(
          DeviceRegKey,
          &DestinationString,
          KeyValuePartialInformation,
          KeyValueInformation,
          0x10u,
          &ResultLength);
  if ( v16 < 0 )
  {
    LOBYTE(v17) = (v16 == -1073741772) + 3;
    WPP_RECORDER_SF_qSd(
      *((_QWORD *)Context + 75),
      v17,
      v18,
      23,
      Lengthb,
      *(_QWORD *)Context,
      (__int64)L"SelectiveSuspendOn",
      v16);
  }
  else
  {
    WPP_RECORDER_SF_qSD(
      *((_QWORD *)Context + 75),
      v17,
      v18,
      22,
      Lengthb,
      *(_QWORD *)Context,
      (__int64)L"SelectiveSuspendOn",
      v70);
    if ( !(_BYTE)v70 )
      *((_DWORD *)Context + 420) &= ~8u;
  }
  RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendEnabled");
  v19 = ZwQueryValueKey(
          DeviceRegKey,
          &DestinationString,
          KeyValuePartialInformation,
          KeyValueInformation,
          0x10u,
          &ResultLength);
  v21 = *(_QWORD *)Context;
  v22 = *((_QWORD *)Context + 75);
  if ( v19 < 0 )
  {
    LOBYTE(v21) = 3;
    WPP_RECORDER_SF_qSd(v22, v21, v20, 25, Lengthc, *(_QWORD *)Context, (__int64)L"SelectiveSuspendEnabled", v19);
  }
  else
  {
    WPP_RECORDER_SF_qSD(v22, v21, v20, 24, Lengthc, v21, (__int64)L"SelectiveSuspendEnabled", v70);
    if ( (_BYTE)v70 )
      *((_DWORD *)Context + 420) |= 4u;
  }
  RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
  LOBYTE(v23) = -120;
  v24 = 50000000;
  if ( ZwQueryValueKey(
         DeviceRegKey,
         &DestinationString,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && v69 == 4 )
  {
    v25 = 10000 * v70;
    v26 = 26;
    v27 = 10000 * v70 / 0x2710u;
  }
  else
  {
    v26 = 27;
    v27 = 5000;
    v25 = 50000000;
  }
  v62 = v27;
  *((_DWORD *)Context + 414) = v25;
  LOBYTE(v27) = 4;
  WPP_RECORDER_SF_qd(
    *((_QWORD *)Context + 75),
    v27,
    9,
    v26,
    (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
    *(_QWORD *)Context,
    v62);
  RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandlesInitial");
  if ( ZwQueryValueKey(
         DeviceRegKey,
         &DestinationString,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && v69 == 4 )
  {
    v24 = 10000 * v70;
    v29 = 28;
    v28 = (3518437209u * (unsigned __int64)(unsigned int)(10000 * v70)) >> 32;
    v23 = 10000 * v70 / 0x2710u;
  }
  else
  {
    v29 = 29;
  }
  *((_DWORD *)Context + 417) = v24;
  LOBYTE(v28) = 4;
  WPP_RECORDER_SF_qd(
    *((_QWORD *)Context + 75),
    v28,
    9,
    v29,
    (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
    *(_QWORD *)Context,
    v23);
  RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandles");
  if ( ZwQueryValueKey(
         DeviceRegKey,
         &DestinationString,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && v69 == 4 )
  {
    v30 = 10000 * v70;
    v31 = 30;
    v32 = 10000 * v70 / 0x2710u;
  }
  else
  {
    v32 = 1000;
    v30 = 10000000;
    v31 = 31;
  }
  v63 = v32;
  *((_DWORD *)Context + 416) = v30;
  LOBYTE(v32) = 4;
  WPP_RECORDER_SF_qd(
    *((_QWORD *)Context + 75),
    v32,
    9,
    v31,
    (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
    *(_QWORD *)Context,
    v63);
  RtlInitUnicodeString(&DestinationString, L"TestIdleMonitorDim");
  if ( ZwQueryValueKey(
         DeviceRegKey,
         &DestinationString,
         KeyValuePartialInformation,
         KeyValueInformation,
         0x10u,
         &ResultLength) >= 0
    && v69 == 4 )
  {
    *((_DWORD *)Context + 420) |= 1u;
    v33 = 10000 * v70;
    *((_DWORD *)Context + 418) = 10000 * v70;
    v34 = v33 / 0x2710;
    LOBYTE(v34) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 75),
      v34,
      9,
      32,
      (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
      *(_QWORD *)Context,
      v33 / 0x2710);
  }
  else
  {
    *((_DWORD *)Context + 418) = 10000000;
  }
  ZwClose(DeviceRegKey);
  HidpGetDeviceFlags((__int64)Context, &v67);
  v36 = v67;
  if ( (v67 & 1) != 0 )
  {
    *((_DWORD *)Context + 420) |= 1u;
    LOBYTE(v35) = 4;
    WPP_RECORDER_SF_q(
      *((_QWORD *)Context + 75),
      v35,
      9,
      33,
      (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
      *(_QWORD *)Context);
  }
  if ( (v36 & 2) != 0 )
  {
    *((_DWORD *)Context + 420) |= 2u;
    LOBYTE(v35) = 4;
    WPP_RECORDER_SF_q(
      *((_QWORD *)Context + 75),
      v35,
      9,
      34,
      (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
      *(_QWORD *)Context);
  }
  if ( (v36 & 4) != 0 )
  {
    *((_DWORD *)Context + 420) &= ~4u;
    LOBYTE(v35) = 4;
    WPP_RECORDER_SF_q(
      *((_QWORD *)Context + 75),
      v35,
      9,
      35,
      (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
      *(_QWORD *)Context);
  }
  if ( (Context[1680] & 0x30) != 0x30 || Context[1848] )
  {
    v37 = HidpRegisterSleepstudyBlockerReasons(**(_QWORD **)(*(_QWORD *)Context + 64LL), Context);
    if ( v37 < 0 )
    {
      LOBYTE(v38) = 2;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 75),
        v38,
        11,
        36,
        (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
        *(_QWORD *)Context,
        v37);
    }
    if ( Context[1848] )
    {
      v39 = *((_DWORD *)Context + 420);
      if ( (v39 & 0x30) != 0 )
      {
        v40 = *((_DWORD *)Context + 24);
        v41 = 0;
        v42 = 0;
        if ( v40 )
        {
          v43 = *((_QWORD *)Context + 10);
          do
          {
            v44 = 336LL * v42;
            v45 = *(_WORD *)(v44 + v43 + 8);
            if ( v45 == 1 )
            {
              if ( ((*(_WORD *)(v44 + v43 + 10) - 2) & 0xFFFB) == 0 )
                v41 = 1;
            }
            else if ( v45 == 13 && *(_WORD *)(v44 + v43 + 10) == 5 )
            {
              goto LABEL_62;
            }
            ++v42;
          }
          while ( v42 < v40 );
          if ( v41 )
            *((_DWORD *)Context + 420) = v39 | 0x1000;
        }
      }
    }
  }
LABEL_62:
  v46 = HidpFdoRegisterWithPoFx((__int64 *)Context);
  *((_DWORD *)Context + 422) |= 1u;
  v4 = v46;
  if ( v46 >= 0 )
  {
    HidFdoStartRunTimePolicyEngine((__int64)Context);
    v47 = *((_DWORD *)Context + 420);
    if ( (v47 & 1) != 0 )
    {
      v48 = PoRegisterPowerSettingCallback(
              0LL,
              &GUID_CONSOLE_DISPLAY_STATE,
              (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
              Context,
              (PVOID *)Context + 68);
      v4 = v48;
      if ( v48 >= 0 )
        goto LABEL_77;
      v50 = 37;
    }
    else
    {
      v51 = (v47 >> 4) & 3;
      if ( v51 != 1 && (!v51 || !Context[1848]) )
        goto LABEL_76;
      v52 = &GUID_MONITOR_POWER_ON;
      if ( (v47 & 0x40) == 0 )
        v52 = &GUID_LOW_POWER_EPOCH;
      v53 = PoRegisterPowerSettingCallback(
              0LL,
              v52,
              (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
              Context,
              (PVOID *)Context + 68);
      if ( v53 < 0 )
      {
        LOBYTE(v54) = 2;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 75),
          v54,
          9,
          38,
          (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
          *(_QWORD *)Context,
          v53);
      }
      v48 = ExSubscribeWnfStateChange(Context + 560, &v71, 1LL, 0LL, HidpInputSuppressWnfCallbackRoutine, Context);
      if ( v48 >= 0 )
      {
LABEL_76:
        if ( v4 < 0 )
        {
LABEL_79:
          if ( *((_QWORD *)Context + 240) && (*((_DWORD *)Context + 420) & 0x30) == 0 )
            SleepstudyHelper_ComponentActive();
          goto LABEL_82;
        }
LABEL_77:
        v55 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)Context, 1u);
        v4 = v55;
        if ( v55 < 0 )
        {
          LOBYTE(v56) = 2;
          WPP_RECORDER_SF_qd(
            *((_QWORD *)Context + 75),
            v56,
            9,
            40,
            (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
            *(_QWORD *)Context,
            v55);
        }
        goto LABEL_79;
      }
      v50 = 39;
    }
    LOBYTE(v49) = 2;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 75),
      v49,
      9,
      v50,
      (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids,
      *(_QWORD *)Context,
      v48);
    goto LABEL_76;
  }
LABEL_82:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      41,
      (__int64)&WPP_1d3f637528213d780fccfe9d2d69f161_Traceguids);
  return (unsigned int)v4;
}
