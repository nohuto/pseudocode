/*
 * XREFs of RootHub_StaticPdoSetup @ 0x1C0002F9C
 * Callers:
 *     _UcxRootHubCreate @ 0x1C00044E0 (_UcxRootHubCreate.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C0001008 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0002644 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C00071B0 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall RootHub_StaticPdoSetup(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // di
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rdx
  unsigned int v10; // ebx
  int InterfaceAdd; // eax
  unsigned __int16 v12; // r9
  _UNICODE_STRING *p_DestinationString; // r8
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  unsigned int v18; // esi
  NTSTATUS v19; // eax
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  int v24; // ecx
  __int64 v25; // rdx
  int *v26; // r9
  int v27; // r8d
  _DWORD *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rbx
  int v31; // eax
  KIRQL v32; // al
  unsigned __int16 v33; // r9
  __int64 v35; // [rsp+28h] [rbp-D8h]
  __int64 v36; // [rsp+30h] [rbp-D0h]
  char v37[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING v40; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v42[2]; // [rsp+88h] [rbp-78h] BYREF
  _UNICODE_STRING v43; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v44[2]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v45[56]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v46[16]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v47[8]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v48[12]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v49[18]; // [rsp+1A0h] [rbp+A0h] BYREF
  GUID v50; // [rsp+230h] [rbp+130h] BYREF
  __int64 v51; // [rsp+240h] [rbp+140h]
  int v52; // [rsp+248h] [rbp+148h] BYREF
  __int16 v53; // [rsp+24Ch] [rbp+14Ch]
  _OWORD v54[2]; // [rsp+250h] [rbp+150h] BYREF
  char v55; // [rsp+270h] [rbp+170h] BYREF
  char v56; // [rsp+330h] [rbp+230h] BYREF
  char v57; // [rsp+490h] [rbp+390h] BYREF

  v50 = (GUID)0LL;
  v51 = 0LL;
  memset(v45, 0, sizeof(v45));
  v38 = 0LL;
  v6 = 1;
  memset(v47, 0, sizeof(v47));
  memset(v49, 0, sizeof(v49));
  memset(v48, 0, sizeof(v48));
  v52 = *(_DWORD *)L"0";
  v53 = 0;
  v44[1] = &v52;
  v42[1] = v54;
  v40.Buffer = (wchar_t *)&v56;
  DestinationString.Buffer = (wchar_t *)&v57;
  v43.Buffer = (wchar_t *)&v55;
  v44[0] = 393220LL;
  v54[0] = *(_OWORD *)L"USB\\ROOT_HUB30";
  v42[0] = 2097182LL;
  v54[1] = *(_OWORD *)L"_HUB30";
  *(_QWORD *)&v40.Length = 22544384LL;
  *(_QWORD *)&DestinationString.Length = 22544384LL;
  *(_QWORD *)&v43.Length = 12582912LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_1C0024200);
  v8 = *(_QWORD *)(v7 + 176);
  v50 = GUID_BUS_TYPE_USB;
  v51 = 15LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01015 + 680))(WdfDriverGlobals, a2, &v50);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1680))(WdfDriverGlobals, a2);
  v39 = v9;
  if ( !v9 )
  {
    v10 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        0xBu,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids);
      goto LABEL_4;
    }
    goto LABEL_72;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1704))(
                   WdfDriverGlobals,
                   v9,
                   v44);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 12;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  if ( *(_DWORD *)(v8 + 120) == 1 )
  {
    RtlUnicodeStringPrintf(
      &v40,
      L"USB\\ROOT_HUB30&VID%04X&PID%04X&REV%04X#USB\\ROOT_HUB30&VID%04X&PID%04X#USB\\ROOT_HUB30#");
    p_DestinationString = &v40;
    v40.Buffer[38] = 0;
    v40.Buffer[69] = 0;
    v40.Buffer[84] = 0;
  }
  else if ( *(_DWORD *)(v8 + 120) == 2 )
  {
    v36 = v8 + 148;
    HIDWORD(v35) = 0;
    RtlUnicodeStringPrintf(
      &DestinationString,
      L"USB\\ROOT_HUB30&VID%S&PID%S&REV%S%cUSB\\ROOT_HUB30&VID%S&PID%S%cUSB\\ROOT_HUB30%c");
    p_DestinationString = &DestinationString;
  }
  else
  {
    p_DestinationString = (_UNICODE_STRING *)v42;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 1712))(
                   WdfDriverGlobals,
                   v39,
                   p_DestinationString);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 13;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1696))(
                   WdfDriverGlobals,
                   v39,
                   v42);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 14;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3136))(WdfDriverGlobals, v39);
  LOBYTE(v14) = 15;
  LODWORD(v35) = 0;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(PVOID, PIRP), __int64, _QWORD, __int64))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v39,
                   RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback,
                   v14,
                   0LL,
                   v35);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 15;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  LOBYTE(v15) = 14;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v39,
                   &RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback,
                   v15,
                   0LL,
                   0);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 16;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  v37[0] = 8;
  LOBYTE(v16) = 27;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v39,
                   RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback,
                   v16,
                   v37,
                   1);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 17;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  v37[0] = 2;
  LOBYTE(v17) = 22;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v39,
                   RootHub_Pdo_EvtSetPowerIrpPreprocessCallback,
                   v17,
                   v37,
                   1);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 18;
      goto LABEL_9;
    }
    goto LABEL_4;
  }
  *(_OWORD *)v45 = *(_OWORD *)(v7 + 120);
  *(_OWORD *)&v45[16] = *(_OWORD *)(v7 + 136);
  *(_OWORD *)&v45[32] = *(_OWORD *)(v7 + 152);
  *(_QWORD *)&v45[48] = *(_QWORD *)(v7 + 168);
  *(_QWORD *)&v45[24] = 0x100000001LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 576))(WdfDriverGlobals, v39, v45);
  memset(v45, 0, sizeof(v45));
  *(_DWORD *)v45 = 56;
  *(_QWORD *)&v45[24] = 0x100000001LL;
  *(_QWORD *)&v45[48] = off_1C00240E8;
  memset(v49, 0, sizeof(v49));
  v49[5] = RootHub_Pdo_EvtPrepareHardware;
  v49[6] = RootHub_Pdo_EvtReleaseHardware;
  v49[1] = RootHub_Pdo_EvtD0Entry;
  v49[3] = RootHub_Pdo_EvtD0Exit;
  LODWORD(v49[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v39,
    v49);
  memset(v47, 0, sizeof(v47));
  v47[5] = RootHub_Pdo_EvtDeviceEnableWakeAtBus;
  v47[6] = guard_check_icall_nop;
  LODWORD(v47[0]) = 64;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1688))(
    WdfDriverGlobals,
    v39,
    v47);
  v18 = 0;
  do
  {
    v19 = RtlUnicodeStringPrintf(&v43, L"\\Device\\USBPDO-%d", v18);
    v10 = v19;
    if ( v19 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v33 = 19;
LABEL_69:
      LODWORD(v36) = v19;
      LODWORD(v35) = v18;
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        v33,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        v35,
        v36);
      goto LABEL_4;
    }
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
            WdfDriverGlobals,
            v39,
            &v43);
    v10 = v19;
    if ( v19 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v33 = 20;
      goto LABEL_69;
    }
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01015 + 544))(
            WdfDriverGlobals,
            v39,
            &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R);
    v10 = v19;
    if ( v19 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v33 = 21;
      goto LABEL_69;
    }
    InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _BYTE *, __int64 *))(WdfFunctions_01015
                                                                                                 + 600))(
                     WdfDriverGlobals,
                     &v39,
                     v45,
                     &v38);
    ++v18;
    v10 = InterfaceAdd;
  }
  while ( InterfaceAdd == -1073741771 );
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v12 = 22;
    goto LABEL_9;
  }
  memset(v48, 0, sizeof(v48));
  LODWORD(v48[10]) = -1;
  v48[5] = RootHub_EvtIoDeviceControl;
  v48[0] = 0x200000060LL;
  LODWORD(v48[1]) = 2;
  BYTE5(v48[1]) = 1;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, _BYTE *))(WdfFunctions_01015 + 1216))(
                   WdfDriverGlobals,
                   v38,
                   v48,
                   0LL,
                   v46);
  v10 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_4;
    v12 = 23;
    goto LABEL_9;
  }
  LOBYTE(v20) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v38,
    1LL,
    v20);
  LOBYTE(v21) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v38,
    2LL,
    v21);
  LOBYTE(v22) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v38,
    3LL,
    v22);
  LOBYTE(v23) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v38,
    4LL,
    v23);
  memset((void *)(v7 + 216), 0, 0x30uLL);
  *(_DWORD *)(v7 + 260) = -1;
  *(_DWORD *)(v7 + 216) = 48;
  *(_DWORD *)(v7 + 220) = 2;
  *(_QWORD *)(v7 + 224) = 2LL;
  *(_QWORD *)(v7 + 232) = 2LL;
  *(_DWORD *)(v7 + 240) = 2;
  *(_DWORD *)(v7 + 244) = 2;
  *(_DWORD *)(v7 + 248) = 2;
  *(_QWORD *)(v7 + 252) = 2LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 664))(
    WdfDriverGlobals,
    v38,
    v7 + 216);
  memset((void *)(v7 + 264), 0, 0x50uLL);
  *(_QWORD *)(v7 + 264) = 80LL;
  *(_QWORD *)(v7 + 292) = 0x500000005LL;
  *(_QWORD *)(v7 + 300) = 0x500000005LL;
  *(_QWORD *)(v7 + 308) = 0x500000005LL;
  v24 = 2;
  *(_DWORD *)(v7 + 316) = 5;
  *(_DWORD *)(v7 + 324) = 7;
  *(_DWORD *)(v7 + 328) = -1;
  *(_DWORD *)(v7 + 332) = -1;
  *(_DWORD *)(v7 + 336) = -1;
  *(_DWORD *)(v7 + 320) = 3;
  *(_DWORD *)(v7 + 340) = 5;
  *(_QWORD *)(v7 + 276) = 1LL;
  *(_QWORD *)(v7 + 284) = 1LL;
  *(_DWORD *)(v7 + 272) = 1;
  v25 = *(_QWORD *)(v7 + 176) + 352LL;
  v26 = (int *)(*(_QWORD *)(v7 + 176) + 396LL);
  v27 = *v26;
  if ( !*v26 )
    v27 = 1;
  *(_DWORD *)(v7 + 324) = v27;
  v28 = (_DWORD *)(v7 + 300);
  v29 = v25 - (v7 + 264);
  do
  {
    if ( v24 <= *v26 && *(_DWORD *)((char *)v28 + v29 - 12) )
    {
      *v28 = 3;
      if ( v27 == 6 )
        *(_DWORD *)(v7 + 324) = v24;
    }
    else
    {
      *v28 = 4;
    }
    ++v24;
    ++v28;
  }
  while ( v24 <= 5 );
  if ( *(_DWORD *)(v7 + 308) == 3 && *(_DWORD *)(v7 + 312) != 3 )
  {
    *(_DWORD *)(v7 + 312) = 3;
    *(_DWORD *)(v7 + 324) = 5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 672))(
    WdfDriverGlobals,
    v38,
    v7 + 264);
  v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v38,
          off_1C00240E8);
  *(_DWORD *)v30 = 1868845138;
  *(_QWORD *)(v30 + 8) = v7;
  *(_QWORD *)(v30 + 16) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            a1,
                            off_1C0024040);
  *(_DWORD *)(*(_QWORD *)(v30 + 8) + 396LL) = 0;
  v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
          WdfDriverGlobals,
          v38,
          &GUID_DEVINTERFACE_USB_HUB,
          0LL);
  v10 = v31;
  if ( v31 >= 0 )
  {
    v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 344));
    *(_QWORD *)(v7 + 352) = v38;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 344), v32);
    InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 1064))(
                     WdfDriverGlobals,
                     a2,
                     v38);
    v10 = InterfaceAdd;
    if ( InterfaceAdd >= 0 )
    {
      v6 = 0;
      InterfaceAdd = RootHub_Pdo_QueryInterfaceAdd(v38);
      v10 = InterfaceAdd;
      if ( InterfaceAdd >= 0 )
        goto LABEL_75;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 26;
        goto LABEL_9;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_4;
      v12 = 25;
LABEL_9:
      LODWORD(v35) = InterfaceAdd;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        v12,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
        v35);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v36) = v31;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x18u,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      v38,
      v36);
  }
LABEL_4:
  if ( v39 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
LABEL_72:
  if ( v38 && v6 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
LABEL_75:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v35) = v10;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      3u,
      0x1Bu,
      (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids,
      v35);
  }
  return v10;
}
