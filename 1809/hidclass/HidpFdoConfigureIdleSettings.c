/*
 * XREFs of HidpFdoConfigureIdleSettings @ 0x1C002D9C0
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000A5B0 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qSd @ 0x1C0009380 (WPP_RECORDER_SF_qSd.c)
 *     WPP_RECORDER_SF_qSD @ 0x1C0009490 (WPP_RECORDER_SF_qSD_ea_1C0009490.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C00096D4 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000972C (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C0009840 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpGetDeviceFlags @ 0x1C0009C70 (HidpGetDeviceFlags.c)
 *     WPP_RECORDER_SF_qs @ 0x1C0009E5C (WPP_RECORDER_SF_qs.c)
 *     __security_check_cookie @ 0x1C000B880 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoConfigureIdleSettings(char *Context)
{
  unsigned int v2; // esi
  unsigned int v3; // eax
  NTSTATUS v4; // eax
  int v5; // ebx
  NTSTATUS v6; // eax
  int v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  int v13; // ecx
  unsigned int v14; // eax
  const char *v15; // rax
  NTSTATUS v16; // eax
  int v17; // edx
  NTSTATUS v18; // eax
  int v19; // edx
  int v20; // r8d
  NTSTATUS v21; // eax
  int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // ebx
  int v26; // r14d
  unsigned __int16 v27; // r8
  unsigned int v28; // edx
  int v29; // ecx
  NTSTATUS v30; // eax
  int v31; // r8d
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // edx
  unsigned __int16 v35; // cx
  unsigned int v36; // edx
  int v37; // ecx
  unsigned __int16 v38; // r8
  int v39; // edx
  char v40; // bl
  int v41; // eax
  int v42; // edx
  unsigned int v43; // edx
  char v44; // r9
  char v45; // r10
  __int64 v46; // r8
  __int64 v47; // rcx
  __int16 v48; // ax
  int v49; // eax
  int v50; // eax
  GUID *v51; // rdx
  NTSTATUS v52; // eax
  int v53; // edx
  NTSTATUS v54; // eax
  int v55; // edx
  NTSTATUS v56; // eax
  int v57; // edx
  __int64 v59; // rdx
  unsigned int v60; // ecx
  unsigned int v61; // edx
  int v62; // r9d
  int Length; // [rsp+28h] [rbp-39h]
  int Lengtha; // [rsp+28h] [rbp-39h]
  int Lengthb; // [rsp+28h] [rbp-39h]
  int Lengthc; // [rsp+28h] [rbp-39h]
  int Lengthd; // [rsp+28h] [rbp-39h]
  char v68; // [rsp+38h] [rbp-29h]
  char v69; // [rsp+38h] [rbp-29h]
  ULONG ResultLength; // [rsp+48h] [rbp-19h] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-9h] BYREF
  __int64 v73; // [rsp+68h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[8]; // [rsp+70h] [rbp+Fh] BYREF
  int v75; // [rsp+78h] [rbp+17h]
  int v76; // [rsp+7Ch] [rbp+1Bh]
  __int64 v77; // [rsp+80h] [rbp+1Fh] BYREF

  v77 = WNF_PO_INPUT_SUPPRESS_NOTIFICATION_EX;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids);
  v2 = 0;
  v3 = *((_DWORD *)Context + 420) & 0xFFFFFF80 | 0x38;
  *(_QWORD *)(Context + 1684) = 0LL;
  *((_DWORD *)Context + 420) = v3;
  v4 = IoOpenDeviceRegistryKey(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 1u, 0x20000u, &DeviceRegKey);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v59 = *(_QWORD *)Context;
      LOBYTE(v59) = 5;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 75),
        v59,
        9,
        16,
        (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
        *(_QWORD *)Context,
        v4);
    }
  }
  else
  {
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
      v14 = *((_DWORD *)Context + 420);
    }
    else
    {
      WPP_RECORDER_SF_qSD(v9, v8, v7, 17, Length, v8, (__int64)L"EnhancedPowerManagementEnabled", v76);
      if ( (_BYTE)v76 )
        v13 = 16;
      else
        v13 = 0;
      v14 = v13 | *((_DWORD *)Context + 420) & 0xFFFFFFCF;
      *((_DWORD *)Context + 420) = v14;
    }
    if ( (v14 & 0x30) == 0x10 )
      v15 = "enabled";
    else
      v15 = "disabled";
    WPP_RECORDER_SF_qs(*((_QWORD *)Context + 75), v10, v11, v12, Lengtha, *(_QWORD *)Context, (__int64)v15);
    if ( (*((_DWORD *)Context + 420) & 0x30) == 0x10 )
    {
      RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
      v16 = ZwQueryValueKey(
              DeviceRegKey,
              &DestinationString,
              KeyValuePartialInformation,
              KeyValueInformation,
              0x10u,
              &ResultLength);
      if ( v16 >= 0 && (_BYTE)v76 )
      {
        *((_DWORD *)Context + 420) |= 0x40u;
        LOBYTE(v17) = 4;
        WPP_RECORDER_SF_q(
          *((_QWORD *)Context + 75),
          v17,
          9,
          20,
          (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
          *(_QWORD *)Context);
      }
      else
      {
        LOBYTE(v17) = 4;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 75),
          v17,
          9,
          21,
          (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
          *(_QWORD *)Context,
          v16);
      }
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
    v18 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v18 >= 0 )
    {
      WPP_RECORDER_SF_qSD(
        *((_QWORD *)Context + 75),
        v19,
        v20,
        22,
        Lengthb,
        *(_QWORD *)Context,
        (__int64)L"SelectiveSuspendOn",
        v76);
      if ( !(_BYTE)v76 )
        *((_DWORD *)Context + 420) &= ~8u;
    }
    else
    {
      if ( v18 == -1073741772 )
        LOBYTE(v19) = 4;
      else
        LOBYTE(v19) = 3;
      WPP_RECORDER_SF_qSd(
        *((_QWORD *)Context + 75),
        v19,
        v20,
        23,
        Lengthb,
        *(_QWORD *)Context,
        (__int64)L"SelectiveSuspendOn",
        v18);
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendEnabled");
    v21 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            KeyValueInformation,
            0x10u,
            &ResultLength);
    v23 = *(_QWORD *)Context;
    v24 = *((_QWORD *)Context + 75);
    if ( v21 < 0 )
    {
      LOBYTE(v23) = 3;
      WPP_RECORDER_SF_qSd(v24, v23, v22, 25, Lengthc, *(_QWORD *)Context, (__int64)L"SelectiveSuspendEnabled", v21);
    }
    else
    {
      WPP_RECORDER_SF_qSD(v24, v23, v22, 24, Lengthc, v23, (__int64)L"SelectiveSuspendEnabled", v76);
      if ( (_BYTE)v76 )
        *((_DWORD *)Context + 420) |= 4u;
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
    LOBYTE(v25) = -120;
    v26 = 50000000;
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v75 == 4 )
    {
      v29 = 10000 * v76;
      v27 = 26;
      v28 = 10000 * v76 / 0x2710u;
    }
    else
    {
      v27 = 27;
      v28 = 5000;
      v29 = 50000000;
    }
    v68 = v28;
    *((_DWORD *)Context + 414) = v29;
    LOBYTE(v28) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 75),
      v28,
      9,
      v27,
      (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
      *(_QWORD *)Context,
      v68);
    RtlInitUnicodeString(&DestinationString, L"SuppressInputInCS");
    v30 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            KeyValueInformation,
            0x10u,
            &ResultLength);
    v32 = *(_QWORD *)Context;
    v33 = *((_QWORD *)Context + 75);
    if ( v30 >= 0 )
    {
      WPP_RECORDER_SF_qSD(v33, v32, v31, 28, Lengthd, v32, (__int64)L"SuppressInputInCS", v76);
      if ( (_BYTE)v76 )
        *((_DWORD *)Context + 420) |= 0x1000u;
    }
    else
    {
      LOBYTE(v32) = 3;
      WPP_RECORDER_SF_qSd(v33, v32, v31, 29, Lengthd, *(_QWORD *)Context, (__int64)L"SuppressInputInCS", v30);
    }
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandlesInitial");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v75 == 4 )
    {
      v26 = 10000 * v76;
      v35 = 30;
      v34 = (3518437209u * (unsigned __int64)(unsigned int)(10000 * v76)) >> 32;
      v25 = 10000 * v76 / 0x2710u;
    }
    else
    {
      v35 = 31;
    }
    *((_DWORD *)Context + 417) = v26;
    LOBYTE(v34) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 75),
      v34,
      9,
      v35,
      (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
      *(_QWORD *)Context,
      v25);
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandles");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v75 == 4 )
    {
      v37 = 10000 * v76;
      v38 = 32;
      v36 = 10000 * v76 / 0x2710u;
    }
    else
    {
      v36 = 1000;
      v37 = 10000000;
      v38 = 33;
    }
    v69 = v36;
    *((_DWORD *)Context + 416) = v37;
    LOBYTE(v36) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 75),
      v36,
      9,
      v38,
      (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
      *(_QWORD *)Context,
      v69);
    RtlInitUnicodeString(&DestinationString, L"TestIdleMonitorDim");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && v75 == 4 )
    {
      *((_DWORD *)Context + 420) |= 1u;
      v60 = 10000 * v76;
      *((_DWORD *)Context + 418) = 10000 * v76;
      v61 = v60 / 0x2710;
      LOBYTE(v61) = 4;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 75),
        v61,
        9,
        34,
        (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
        *(_QWORD *)Context,
        v60 / 0x2710);
    }
    else
    {
      *((_DWORD *)Context + 418) = 10000000;
    }
    ZwClose(DeviceRegKey);
    HidpGetDeviceFlags((__int64 *)Context, &v73);
    v40 = v73;
    if ( (v73 & 1) != 0 )
    {
      *((_DWORD *)Context + 420) |= 1u;
      LOBYTE(v39) = 4;
      WPP_RECORDER_SF_q(
        *((_QWORD *)Context + 75),
        v39,
        9,
        35,
        (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (v40 & 2) != 0 )
    {
      *((_DWORD *)Context + 420) |= 2u;
      LOBYTE(v39) = 4;
      WPP_RECORDER_SF_q(
        *((_QWORD *)Context + 75),
        v39,
        9,
        36,
        (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (v40 & 4) != 0 )
    {
      *((_DWORD *)Context + 420) &= ~4u;
      LOBYTE(v39) = 4;
      WPP_RECORDER_SF_q(
        *((_QWORD *)Context + 75),
        v39,
        9,
        37,
        (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
        *(_QWORD *)Context);
    }
    if ( (Context[1680] & 0x30) != 0x30 || Context[1896] )
    {
      v41 = HidpRegisterSleepstudyBlockerReasons(**(_QWORD **)(*(_QWORD *)Context + 64LL), Context);
      if ( v41 < 0 )
      {
        LOBYTE(v42) = 2;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 75),
          v42,
          11,
          38,
          (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
          *(_QWORD *)Context,
          v41);
      }
      if ( Context[1896] && (*((_DWORD *)Context + 420) & 0x30) != 0 )
      {
        v43 = *((_DWORD *)Context + 24);
        v44 = 0;
        v45 = 0;
        if ( v43 )
        {
          v46 = *((_QWORD *)Context + 10);
          do
          {
            v47 = 352LL * v2;
            v48 = *(_WORD *)(v47 + v46 + 8);
            if ( v48 == 1 )
            {
              if ( ((*(_WORD *)(v47 + v46 + 10) - 2) & 0xFFFB) == 0 )
                v44 = 1;
            }
            else if ( v48 == 13 && *(_WORD *)(v47 + v46 + 10) == 5 )
            {
              v45 = 1;
              goto LABEL_68;
            }
            ++v2;
          }
          while ( v2 < v43 );
          if ( !v44 )
            goto LABEL_68;
          *((_DWORD *)Context + 421) = 1;
        }
        else
        {
LABEL_68:
          if ( v45 )
            *((_DWORD *)Context + 421) = 3;
          else
            *((_DWORD *)Context + 421) = 2;
        }
      }
    }
    v49 = HidpFdoRegisterWithPoFx((__int64 *)Context);
    *((_DWORD *)Context + 423) |= 1u;
    v5 = v49;
    if ( v49 >= 0 )
    {
      HidFdoStartRunTimePolicyEngine((__int64)Context);
      v50 = *((_DWORD *)Context + 420);
      if ( (v50 & 1) != 0 )
      {
        v54 = PoRegisterPowerSettingCallback(
                0LL,
                &GUID_CONSOLE_DISPLAY_STATE,
                (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
                Context,
                (PVOID *)Context + 68);
        v5 = v54;
        if ( v54 >= 0 )
          goto LABEL_58;
        v62 = 39;
      }
      else
      {
        if ( (*((_DWORD *)Context + 420) & 0x30) != 0x10 && ((v50 & 0x30) == 0 || !Context[1896]) )
          goto LABEL_57;
        if ( (v50 & 0x40) != 0 )
          v51 = &GUID_MONITOR_POWER_ON;
        else
          v51 = &GUID_LOW_POWER_EPOCH;
        v52 = PoRegisterPowerSettingCallback(
                0LL,
                v51,
                (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
                Context,
                (PVOID *)Context + 68);
        if ( v52 < 0 )
        {
          LOBYTE(v53) = 2;
          WPP_RECORDER_SF_qd(
            *((_QWORD *)Context + 75),
            v53,
            9,
            40,
            (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
            *(_QWORD *)Context,
            v52);
        }
        v54 = ExSubscribeWnfStateChange(Context + 560, &v77, 1LL);
        if ( v54 >= 0 )
        {
LABEL_57:
          if ( v5 < 0 )
          {
LABEL_60:
            if ( *((_QWORD *)Context + 246) && (*((_DWORD *)Context + 420) & 0x30) == 0 )
              SleepstudyHelper_ComponentActive();
            goto LABEL_63;
          }
LABEL_58:
          v56 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)Context, 1u);
          v5 = v56;
          if ( v56 < 0 )
          {
            LOBYTE(v57) = 2;
            WPP_RECORDER_SF_qd(
              *((_QWORD *)Context + 75),
              v57,
              9,
              42,
              (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
              *(_QWORD *)Context,
              v56);
          }
          goto LABEL_60;
        }
        v62 = 41;
      }
      LOBYTE(v55) = 2;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 75),
        v55,
        9,
        v62,
        (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids,
        *(_QWORD *)Context,
        v54);
      goto LABEL_57;
    }
  }
LABEL_63:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      43,
      (__int64)&WPP_0b9efb63358d306be20fc6c524b8f8d5_Traceguids);
  return (unsigned int)v5;
}
