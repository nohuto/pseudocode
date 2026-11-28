/*
 * XREFs of HidpFdoConfigureIdleSettings @ 0x1C002F2A0
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C000E620 (HidpFdoInitializeDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C320 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qSd @ 0x1C000C620 (WPP_RECORDER_SF_qSd.c)
 *     WPP_RECORDER_SF_qSD @ 0x1C000C730 (WPP_RECORDER_SF_qSD_ea_1C000C730.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x1C000D1E4 (HidFdoStartRunTimePolicyEngine.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C000D240 (HidpFdoRegisterWithPoFx.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D390 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpGetDeviceFlags @ 0x1C000D8F0 (HidpGetDeviceFlags.c)
 *     WPP_RECORDER_SF_qs @ 0x1C000DBE4 (WPP_RECORDER_SF_qs.c)
 *     __security_check_cookie @ 0x1C000FC40 (__security_check_cookie.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpFdoConfigureIdleSettings(char *Context)
{
  int v1; // esi
  unsigned int v3; // eax
  NTSTATUS result; // eax
  int v5; // ebx
  int v6; // edx
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  unsigned int v11; // edx
  const char *v12; // rax
  NTSTATUS v13; // eax
  int v14; // edx
  NTSTATUS v15; // eax
  int v16; // edx
  int v17; // r8d
  NTSTATUS v18; // eax
  int v19; // edx
  int v20; // r8d
  unsigned int v21; // edx
  unsigned int v22; // ecx
  int v23; // r9d
  NTSTATUS v24; // eax
  int v25; // edx
  int v26; // r8d
  unsigned int v27; // edx
  unsigned int v28; // ecx
  int v29; // r9d
  unsigned int v30; // edx
  unsigned int v31; // ecx
  int v32; // r9d
  unsigned int v33; // ecx
  unsigned int v34; // edx
  unsigned int v35; // edx
  char v36; // bl
  int v37; // eax
  unsigned int v38; // r9d
  char v39; // r8
  char v40; // r11
  __int64 v41; // r10
  __int64 v42; // rcx
  __int16 v43; // ax
  int v44; // eax
  int v45; // ecx
  NTSTATUS v46; // eax
  int v47; // edx
  int v48; // r9d
  GUID *v49; // rdx
  NTSTATUS v50; // eax
  int v51; // edx
  NTSTATUS v52; // eax
  int v53; // edx
  int Length; // [rsp+20h] [rbp-39h]
  int Lengtha; // [rsp+20h] [rbp-39h]
  int Lengthb; // [rsp+20h] [rbp-39h]
  int Lengthc; // [rsp+20h] [rbp-39h]
  unsigned int v58; // [rsp+30h] [rbp-29h]
  unsigned int v59; // [rsp+30h] [rbp-29h]
  unsigned int v60; // [rsp+30h] [rbp-29h]
  ULONG ResultLength; // [rsp+40h] [rbp-19h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-11h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  __int64 v64; // [rsp+60h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v66; // [rsp+78h] [rbp+1Fh] BYREF

  v1 = 0;
  DeviceRegKey = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  v64 = 0LL;
  KeyValueInformation = 0LL;
  v66 = WNF_PO_INPUT_SUPPRESS_NOTIFICATION_EX;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      15,
      (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids);
  v3 = *((_DWORD *)Context + 438) & 0xFFFFDFB8;
  *((_QWORD *)Context + 220) = 0LL;
  *((_DWORD *)Context + 439) = 0;
  *((_DWORD *)Context + 438) = v3 | 0x38;
  result = IoOpenDeviceRegistryKey(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 1u, 0x20000u, &DeviceRegKey);
  v5 = result;
  if ( result >= 0 )
  {
    *((_DWORD *)Context + 433) = 10000000;
    RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementEnabled");
    v7 = ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength);
    if ( v7 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_18;
      LOBYTE(v8) = 3;
      WPP_RECORDER_SF_qSd(
        *((_QWORD *)Context + 84),
        v8,
        v9,
        18,
        Length,
        *(_QWORD *)Context,
        (__int64)L"EnhancedPowerManagementEnabled",
        v7);
      v11 = *((_DWORD *)Context + 438);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qSD(
          *((_QWORD *)Context + 84),
          v8,
          v9,
          17,
          Length,
          *(_QWORD *)Context,
          (__int64)L"EnhancedPowerManagementEnabled",
          SBYTE12(KeyValueInformation));
      v11 = (BYTE12(KeyValueInformation) != 0 ? 0x10 : 0) | *((_DWORD *)Context + 438) & 0xFFFFFFCF;
      *((_DWORD *)Context + 438) = v11;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = v11 & 0x30;
      v12 = "enabled";
      if ( (_BYTE)v11 != 16 )
        v12 = "disabled";
      WPP_RECORDER_SF_qs(*((_QWORD *)Context + 84), v11, v9, v10, Length, *(_QWORD *)Context, (__int64)v12);
    }
LABEL_18:
    if ( (*((_DWORD *)Context + 438) & 0x30) == 0x10 )
    {
      RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
      v13 = ZwQueryValueKey(
              DeviceRegKey,
              &DestinationString,
              KeyValuePartialInformation,
              &KeyValueInformation,
              0x10u,
              &ResultLength);
      if ( v13 >= 0 && BYTE12(KeyValueInformation) )
      {
        *((_DWORD *)Context + 438) |= 0x40u;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v14) = 4;
          WPP_RECORDER_SF_q(
            *((_QWORD *)Context + 84),
            v14,
            9,
            20,
            (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
            *(_QWORD *)Context);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v14) = 4;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 84),
          v14,
          9,
          21,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)Context,
          v13);
      }
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
    v15 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v15 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v16) = (v15 == -1073741772) + 3;
        WPP_RECORDER_SF_qSd(
          *((_QWORD *)Context + 84),
          v16,
          v17,
          23,
          Lengtha,
          *(_QWORD *)Context,
          (__int64)L"SelectiveSuspendOn",
          v15);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qSD(
          *((_QWORD *)Context + 84),
          v16,
          v17,
          22,
          Lengtha,
          *(_QWORD *)Context,
          (__int64)L"SelectiveSuspendOn",
          SBYTE12(KeyValueInformation));
      if ( !BYTE12(KeyValueInformation) )
        *((_DWORD *)Context + 438) &= ~8u;
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendEnabled");
    v18 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v18 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = 3;
        WPP_RECORDER_SF_qSd(
          *((_QWORD *)Context + 84),
          v19,
          v20,
          25,
          Lengthb,
          *(_QWORD *)Context,
          (__int64)L"SelectiveSuspendEnabled",
          v18);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qSD(
          *((_QWORD *)Context + 84),
          v19,
          v20,
          24,
          Lengthb,
          *(_QWORD *)Context,
          (__int64)L"SelectiveSuspendEnabled",
          SBYTE12(KeyValueInformation));
      if ( BYTE12(KeyValueInformation) )
        *((_DWORD *)Context + 438) |= 4u;
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      v22 = 10000 * HIDWORD(KeyValueInformation);
      *((_DWORD *)Context + 432) = 10000 * HIDWORD(KeyValueInformation);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_46;
      v23 = 26;
      v21 = v22 / 0x2710;
      v58 = v22 / 0x2710;
    }
    else
    {
      *((_DWORD *)Context + 432) = 50000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_46;
      v23 = 27;
      LOBYTE(v58) = -120;
    }
    LOBYTE(v21) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 84),
      v21,
      9,
      v23,
      (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
      *(_QWORD *)Context,
      v58);
LABEL_46:
    RtlInitUnicodeString(&DestinationString, L"SuppressInputInCS");
    v24 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &ResultLength);
    if ( v24 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v25) = 3;
        WPP_RECORDER_SF_qSd(
          *((_QWORD *)Context + 84),
          v25,
          v26,
          29,
          Lengthc,
          *(_QWORD *)Context,
          (__int64)L"SuppressInputInCS",
          v24);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qSD(
          *((_QWORD *)Context + 84),
          v25,
          v26,
          28,
          Lengthc,
          *(_QWORD *)Context,
          (__int64)L"SuppressInputInCS",
          SBYTE12(KeyValueInformation));
      if ( BYTE12(KeyValueInformation) )
        *((_DWORD *)Context + 438) |= 0x1000u;
    }
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandlesInitial");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      v28 = 10000 * HIDWORD(KeyValueInformation);
      *((_DWORD *)Context + 435) = 10000 * HIDWORD(KeyValueInformation);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = 30;
        v27 = v28 / 0x2710;
        v59 = v28 / 0x2710;
LABEL_59:
        LOBYTE(v27) = 4;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 84),
          v27,
          9,
          v29,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)Context,
          v59);
      }
    }
    else
    {
      *((_DWORD *)Context + 435) = 50000000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v29 = 31;
        LOBYTE(v59) = -120;
        goto LABEL_59;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandles");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      v31 = 10000 * HIDWORD(KeyValueInformation);
      *((_DWORD *)Context + 434) = 10000 * HIDWORD(KeyValueInformation);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = 32;
        v30 = v31 / 0x2710;
        v60 = v31 / 0x2710;
LABEL_66:
        LOBYTE(v30) = 4;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 84),
          v30,
          9,
          v32,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)Context,
          v60);
      }
    }
    else
    {
      *((_DWORD *)Context + 434) = 10000000;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v32 = 33;
        LOBYTE(v60) = -24;
        goto LABEL_66;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"TestIdleMonitorDim");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 438) |= 1u;
      v33 = 10000 * HIDWORD(KeyValueInformation);
      *((_DWORD *)Context + 436) = 10000 * HIDWORD(KeyValueInformation);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v34 = v33 / 0x2710;
        LOBYTE(v34) = 4;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 84),
          v34,
          9,
          34,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)Context,
          v33 / 0x2710);
      }
    }
    else
    {
      *((_DWORD *)Context + 436) = 10000000;
    }
    ZwClose(DeviceRegKey);
    HidpGetDeviceFlags((__int64 *)Context, &v64);
    v36 = v64;
    if ( (v64 & 1) != 0 )
    {
      *((_DWORD *)Context + 438) |= 1u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v35) = 4;
        WPP_RECORDER_SF_q(
          *((_QWORD *)Context + 84),
          v35,
          9,
          35,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)Context);
      }
    }
    if ( (v36 & 2) != 0 )
    {
      *((_DWORD *)Context + 438) |= 2u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v35) = 4;
        WPP_RECORDER_SF_q(
          *((_QWORD *)Context + 84),
          v35,
          9,
          36,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)Context);
      }
    }
    if ( (v36 & 4) != 0 )
    {
      *((_DWORD *)Context + 438) &= ~4u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v35) = 4;
        WPP_RECORDER_SF_q(
          *((_QWORD *)Context + 84),
          v35,
          9,
          37,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)Context);
      }
    }
    if ( (Context[1752] & 0x30) != 0x30 || Context[1968] )
    {
      v37 = HidpRegisterSleepstudyBlockerReasons(**(_QWORD **)(*(_QWORD *)Context + 64LL), (__int64 *)Context);
      if ( v37 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v35) = 2;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 84),
          v35,
          11,
          38,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)Context,
          v37);
      }
      if ( Context[1968] && (*((_DWORD *)Context + 438) & 0x30) != 0 )
      {
        v38 = *((_DWORD *)Context + 42);
        v39 = 0;
        v40 = 0;
        v35 = 0;
        if ( v38 )
        {
          v41 = *((_QWORD *)Context + 19);
          do
          {
            v42 = 400LL * v35;
            v43 = *(_WORD *)(v42 + v41 + 8);
            if ( v43 == 1 )
            {
              if ( ((*(_WORD *)(v42 + v41 + 10) - 2) & 0xFFFB) == 0 )
                v39 = 1;
            }
            else if ( v43 == 13 && *(_WORD *)(v42 + v41 + 10) == 5 )
            {
              v40 = 1;
              goto LABEL_99;
            }
            ++v35;
          }
          while ( v35 < v38 );
          if ( !v39 )
            goto LABEL_99;
          *((_DWORD *)Context + 440) = 1;
        }
        else
        {
LABEL_99:
          LOBYTE(v1) = v40 != 0;
          *((_DWORD *)Context + 440) = v1 + 2;
        }
      }
    }
    if ( (v36 & 0x10) != 0 )
    {
      *((_DWORD *)Context + 438) |= 0x2000u;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v35) = 4;
        WPP_RECORDER_SF_q(
          *((_QWORD *)Context + 84),
          v35,
          9,
          39,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)Context);
      }
    }
    v44 = HidpFdoRegisterWithPoFx((__int64 *)Context);
    *((_DWORD *)Context + 442) |= 1u;
    v5 = v44;
    if ( v44 < 0 )
      goto LABEL_127;
    HidFdoStartRunTimePolicyEngine((__int64)Context);
    v45 = *((_DWORD *)Context + 438);
    if ( (v45 & 1) != 0 )
    {
      v46 = PoRegisterPowerSettingCallback(
              0LL,
              &GUID_CONSOLE_DISPLAY_STATE,
              (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
              Context,
              (PVOID *)Context + 77);
      v5 = v46;
      if ( v46 >= 0 )
        goto LABEL_121;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v48 = 40;
LABEL_119:
        LOBYTE(v47) = 2;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 84),
          v47,
          9,
          v48,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)Context,
          v46);
      }
    }
    else if ( (*((_DWORD *)Context + 438) & 0x30) == 0x10 || (v45 & 0x30) != 0 && Context[1968] )
    {
      v49 = &GUID_MONITOR_POWER_ON;
      if ( (v45 & 0x40) == 0 )
        v49 = &GUID_LOW_POWER_EPOCH;
      v50 = PoRegisterPowerSettingCallback(
              0LL,
              v49,
              (PPOWER_SETTING_CALLBACK)HidpConnectedStandbyCallback,
              Context,
              (PVOID *)Context + 77);
      if ( v50 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v51) = 2;
        WPP_RECORDER_SF_qd(
          *((_QWORD *)Context + 84),
          v51,
          9,
          41,
          (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
          *(_QWORD *)Context,
          v50);
      }
      v46 = ExSubscribeWnfStateChange(Context + 632, &v66, 1LL);
      if ( v46 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v48 = 42;
        goto LABEL_119;
      }
    }
    if ( v5 < 0 )
    {
LABEL_124:
      if ( *((_QWORD *)Context + 260) && (*((_DWORD *)Context + 438) & 0x30) == 0 )
        SleepstudyHelper_ComponentActive();
      goto LABEL_127;
    }
LABEL_121:
    v52 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)Context, 1u);
    v5 = v52;
    if ( v52 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v53) = 2;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 84),
        v53,
        9,
        43,
        (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
        *(_QWORD *)Context,
        v52);
    }
    goto LABEL_124;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return result;
  v6 = (int)WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 84),
      v6,
      9,
      16,
      (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
      *(_QWORD *)Context,
      result);
  }
LABEL_127:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        9,
        44,
        (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids);
  }
  return v5;
}
