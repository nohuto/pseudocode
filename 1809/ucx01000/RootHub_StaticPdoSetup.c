/*
 * XREFs of RootHub_StaticPdoSetup @ 0x1C0002E2C
 * Callers:
 *     _UcxRootHubCreate @ 0x1C00040B0 (_UcxRootHubCreate.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C0001008 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00024E4 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006AC0 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 */

__int64 __fastcall RootHub_StaticPdoSetup(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // di
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rdx
  unsigned int v9; // ebx
  int InterfaceAdd; // eax
  unsigned __int16 v11; // r9
  _UNICODE_STRING *p_DestinationString; // r8
  wchar_t *Buffer; // rax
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
  _DWORD *v25; // rax
  __int64 v26; // rdx
  int *v27; // r9
  int v28; // r8d
  __int64 v29; // rdx
  __int64 v30; // rbx
  int v31; // eax
  KIRQL v32; // al
  unsigned __int16 v33; // r9
  __int64 v35; // [rsp+28h] [rbp-D8h]
  __int64 v36; // [rsp+30h] [rbp-D0h]
  char v37[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _UNICODE_STRING v41; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+78h] [rbp-88h] BYREF
  _OWORD *v43; // [rsp+80h] [rbp-80h]
  _UNICODE_STRING v44; // [rsp+88h] [rbp-78h] BYREF
  int v45; // [rsp+98h] [rbp-68h] BYREF
  int *v46; // [rsp+A0h] [rbp-60h]
  _BYTE v47[56]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v48[16]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v49[12]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v50[8]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v51[18]; // [rsp+190h] [rbp+90h] BYREF
  GUID v52; // [rsp+220h] [rbp+120h] BYREF
  __int64 v53; // [rsp+230h] [rbp+130h]
  int v54; // [rsp+238h] [rbp+138h] BYREF
  __int16 v55; // [rsp+23Ch] [rbp+13Ch]
  _OWORD v56[2]; // [rsp+240h] [rbp+140h] BYREF
  char v57; // [rsp+260h] [rbp+160h] BYREF
  char v58; // [rsp+320h] [rbp+220h] BYREF
  char v59; // [rsp+480h] [rbp+380h] BYREF

  v54 = *(_DWORD *)L"0";
  v4 = 1;
  v55 = 0;
  v46 = &v54;
  v38 = 0LL;
  v43 = v56;
  v41.Buffer = (wchar_t *)&v58;
  DestinationString.Buffer = (wchar_t *)&v59;
  v44.Buffer = (wchar_t *)&v57;
  v39 = 0LL;
  v45 = 393220;
  v56[0] = *(_OWORD *)L"USB\\ROOT_HUB30";
  v42 = 2097182;
  v56[1] = *(_OWORD *)L"_HUB30";
  *(_DWORD *)&v41.Length = 22544384;
  *(_DWORD *)&DestinationString.Length = 22544384;
  *(_DWORD *)&v44.Length = 12582912;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a3,
         off_1C0022200);
  v7 = *(_QWORD *)(v6 + 176);
  v52 = GUID_BUS_TYPE_USB;
  v53 = 15LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *))(WdfFunctions_01015 + 680))(WdfDriverGlobals, a2, &v52);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1680))(WdfDriverGlobals, a2);
  v38 = v8;
  if ( !v8 )
  {
    v9 = -1073741670;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0xBu,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids);
LABEL_55:
    if ( v38 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
    if ( v39 && v4 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    goto LABEL_60;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01015 + 1704))(
                   WdfDriverGlobals,
                   v8,
                   &v45);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 12;
LABEL_5:
    LODWORD(v35) = InterfaceAdd;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      v11,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      v35);
    goto LABEL_55;
  }
  if ( *(_DWORD *)(v7 + 120) == 1 )
  {
    RtlUnicodeStringPrintf(
      &v41,
      L"USB\\ROOT_HUB30&VID%04X&PID%04X&REV%04X#USB\\ROOT_HUB30&VID%04X&PID%04X#USB\\ROOT_HUB30#");
    p_DestinationString = &v41;
    v41.Buffer[38] = 0;
    v41.Buffer[69] = 0;
    Buffer = v41.Buffer;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v7 + 120) == 2 )
  {
    v36 = v7 + 153;
    v35 = v7 + 148;
    RtlUnicodeStringPrintf(
      &DestinationString,
      L"USB\\ROOT_HUB30&VID%S&PID%S&REV%S#USB\\ROOT_HUB30&VID%S&PID%S#USB\\ROOT_HUB30#");
    p_DestinationString = &DestinationString;
    DestinationString.Buffer[38] = 0;
    DestinationString.Buffer[69] = 0;
    Buffer = DestinationString.Buffer;
LABEL_11:
    Buffer[84] = 0;
    goto LABEL_12;
  }
  p_DestinationString = (_UNICODE_STRING *)&v42;
LABEL_12:
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 1712))(
                   WdfDriverGlobals,
                   v38,
                   p_DestinationString);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 13;
    goto LABEL_5;
  }
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01015 + 1696))(
                   WdfDriverGlobals,
                   v38,
                   &v42);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 14;
    goto LABEL_5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3136))(WdfDriverGlobals, v38);
  LOBYTE(v14) = 15;
  LODWORD(v35) = 0;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(PVOID, PIRP), __int64, _QWORD, __int64))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v38,
                   RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback,
                   v14,
                   0LL,
                   v35);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 15;
    goto LABEL_5;
  }
  LOBYTE(v15) = 14;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v38,
                   &RootHub_Pdo_EvtDeviceControlIrpPreprocessCallback,
                   v15,
                   0LL,
                   0);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 16;
    goto LABEL_5;
  }
  v37[0] = 8;
  LOBYTE(v16) = 27;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v38,
                   RootHub_Pdo_EvtQueryInterfaceIrpPreprocessCallback,
                   v16,
                   v37,
                   1);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 17;
    goto LABEL_5;
  }
  v37[0] = 2;
  LOBYTE(v17) = 22;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, char *, int))(WdfFunctions_01015 + 584))(
                   WdfDriverGlobals,
                   v38,
                   RootHub_Pdo_EvtSetPowerIrpPreprocessCallback,
                   v17,
                   v37,
                   1);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 18;
    goto LABEL_5;
  }
  *(_OWORD *)v47 = *(_OWORD *)(v6 + 120);
  *(_OWORD *)&v47[16] = *(_OWORD *)(v6 + 136);
  *(_OWORD *)&v47[32] = *(_OWORD *)(v6 + 152);
  *(_QWORD *)&v47[48] = *(_QWORD *)(v6 + 168);
  *(_QWORD *)&v47[24] = 0x100000001LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _BYTE *))(WdfFunctions_01015 + 576))(WdfDriverGlobals, v38, v47);
  memset(v47, 0, sizeof(v47));
  *(_DWORD *)v47 = 56;
  *(_QWORD *)&v47[24] = 0x100000001LL;
  *(_QWORD *)&v47[48] = off_1C00220E8;
  memset(v51, 0, sizeof(v51));
  v51[5] = RootHub_Pdo_EvtPrepareHardware;
  v51[6] = RootHub_Pdo_EvtReleaseHardware;
  v51[1] = RootHub_Pdo_EvtD0Entry;
  v51[3] = RootHub_Pdo_EvtD0Exit;
  LODWORD(v51[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(
    WdfDriverGlobals,
    v38,
    v51);
  memset(v50, 0, sizeof(v50));
  v50[5] = RootHub_Pdo_EvtDeviceEnableWakeAtBus;
  v50[6] = guard_check_icall_nop;
  LODWORD(v50[0]) = 64;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 1688))(
    WdfDriverGlobals,
    v38,
    v50);
  v18 = 0;
  do
  {
    v19 = RtlUnicodeStringPrintf(&v44, L"\\Device\\USBPDO-%d", v18);
    v9 = v19;
    if ( v19 < 0 )
    {
      v33 = 19;
      goto LABEL_54;
    }
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
            WdfDriverGlobals,
            v38,
            &v44);
    v9 = v19;
    if ( v19 < 0 )
    {
      v33 = 20;
      goto LABEL_54;
    }
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01015 + 544))(
            WdfDriverGlobals,
            v38,
            &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R);
    v9 = v19;
    if ( v19 < 0 )
    {
      v33 = 21;
LABEL_54:
      LODWORD(v36) = v19;
      LODWORD(v35) = v18;
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        v33,
        (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
        v35,
        v36);
      goto LABEL_55;
    }
    InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _BYTE *, __int64 *))(WdfFunctions_01015
                                                                                                 + 600))(
                     WdfDriverGlobals,
                     &v38,
                     v47,
                     &v39);
    ++v18;
    v9 = InterfaceAdd;
  }
  while ( InterfaceAdd == -1073741771 );
  if ( InterfaceAdd < 0 )
  {
    v11 = 22;
    goto LABEL_5;
  }
  memset(v49, 0, sizeof(v49));
  LODWORD(v49[10]) = -1;
  v49[5] = RootHub_EvtIoDeviceControl;
  v49[0] = 0x200000060LL;
  LODWORD(v49[1]) = 2;
  BYTE5(v49[1]) = 1;
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, _BYTE *))(WdfFunctions_01015 + 1216))(
                   WdfDriverGlobals,
                   v39,
                   v49,
                   0LL,
                   v48);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 23;
    goto LABEL_5;
  }
  LOBYTE(v20) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v39,
    1LL,
    v20);
  LOBYTE(v21) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v39,
    2LL,
    v21);
  LOBYTE(v22) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v39,
    3LL,
    v22);
  LOBYTE(v23) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01015 + 392))(
    WdfDriverGlobals,
    v39,
    4LL,
    v23);
  memset((void *)(v6 + 216), 0, 0x30uLL);
  *(_DWORD *)(v6 + 260) = -1;
  *(_DWORD *)(v6 + 216) = 48;
  *(_DWORD *)(v6 + 220) = 2;
  *(_QWORD *)(v6 + 224) = 2LL;
  *(_QWORD *)(v6 + 232) = 2LL;
  *(_DWORD *)(v6 + 240) = 2;
  *(_DWORD *)(v6 + 244) = 2;
  *(_DWORD *)(v6 + 248) = 2;
  *(_QWORD *)(v6 + 252) = 2LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 664))(
    WdfDriverGlobals,
    v39,
    v6 + 216);
  memset((void *)(v6 + 264), 0, 0x50uLL);
  *(_QWORD *)(v6 + 264) = 80LL;
  *(_QWORD *)(v6 + 292) = 0x500000005LL;
  *(_QWORD *)(v6 + 300) = 0x500000005LL;
  v24 = 2;
  *(_QWORD *)(v6 + 308) = 0x500000005LL;
  *(_DWORD *)(v6 + 316) = 5;
  *(_DWORD *)(v6 + 328) = -1;
  *(_DWORD *)(v6 + 332) = -1;
  *(_DWORD *)(v6 + 336) = -1;
  v25 = (_DWORD *)(v6 + 300);
  *(_DWORD *)(v6 + 324) = 7;
  *(_DWORD *)(v6 + 340) = 5;
  *(_DWORD *)(v6 + 320) = 3;
  *(_QWORD *)(v6 + 276) = 1LL;
  *(_QWORD *)(v6 + 284) = 1LL;
  *(_DWORD *)(v6 + 272) = 1;
  v26 = *(_QWORD *)(v6 + 176) + 352LL;
  v27 = (int *)(*(_QWORD *)(v6 + 176) + 396LL);
  v28 = *v27;
  if ( !*v27 )
    v28 = 1;
  *(_DWORD *)(v6 + 324) = v28;
  v29 = v26 - (v6 + 264);
  do
  {
    if ( v24 <= *v27 && *(_DWORD *)((char *)v25 + v29 - 12) )
    {
      *v25 = 3;
      if ( v28 == 6 )
        *(_DWORD *)(v6 + 324) = v24;
    }
    else
    {
      *v25 = 4;
    }
    ++v24;
    ++v25;
  }
  while ( v24 <= 5 );
  if ( *(_DWORD *)(v6 + 308) == 3 && *(_DWORD *)(v6 + 312) != 3 )
  {
    *(_DWORD *)(v6 + 312) = 3;
    *(_DWORD *)(v6 + 324) = 5;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 672))(
    WdfDriverGlobals,
    v39,
    v6 + 264);
  v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v39,
          off_1C00220E8);
  *(_DWORD *)v30 = 1868845138;
  *(_QWORD *)(v30 + 8) = v6;
  *(_QWORD *)(v30 + 16) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            a1,
                            off_1C0022040);
  *(_DWORD *)(*(_QWORD *)(v30 + 8) + 396LL) = 0;
  v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
          WdfDriverGlobals,
          v39,
          &GUID_DEVINTERFACE_USB_HUB,
          0LL);
  v9 = v31;
  if ( v31 < 0 )
  {
    LODWORD(v36) = v31;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x18u,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      v39,
      v36);
    goto LABEL_55;
  }
  v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 344));
  *(_QWORD *)(v6 + 352) = v39;
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 344), v32);
  InterfaceAdd = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 1064))(
                   WdfDriverGlobals,
                   a2,
                   v39);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 25;
    goto LABEL_5;
  }
  v4 = 0;
  InterfaceAdd = RootHub_Pdo_QueryInterfaceAdd(v39);
  v9 = InterfaceAdd;
  if ( InterfaceAdd < 0 )
  {
    v11 = 26;
    goto LABEL_5;
  }
LABEL_60:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v35) = v9;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      3u,
      0x1Bu,
      (__int64)&WPP_dd61cf9569d033790995a8bd26287983_Traceguids,
      v35);
  }
  return v9;
}
