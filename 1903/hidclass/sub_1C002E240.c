/*
 * XREFs of sub_1C002E240 @ 0x1C002E240
 * Callers:
 *     sub_1C000D960 @ 0x1C000D960 (sub_1C000D960.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000C1A0 @ 0x1C000C1A0 (sub_1C000C1A0.c)
 *     sub_1C000DCE0 @ 0x1C000DCE0 (sub_1C000DCE0.c)
 *     sub_1C000DDF0 @ 0x1C000DDF0 (sub_1C000DDF0.c)
 *     sub_1C000DEF0 @ 0x1C000DEF0 (sub_1C000DEF0.c)
 *     sub_1C000DF48 @ 0x1C000DF48 (sub_1C000DF48.c)
 *     sub_1C000E0A0 @ 0x1C000E0A0 (sub_1C000E0A0.c)
 *     sub_1C000E600 @ 0x1C000E600 (sub_1C000E600.c)
 *     sub_1C000E8F0 @ 0x1C000E8F0 (sub_1C000E8F0.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

NTSTATUS __fastcall sub_1C002E240(char *Context)
{
  int v2; // esi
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
  int v35; // edx
  char v36; // bl
  int v37; // eax
  int v38; // edx
  unsigned int v39; // r9d
  char v40; // r8
  char v41; // r11
  unsigned int v42; // edx
  __int64 v43; // r10
  __int64 v44; // rcx
  __int16 v45; // ax
  int v46; // eax
  int v47; // ecx
  NTSTATUS v48; // eax
  int v49; // edx
  int v50; // r9d
  const GUID *v51; // rdx
  NTSTATUS v52; // eax
  int v53; // edx
  NTSTATUS v54; // eax
  int v55; // edx
  int Length; // [rsp+20h] [rbp-29h]
  int Lengtha; // [rsp+20h] [rbp-29h]
  int Lengthb; // [rsp+20h] [rbp-29h]
  int Lengthc; // [rsp+20h] [rbp-29h]
  unsigned int v60; // [rsp+30h] [rbp-19h]
  unsigned int v61; // [rsp+30h] [rbp-19h]
  unsigned int v62; // [rsp+30h] [rbp-19h]
  ULONG ResultLength; // [rsp+40h] [rbp-9h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-1h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp+7h] BYREF
  __int64 v66; // [rsp+60h] [rbp+17h] BYREF
  __int64 KeyValueInformation; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v68; // [rsp+70h] [rbp+27h]
  __int64 v69; // [rsp+78h] [rbp+2Fh] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  v2 = 0;
  DestinationString.Buffer = 0LL;
  KeyValueInformation = 0LL;
  v68 = 0LL;
  v69 = 0x41C6013DA3BD3075LL;
  v66 = 0LL;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 15, (__int64)&unk_1C001E188);
  v3 = *((_DWORD *)Context + 420) & 0xFFFFFFB8;
  *(_QWORD *)(Context + 1684) = 0LL;
  *((_DWORD *)Context + 420) = v3 | 0x38;
  result = IoOpenDeviceRegistryKey(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 1u, 0x20000u, &DeviceRegKey);
  v5 = result;
  if ( result >= 0 )
  {
    *((_DWORD *)Context + 415) = 10000000;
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
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        goto LABEL_18;
      LOBYTE(v8) = 3;
      sub_1C000DCE0(
        *((_QWORD *)Context + 75),
        v8,
        v9,
        18,
        Length,
        *(_QWORD *)Context,
        (__int64)L"EnhancedPowerManagementEnabled",
        v7);
      v11 = *((_DWORD *)Context + 420);
    }
    else
    {
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C000DDF0(
          *((_QWORD *)Context + 75),
          v8,
          v9,
          17,
          Length,
          *(_QWORD *)Context,
          (__int64)L"EnhancedPowerManagementEnabled",
          SBYTE4(v68));
      v11 = (BYTE4(v68) != 0 ? 0x10 : 0) | *((_DWORD *)Context + 420) & 0xFFFFFFCF;
      *((_DWORD *)Context + 420) = v11;
    }
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v11) = v11 & 0x30;
      v12 = "enabled";
      if ( (_BYTE)v11 != 16 )
        v12 = "disabled";
      sub_1C000E8F0(*((_QWORD *)Context + 75), v11, v9, v10, Length, *(_QWORD *)Context, (__int64)v12);
    }
LABEL_18:
    if ( (*((_DWORD *)Context + 420) & 0x30) == 0x10 )
    {
      RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
      v13 = ZwQueryValueKey(
              DeviceRegKey,
              &DestinationString,
              KeyValuePartialInformation,
              &KeyValueInformation,
              0x10u,
              &ResultLength);
      if ( v13 >= 0 && BYTE4(v68) )
      {
        *((_DWORD *)Context + 420) |= 0x40u;
        if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        {
          LOBYTE(v14) = 4;
          sub_1C000C1A0(*((_QWORD *)Context + 75), v14, 9, 20, (__int64)&unk_1C001E188, *(_QWORD *)Context);
        }
      }
      else if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v14) = 4;
        sub_1C000A390(*((_QWORD *)Context + 75), v14, 9, 21, (__int64)&unk_1C001E188, *(_QWORD *)Context, v13);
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
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v16) = (v15 == -1073741772) + 3;
        sub_1C000DCE0(
          *((_QWORD *)Context + 75),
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
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C000DDF0(
          *((_QWORD *)Context + 75),
          v16,
          v17,
          22,
          Lengtha,
          *(_QWORD *)Context,
          (__int64)L"SelectiveSuspendOn",
          SBYTE4(v68));
      if ( !BYTE4(v68) )
        *((_DWORD *)Context + 420) &= ~8u;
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
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v19) = 3;
        sub_1C000DCE0(
          *((_QWORD *)Context + 75),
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
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C000DDF0(
          *((_QWORD *)Context + 75),
          v19,
          v20,
          24,
          Lengthb,
          *(_QWORD *)Context,
          (__int64)L"SelectiveSuspendEnabled",
          SBYTE4(v68));
      if ( BYTE4(v68) )
        *((_DWORD *)Context + 420) |= 4u;
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && (_DWORD)v68 == 4 )
    {
      v22 = 10000 * HIDWORD(v68);
      *((_DWORD *)Context + 414) = 10000 * HIDWORD(v68);
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        goto LABEL_46;
      v23 = 26;
      v21 = v22 / 0x2710;
      v60 = v22 / 0x2710;
    }
    else
    {
      *((_DWORD *)Context + 414) = 50000000;
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
        goto LABEL_46;
      v23 = 27;
      LOBYTE(v60) = -120;
    }
    LOBYTE(v21) = 4;
    sub_1C000A390(*((_QWORD *)Context + 75), v21, 9, v23, (__int64)&unk_1C001E188, *(_QWORD *)Context, v60);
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
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v25) = 3;
        sub_1C000DCE0(
          *((_QWORD *)Context + 75),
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
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C000DDF0(
          *((_QWORD *)Context + 75),
          v25,
          v26,
          28,
          Lengthc,
          *(_QWORD *)Context,
          (__int64)L"SuppressInputInCS",
          SBYTE4(v68));
      if ( BYTE4(v68) )
        *((_DWORD *)Context + 420) |= 0x1000u;
    }
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandlesInitial");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &ResultLength) >= 0
      && (_DWORD)v68 == 4 )
    {
      v28 = 10000 * HIDWORD(v68);
      *((_DWORD *)Context + 417) = 10000 * HIDWORD(v68);
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v29 = 30;
        v27 = v28 / 0x2710;
        v61 = v28 / 0x2710;
LABEL_59:
        LOBYTE(v27) = 4;
        sub_1C000A390(*((_QWORD *)Context + 75), v27, 9, v29, (__int64)&unk_1C001E188, *(_QWORD *)Context, v61);
      }
    }
    else
    {
      *((_DWORD *)Context + 417) = 50000000;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v29 = 31;
        LOBYTE(v61) = -120;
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
      && (_DWORD)v68 == 4 )
    {
      v31 = 10000 * HIDWORD(v68);
      *((_DWORD *)Context + 416) = 10000 * HIDWORD(v68);
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v32 = 32;
        v30 = v31 / 0x2710;
        v62 = v31 / 0x2710;
LABEL_66:
        LOBYTE(v30) = 4;
        sub_1C000A390(*((_QWORD *)Context + 75), v30, 9, v32, (__int64)&unk_1C001E188, *(_QWORD *)Context, v62);
      }
    }
    else
    {
      *((_DWORD *)Context + 416) = 10000000;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v32 = 33;
        LOBYTE(v62) = -24;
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
      && (_DWORD)v68 == 4 )
    {
      *((_DWORD *)Context + 420) |= 1u;
      v33 = 10000 * HIDWORD(v68);
      *((_DWORD *)Context + 418) = 10000 * HIDWORD(v68);
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v34 = v33 / 0x2710;
        LOBYTE(v34) = 4;
        sub_1C000A390(*((_QWORD *)Context + 75), v34, 9, 34, (__int64)&unk_1C001E188, *(_QWORD *)Context, v33 / 0x2710);
      }
    }
    else
    {
      *((_DWORD *)Context + 418) = 10000000;
    }
    ZwClose(DeviceRegKey);
    sub_1C000E600((__int64 *)Context, &v66);
    v36 = v66;
    if ( (v66 & 1) != 0 )
    {
      *((_DWORD *)Context + 420) |= 1u;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v35) = 4;
        sub_1C000C1A0(*((_QWORD *)Context + 75), v35, 9, 35, (__int64)&unk_1C001E188, *(_QWORD *)Context);
      }
    }
    if ( (v36 & 2) != 0 )
    {
      *((_DWORD *)Context + 420) |= 2u;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v35) = 4;
        sub_1C000C1A0(*((_QWORD *)Context + 75), v35, 9, 36, (__int64)&unk_1C001E188, *(_QWORD *)Context);
      }
    }
    if ( (v36 & 4) != 0 )
    {
      *((_DWORD *)Context + 420) &= ~4u;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v35) = 4;
        sub_1C000C1A0(*((_QWORD *)Context + 75), v35, 9, 37, (__int64)&unk_1C001E188, *(_QWORD *)Context);
      }
    }
    if ( (Context[1680] & 0x30) != 0x30 || Context[1896] )
    {
      v37 = sub_1C000E0A0(**(_QWORD **)(*(_QWORD *)Context + 64LL), (__int64 *)Context);
      if ( v37 < 0 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v38) = 2;
        sub_1C000A390(*((_QWORD *)Context + 75), v38, 11, 38, (__int64)&unk_1C001E188, *(_QWORD *)Context, v37);
      }
      if ( Context[1896] && (*((_DWORD *)Context + 420) & 0x30) != 0 )
      {
        v39 = *((_DWORD *)Context + 24);
        v40 = 0;
        v41 = 0;
        v42 = 0;
        if ( v39 )
        {
          v43 = *((_QWORD *)Context + 10);
          do
          {
            v44 = 352LL * v42;
            v45 = *(_WORD *)(v44 + v43 + 8);
            if ( v45 == 1 )
            {
              if ( ((*(_WORD *)(v44 + v43 + 10) - 2) & 0xFFFB) == 0 )
                v40 = 1;
            }
            else if ( v45 == 13 && *(_WORD *)(v44 + v43 + 10) == 5 )
            {
              v41 = 1;
              goto LABEL_99;
            }
            ++v42;
          }
          while ( v42 < v39 );
          if ( !v40 )
            goto LABEL_99;
          *((_DWORD *)Context + 421) = 1;
        }
        else
        {
LABEL_99:
          LOBYTE(v2) = v41 != 0;
          *((_DWORD *)Context + 421) = v2 + 2;
        }
      }
    }
    v46 = sub_1C000DF48(Context);
    *((_DWORD *)Context + 423) |= 1u;
    v5 = v46;
    if ( v46 < 0 )
      goto LABEL_124;
    sub_1C000DEF0((__int64)Context);
    v47 = *((_DWORD *)Context + 420);
    if ( (v47 & 1) != 0 )
    {
      v48 = PoRegisterPowerSettingCallback(
              0LL,
              &SettingGuid,
              (PPOWER_SETTING_CALLBACK)Callback,
              Context,
              (PVOID *)Context + 68);
      v5 = v48;
      if ( v48 >= 0 )
        goto LABEL_118;
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v50 = 39;
LABEL_116:
        LOBYTE(v49) = 2;
        sub_1C000A390(*((_QWORD *)Context + 75), v49, 9, v50, (__int64)&unk_1C001E188, *(_QWORD *)Context, v48);
      }
    }
    else if ( (*((_DWORD *)Context + 420) & 0x30) == 0x10 || (v47 & 0x30) != 0 && Context[1896] )
    {
      v51 = (const GUID *)&unk_1C001E328;
      if ( (v47 & 0x40) == 0 )
        v51 = &stru_1C001E380;
      v52 = PoRegisterPowerSettingCallback(0LL, v51, (PPOWER_SETTING_CALLBACK)Callback, Context, (PVOID *)Context + 68);
      if ( v52 < 0 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        LOBYTE(v53) = 2;
        sub_1C000A390(*((_QWORD *)Context + 75), v53, 9, 40, (__int64)&unk_1C001E188, *(_QWORD *)Context, v52);
      }
      v48 = ExSubscribeWnfStateChange(Context + 560, &v69, 1LL);
      if ( v48 < 0 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      {
        v50 = 41;
        goto LABEL_116;
      }
    }
    if ( v5 < 0 )
    {
LABEL_121:
      if ( *((_QWORD *)Context + 246) && (*((_DWORD *)Context + 420) & 0x30) == 0 )
        SleepstudyHelper_ComponentActive();
      goto LABEL_124;
    }
LABEL_118:
    v54 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)Context, 1u);
    v5 = v54;
    if ( v54 < 0 && off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v55) = 2;
      sub_1C000A390(*((_QWORD *)Context + 75), v55, 9, 42, (__int64)&unk_1C001E188, *(_QWORD *)Context, v54);
    }
    goto LABEL_121;
  }
  if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
    return result;
  v6 = (int)off_1C0024008;
  if ( *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v6) = 5;
    sub_1C000A390(*((_QWORD *)Context + 75), v6, 9, 16, (__int64)&unk_1C001E188, *(_QWORD *)Context, result);
  }
LABEL_124:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 9, 43, (__int64)&unk_1C001E188);
  }
  return v5;
}
