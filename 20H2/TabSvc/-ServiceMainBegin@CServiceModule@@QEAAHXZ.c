/*
 * XREFs of ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180019AB8
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x1800199E0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000C15C (--_V@YAXPEAX@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000C1A8 (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000C6F0 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18000CF98 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@details@wil@@Q.c)
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x1800154B4 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001A260 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x18001A9F0 (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001AED0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001BDE8 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18001BE54 (-UpdateVersionString@@YAXXZ.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001C4AC (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001C6DC (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001E728 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x18001E7FC (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x18001EA00 (WPP_SF_sq.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x18002C110 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18002C134 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x18002C200 (-GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x18002C260 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18002C2A4 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18002C45C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z @ 0x18002C48C (-CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CServiceModule::ServiceMainBegin(CServiceModule *this)
{
  _QWORD *v1; // rcx
  __int64 v2; // rax
  char LastError; // al
  char v5; // al
  signed int SecurityDescriptor; // esi
  const unsigned __int16 *v7; // rdx
  char v8; // al
  const unsigned __int16 *v9; // rdx
  unsigned int v10; // r8d
  const unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbx
  unsigned __int16 *v13; // rcx
  unsigned int v14; // r8d
  const unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rdi
  __int64 v17; // r8
  char v18; // al
  CServiceModule *v19; // rcx
  char v20; // al
  __int64 v21; // r8
  const wchar_t *v22; // rax
  unsigned __int8 v23; // al
  int v24; // ebx
  int v25; // eax
  __int64 v26; // rcx
  HLOCAL hMem; // [rsp+48h] [rbp-49h] BYREF
  void *Block[2]; // [rsp+50h] [rbp-41h] BYREF
  __int16 v29; // [rsp+60h] [rbp-31h]
  __int64 v30; // [rsp+68h] [rbp-29h]
  const unsigned __int16 *v31; // [rsp+70h] [rbp-21h]
  const unsigned __int16 *v32; // [rsp+78h] [rbp-19h]
  _BYTE EventAttributes[52]; // [rsp+80h] [rbp-11h] BYREF
  __int16 v34; // [rsp+B4h] [rbp+23h]
  __int16 v35; // [rsp+B6h] [rbp+25h]

  v30 = -2LL;
  v1 = WPP_GLOBAL_Control;
  v2 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v2 )
  {
    memset(&EventAttributes[2], 0, 24);
    *(_OWORD *)&EventAttributes[34] = 0LL;
    v34 = 0;
    v35 = 0;
    strcpy(EventAttributes, "8");
    *(_QWORD *)&EventAttributes[44] = 0x61100020000LL;
    EventAttributes[4] = 1;
    *(_WORD *)&EventAttributes[6] = 1553;
    *(_OWORD *)&EventAttributes[24] = MobTabEventGuid;
    EtwLogTraceEvent(v2, EventAttributes);
    v1 = WPP_GLOBAL_Control;
  }
  if ( v1 != &WPP_GLOBAL_Control && (*((_BYTE *)v1 + 28) & 0x10) != 0 )
    WPP_SF_s(
      v1[2],
      120LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
  dword_180038D94 = 2;
  HIDWORD(qword_180038D98) = 0;
  *(__int64 *)((char *)&qword_180038DA0 + 4) = 0LL;
  hRecipient = RegisterServiceCtrlHandlerExW(
                 L"TabletInputService",
                 (LPHANDLER_FUNCTION_EX)CServiceModule::ServiceHandler,
                 0LL);
  if ( !hRecipient )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        121,
        (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
        LastError);
    }
    return 0LL;
  }
  CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 4u);
  qword_180038E28 = (__int64)CreateSystemEvent((const struct SystemEventInfo *)&off_18002D780);
  if ( !qword_180038E28 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v5 = GetLastError();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        122,
        (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
        v5);
    }
    SecurityDescriptor = -2147467259;
    goto LABEL_72;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 123LL);
  qword_180038E30 = (__int64)CreateSystemEvent((const struct SystemEventInfo *)&off_18002D790);
  if ( !qword_180038E30
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v8 = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      124,
      (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      v8);
  }
  Block[0] = 0LL;
  Block[1] = 0LL;
  v29 = 0;
  SecurityDescriptor = StringSd::SetOwner((StringSd *)Block, v7);
  if ( SecurityDescriptor < 0 )
    goto LABEL_24;
  SecurityDescriptor = StringSd::SetGroup((StringSd *)Block, v9);
  if ( SecurityDescriptor < 0 )
    goto LABEL_24;
  v11 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)2, v10);
  v12 = (unsigned __int16 *)v11;
  v31 = v11;
  if ( v11 )
  {
    SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v11);
    if ( SecurityDescriptor >= 0 )
    {
      v15 = StringAce::Allow((StringAce *)L"WD", (const unsigned __int16 *)0x100000, v14);
      v16 = (unsigned __int16 *)v15;
      v32 = v15;
      if ( !v15 )
      {
        SecurityDescriptor = -2147024882;
        operator delete[](0LL);
        v13 = v12;
        goto LABEL_28;
      }
      SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v15);
      if ( SecurityDescriptor >= 0 )
      {
        hMem = 0LL;
        SecurityDescriptor = StringSd::GetSecurityDescriptor((StringSd *)Block, &hMem);
        if ( SecurityDescriptor >= 0 )
        {
          *(_DWORD *)EventAttributes = 24;
          *(_QWORD *)&EventAttributes[8] = hMem;
          *(_DWORD *)&EventAttributes[16] = 0;
          qword_180038E20 = (__int64)CreateEventW(
                                       (LPSECURITY_ATTRIBUTES)EventAttributes,
                                       1,
                                       0,
                                       L"Global\\TabletHardwarePresent");
          if ( qword_180038E20 )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 126LL);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
            {
              v18 = GetLastError();
              WPP_SF_sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                125,
                (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
                v18);
            }
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetImpl'::`2'::impl,
              1u,
              v17);
          }
          LocalFree(hMem);
          operator delete[](v16);
          operator delete[](v12);
          operator delete(Block[0]);
          hMem = OpenMutexW(1u, 0, L"Global\\Windows.Machine.OOBE");
          dword_180038DC4 = hMem != 0LL;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              127,
              (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
              hMem != 0LL);
          }
          SH<void *,SH_HANDLE>::Reset(&hMem);
          CServiceModule::CreateAdjustedProcessToken(v19);
          *(_DWORD *)EventAttributes = 32;
          *(_DWORD *)&EventAttributes[4] = 5;
          HidD_GetHidGuid((LPGUID)&EventAttributes[12]);
          *(&TokenHandle + 1) = RegisterDeviceNotificationW(hRecipient, EventAttributes, 1u);
          if ( *(&TokenHandle + 1) )
          {
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 129LL);
            }
          }
          else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          {
            v20 = GetLastError();
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              128,
              (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
              v20);
          }
          UpdateVersionString();
          CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)&_Module);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            v22 = L"PRESENT";
            if ( !byte_180038DC0 )
              v22 = L"not present";
            WPP_SF_sS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              130,
              (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
              (__int64)v22);
          }
          v23 = byte_180038DC0;
          if ( !byte_180038DC0 )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetImpl'::`2'::impl,
              1u,
              v21);
            v23 = byte_180038DC0;
          }
          v24 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)&_Module, v23);
          CServiceModule::StartEnabledPenProcesses((CServiceModule *)&_Module);
          CServiceModule::_CheckLicense((CServiceModule *)&_Module, v24);
          *(_QWORD *)&xmmword_180038E00 = _beginthreadex(
                                            0LL,
                                            0,
                                            (_beginthreadex_proc_type)CServiceModule::MonitorThreadProc,
                                            0LL,
                                            0,
                                            (unsigned int *)&hMem);
          if ( (_QWORD)xmmword_180038E00 )
            WaitForSingleObject(*((HANDLE *)&xmmword_180038E00 + 1), 0xFFFFFFFF);
          if ( !_Module )
            SecurityDescriptor = -2147418113;
          if ( SecurityDescriptor < 0 )
            goto LABEL_72;
          v25 = (*(__int64 (__fastcall **)(HANDLE *, const WCHAR *, _QWORD, void (__fastcall *)(void *, unsigned __int8), __int64 *, int))(_Module + 192))(
                  &WaitHandle,
                  L"TabletInputService",
                  *(&WaitHandle + 1),
                  CServiceModule::ServiceStopCallback,
                  &_Module,
                  24);
          if ( v25 )
          {
            if ( v25 > 0 )
              SecurityDescriptor = (unsigned __int16)v25 | 0x80070000;
            else
              SecurityDescriptor = v25;
          }
LABEL_71:
          if ( SecurityDescriptor >= 0 )
            goto LABEL_77;
          goto LABEL_72;
        }
        LocalFree(hMem);
      }
      operator delete[](v16);
    }
    operator delete[](v12);
LABEL_24:
    operator delete(Block[0]);
    goto LABEL_71;
  }
  SecurityDescriptor = -2147024882;
  v13 = 0LL;
LABEL_28:
  operator delete[](v13);
  operator delete(Block[0]);
LABEL_72:
  if ( (_QWORD)xmmword_180038E00 )
    CServiceModule::ServiceMainEnd((CServiceModule *)&_Module);
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    goto LABEL_80;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      132LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
LABEL_77:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      133LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
LABEL_80:
  v26 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v26 )
  {
    memset(&EventAttributes[2], 0, 24);
    *(_OWORD *)&EventAttributes[34] = 0LL;
    v34 = 0;
    v35 = 0;
    strcpy(EventAttributes, "8");
    *(_QWORD *)&EventAttributes[44] = 0x61100020000LL;
    EventAttributes[4] = 2;
    *(_WORD *)&EventAttributes[6] = 1553;
    *(_OWORD *)&EventAttributes[24] = MobTabEventGuid;
    EtwLogTraceEvent(v26, EventAttributes);
  }
  return SecurityDescriptor >= 0;
}
