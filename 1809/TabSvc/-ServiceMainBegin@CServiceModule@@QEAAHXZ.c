/*
 * XREFs of ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800190CC
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x180018F90 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000C9C4 (--_V@YAXPEAX@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000CA10 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DE1E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x18001528C (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180018E10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001981C (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x180019F3C (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001A3D0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001B3A8 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18001B410 (-UpdateVersionString@@YAXXZ.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001B928 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001BB74 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x18001D944 (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x18001DB34 (WPP_SF_sq.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180020474 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x180020498 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x180020564 (-GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x1800205B4 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x1800205F8 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z @ 0x18002B194 (-CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CServiceModule::ServiceMainBegin(CServiceModule *this)
{
  CServiceModule *v1; // rcx
  __int64 v2; // rbx
  char LastError; // al
  CServiceModule *v5; // rax
  char v6; // al
  signed int SecurityDescriptor; // esi
  const unsigned __int16 *v8; // rdx
  char v9; // al
  const unsigned __int16 *v10; // rdx
  unsigned int v11; // r8d
  unsigned __int16 *v12; // rbx
  unsigned int v13; // r8d
  unsigned __int16 *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // al
  CServiceModule *v19; // rcx
  char v20; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  CServiceModule *v23; // rcx
  const wchar_t *v24; // rax
  unsigned __int8 v25; // al
  int v26; // ebx
  int v27; // eax
  __int64 v28; // rbx
  HLOCAL hMem; // [rsp+48h] [rbp-49h] BYREF
  void *Block[2]; // [rsp+50h] [rbp-41h] BYREF
  __int16 v31; // [rsp+60h] [rbp-31h]
  __int64 v32; // [rsp+68h] [rbp-29h]
  unsigned __int16 *v33; // [rsp+70h] [rbp-21h]
  unsigned __int16 *v34; // [rsp+78h] [rbp-19h]
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+80h] [rbp-11h] BYREF
  __int128 v36; // [rsp+98h] [rbp+7h]
  int v37; // [rsp+ACh] [rbp+1Bh]
  int v38; // [rsp+B0h] [rbp+1Fh]

  v32 = -2LL;
  v1 = WPP_GLOBAL_Control;
  v2 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v2 )
  {
    memset_0((char *)&EventAttributes.nLength + 2, 0, 0x36uLL);
    LOWORD(EventAttributes.nLength) = 56;
    v37 = 0x20000;
    *((_BYTE *)&EventAttributes.nLength + 4) = 1;
    *((_WORD *)&EventAttributes.nLength + 3) = 1553;
    v36 = MobTabEventGuid;
    v38 = 1553;
    EtwLogTraceEvent(v2, &EventAttributes);
    v1 = WPP_GLOBAL_Control;
  }
  if ( v1 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v1 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v1 + 2),
      118LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
  dword_180037D04 = 2;
  HIDWORD(qword_180037D08) = 0;
  *(__int64 *)((char *)&qword_180037D10 + 4) = 0LL;
  hRecipient = RegisterServiceCtrlHandlerExW(
                 L"TabletInputService",
                 (LPHANDLER_FUNCTION_EX)CServiceModule::ServiceHandler,
                 0LL);
  if ( !hRecipient )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        119,
        (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
        LastError);
    }
    return 0LL;
  }
  CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 4u);
  qword_180037D88 = (__int64)CreateSystemEvent((const struct SystemEventInfo *)off_18002C540);
  if ( !qword_180037D88 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v6 = GetLastError();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        120,
        (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
        v6);
      v5 = WPP_GLOBAL_Control;
    }
    SecurityDescriptor = -2147467259;
    goto LABEL_71;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 121LL);
  qword_180037D90 = (__int64)CreateSystemEvent((const struct SystemEventInfo *)off_18002C5D0);
  if ( !qword_180037D90
    && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v9 = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      122,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      v9);
  }
  Block[0] = 0LL;
  Block[1] = 0LL;
  v31 = 0;
  SecurityDescriptor = StringSd::SetOwner((StringSd *)Block, v8);
  if ( SecurityDescriptor < 0 )
    goto LABEL_24;
  SecurityDescriptor = StringSd::SetGroup((StringSd *)Block, v10);
  if ( SecurityDescriptor < 0 )
    goto LABEL_24;
  v12 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)2, v11);
  v33 = v12;
  SecurityDescriptor = v12 == 0LL ? 0x8007000E : 0;
  if ( !v12 || (SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v12), SecurityDescriptor < 0) )
  {
    operator delete[](v12);
LABEL_24:
    operator delete(Block[0]);
    goto LABEL_68;
  }
  v14 = StringAce::Allow((StringAce *)L"WD", (const unsigned __int16 *)0x100000, v13);
  v34 = v14;
  SecurityDescriptor = v14 == 0LL ? 0x8007000E : 0;
  if ( !v14 )
    goto LABEL_30;
  SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v14);
  if ( SecurityDescriptor < 0 )
    goto LABEL_30;
  hMem = 0LL;
  SecurityDescriptor = StringSd::GetSecurityDescriptor((StringSd *)Block, &hMem);
  if ( SecurityDescriptor < 0 )
  {
    LocalFree(hMem);
LABEL_30:
    operator delete[](v14);
    operator delete[](v12);
    operator delete(Block[0]);
    goto LABEL_68;
  }
  EventAttributes.nLength = 24;
  EventAttributes.lpSecurityDescriptor = hMem;
  EventAttributes.bInheritHandle = 0;
  qword_180037D80 = (__int64)CreateEventW(&EventAttributes, 1, 0, L"Global\\TabletHardwarePresent");
  if ( qword_180037D80 )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 124LL);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v18 = GetLastError();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        123,
        (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
        v18);
    }
    wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService(v16, v15, v17);
  }
  LocalFree(hMem);
  operator delete[](v14);
  operator delete[](v12);
  operator delete(Block[0]);
  hMem = OpenMutexW(1u, 0, L"Global\\Windows.Machine.OOBE");
  dword_180037D34 = hMem != 0LL;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      125,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      hMem != 0LL);
  SH<void *,SH_HANDLE>::Reset(&hMem);
  CServiceModule::CreateAdjustedProcessToken(v19);
  EventAttributes.nLength = 32;
  *(&EventAttributes.nLength + 1) = 5;
  HidD_GetHidGuid((LPGUID)((char *)&EventAttributes.lpSecurityDescriptor + 4));
  *(&TokenHandle + 1) = RegisterDeviceNotificationW(hRecipient, &EventAttributes, 1u);
  if ( *(&TokenHandle + 1) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 127LL);
    }
  }
  else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v20 = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      126,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      v20);
  }
  UpdateVersionString();
  CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)&_Module);
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    v24 = L"PRESENT";
    if ( !byte_180037D30 )
      v24 = L"not present";
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      128,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      (__int64)v24);
  }
  v25 = byte_180037D30;
  if ( !byte_180037D30 )
  {
    wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService((__int64)v23, v21, v22);
    v25 = byte_180037D30;
  }
  v26 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)&_Module, v25);
  CServiceModule::StartEnabledPenProcesses((CServiceModule *)&_Module);
  CServiceModule::_CheckLicense((CServiceModule *)&_Module, v26);
  *(_QWORD *)&xmmword_180037D60 = _beginthreadex(
                                    0LL,
                                    0,
                                    (_beginthreadex_proc_type)CServiceModule::MonitorThreadProc,
                                    0LL,
                                    0,
                                    (unsigned int *)&hMem);
  if ( (_QWORD)xmmword_180037D60 )
    WaitForSingleObject(*((HANDLE *)&xmmword_180037D60 + 1), 0xFFFFFFFF);
  if ( !_Module )
    SecurityDescriptor = -2147418113;
  if ( SecurityDescriptor >= 0 )
  {
    v27 = (*(__int64 (__fastcall **)(HANDLE *, const WCHAR *, _QWORD, void (__fastcall *)(void *, unsigned __int8), __int64 *, int))(_Module + 192))(
            &WaitHandle,
            L"TabletInputService",
            *(&WaitHandle + 1),
            CServiceModule::ServiceStopCallback,
            &_Module,
            24);
    if ( v27 )
    {
      if ( v27 > 0 )
        SecurityDescriptor = (unsigned __int16)v27 | 0x80070000;
      else
        SecurityDescriptor = v27;
    }
LABEL_68:
    v5 = WPP_GLOBAL_Control;
    if ( SecurityDescriptor >= 0 )
      goto LABEL_76;
    goto LABEL_71;
  }
  v5 = WPP_GLOBAL_Control;
LABEL_71:
  if ( (_QWORD)xmmword_180037D60 )
  {
    CServiceModule::ServiceMainEnd((CServiceModule *)&_Module);
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 == (CServiceModule *)&WPP_GLOBAL_Control )
    goto LABEL_79;
  if ( (*((_BYTE *)v5 + 28) & 4) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      130LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
    v5 = WPP_GLOBAL_Control;
  }
LABEL_76:
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      131LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
    v5 = WPP_GLOBAL_Control;
  }
LABEL_79:
  v28 = *((_QWORD *)v5 + 7);
  if ( v28 )
  {
    memset_0((char *)&EventAttributes.nLength + 2, 0, 0x36uLL);
    LOWORD(EventAttributes.nLength) = 56;
    v37 = 0x20000;
    *((_BYTE *)&EventAttributes.nLength + 4) = 2;
    *((_WORD *)&EventAttributes.nLength + 3) = 1553;
    v36 = MobTabEventGuid;
    v38 = 1553;
    EtwLogTraceEvent(v28, &EventAttributes);
  }
  return SecurityDescriptor >= 0;
}
