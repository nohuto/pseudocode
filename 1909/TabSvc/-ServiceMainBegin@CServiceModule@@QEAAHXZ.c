/*
 * XREFs of ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001814C
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x180018010 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000BE80 (--_V@YAXPEAX@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000BECC (--3@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18000C420 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000CCB8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_.c)
 *     memset_0 @ 0x18000D0CE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D0F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ @ 0x180014370 (-CreateAdjustedProcessToken@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x180018870 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?SetServiceStatusHelper@CServiceModule@@QEAAXK@Z @ 0x180018F9C (-SetServiceStatusHelper@CServiceModule@@QEAAXK@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001940C (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001A254 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateVersionString@@YAXXZ @ 0x18001A2B4 (-UpdateVersionString@@YAXXZ.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001A808 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001AA20 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     WPP_SF_s @ 0x18001C6E4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001C740 (WPP_SF_sD.c)
 *     WPP_SF_sS @ 0x18001C808 (WPP_SF_sS.c)
 *     WPP_SF_sq @ 0x18001C9F8 (WPP_SF_sq.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x18001F094 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18001F0B8 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x18001F184 (-GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x18001F1D4 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18001F218 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18001F3D0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z @ 0x18002A13C (-CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CServiceModule::ServiceMainBegin(CServiceModule *this)
{
  CServiceModule *v1; // rcx
  __int64 v2; // rbx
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
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  char v20; // al
  CServiceModule *v21; // rcx
  char v22; // al
  __int64 v23; // rdx
  __int64 v24; // r8
  CServiceModule *v25; // rcx
  const wchar_t *v26; // rax
  unsigned __int8 v27; // al
  int v28; // ebx
  int v29; // eax
  __int64 v30; // rbx
  HLOCAL hMem; // [rsp+48h] [rbp-49h] BYREF
  void *Block[2]; // [rsp+50h] [rbp-41h] BYREF
  __int16 v33; // [rsp+60h] [rbp-31h]
  __int64 v34; // [rsp+68h] [rbp-29h]
  const unsigned __int16 *v35; // [rsp+70h] [rbp-21h]
  const unsigned __int16 *v36; // [rsp+78h] [rbp-19h]
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+80h] [rbp-11h] BYREF
  __int128 v38; // [rsp+98h] [rbp+7h]
  int v39; // [rsp+ACh] [rbp+1Bh]
  int v40; // [rsp+B0h] [rbp+1Fh]

  v34 = -2LL;
  v1 = WPP_GLOBAL_Control;
  v2 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v2 )
  {
    memset_0((char *)&EventAttributes.nLength + 2, 0, 0x36uLL);
    LOWORD(EventAttributes.nLength) = 56;
    v39 = 0x20000;
    *((_BYTE *)&EventAttributes.nLength + 4) = 1;
    *((_WORD *)&EventAttributes.nLength + 3) = 1553;
    v38 = MobTabEventGuid;
    v40 = 1553;
    EtwLogTraceEvent(v2, &EventAttributes);
    v1 = WPP_GLOBAL_Control;
  }
  if ( v1 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v1 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v1 + 2),
      120LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
  dword_180036D04 = 2;
  HIDWORD(qword_180036D08) = 0;
  *(__int64 *)((char *)&qword_180036D10 + 4) = 0LL;
  hRecipient = RegisterServiceCtrlHandlerExW(
                 L"TabletInputService",
                 (LPHANDLER_FUNCTION_EX)CServiceModule::ServiceHandler,
                 0LL);
  if ( !hRecipient )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        121,
        (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
        LastError);
    }
    return 0LL;
  }
  CServiceModule::SetServiceStatusHelper((CServiceModule *)&_Module, 4u);
  qword_180036D98 = (__int64)CreateSystemEvent((const struct SystemEventInfo *)off_18002B530);
  if ( !qword_180036D98 )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      v5 = GetLastError();
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        122,
        (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
        v5);
    }
    SecurityDescriptor = -2147467259;
    goto LABEL_72;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 123LL);
  qword_180036DA0 = (__int64)CreateSystemEvent((const struct SystemEventInfo *)off_18002B5C0);
  if ( !qword_180036DA0
    && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v8 = GetLastError();
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      124,
      (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
      v8);
  }
  Block[0] = 0LL;
  Block[1] = 0LL;
  v33 = 0;
  SecurityDescriptor = StringSd::SetOwner((StringSd *)Block, v7);
  if ( SecurityDescriptor < 0 )
    goto LABEL_24;
  SecurityDescriptor = StringSd::SetGroup((StringSd *)Block, v9);
  if ( SecurityDescriptor < 0 )
    goto LABEL_24;
  v11 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)2, v10);
  v12 = (unsigned __int16 *)v11;
  v35 = v11;
  if ( v11 )
  {
    SecurityDescriptor = StringSd::AddDaclAce((StringSd *)Block, v11);
    if ( SecurityDescriptor >= 0 )
    {
      v15 = StringAce::Allow((StringAce *)L"WD", (const unsigned __int16 *)0x100000, v14);
      v16 = (unsigned __int16 *)v15;
      v36 = v15;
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
          EventAttributes.nLength = 24;
          EventAttributes.lpSecurityDescriptor = hMem;
          EventAttributes.bInheritHandle = 0;
          qword_180036D90 = (__int64)CreateEventW(&EventAttributes, 1, 0, L"Global\\TabletHardwarePresent");
          if ( qword_180036D90 )
          {
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 126LL);
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
            {
              v20 = GetLastError();
              WPP_SF_sD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                125,
                (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
                v20);
            }
            wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService(v18, v17, v19);
          }
          LocalFree(hMem);
          operator delete[](v16);
          operator delete[](v12);
          operator delete(Block[0]);
          hMem = OpenMutexW(1u, 0, L"Global\\Windows.Machine.OOBE");
          dword_180036D34 = hMem != 0LL;
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              127,
              (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
              hMem != 0LL);
          }
          SH<void *,SH_HANDLE>::Reset(&hMem);
          CServiceModule::CreateAdjustedProcessToken(v21);
          EventAttributes.nLength = 32;
          *(&EventAttributes.nLength + 1) = 5;
          HidD_GetHidGuid((LPGUID)((char *)&EventAttributes.lpSecurityDescriptor + 4));
          *(&TokenHandle + 1) = RegisterDeviceNotificationW(hRecipient, &EventAttributes, 1u);
          if ( *(&TokenHandle + 1) )
          {
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 2), 129LL);
            }
          }
          else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
                 && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          {
            v22 = GetLastError();
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              128,
              (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
              v22);
          }
          UpdateVersionString();
          CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)&_Module);
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            v26 = L"PRESENT";
            if ( !byte_180036D30 )
              v26 = L"not present";
            WPP_SF_sS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              130,
              (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::ServiceMainBegin",
              (__int64)v26);
          }
          v27 = byte_180036D30;
          if ( !byte_180036D30 )
          {
            wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService(
              (__int64)v25,
              v23,
              v24);
            v27 = byte_180036D30;
          }
          v28 = CServiceModule::_EnableDisablePenProcessTypes((CServiceModule *)&_Module, v27);
          CServiceModule::StartEnabledPenProcesses((CServiceModule *)&_Module);
          CServiceModule::_CheckLicense((CServiceModule *)&_Module, v28);
          *(_QWORD *)&xmmword_180036D70 = _beginthreadex(
                                            0LL,
                                            0,
                                            (_beginthreadex_proc_type)CServiceModule::MonitorThreadProc,
                                            0LL,
                                            0,
                                            (unsigned int *)&hMem);
          if ( (_QWORD)xmmword_180036D70 )
            WaitForSingleObject(*((HANDLE *)&xmmword_180036D70 + 1), 0xFFFFFFFF);
          if ( !_Module )
            SecurityDescriptor = -2147418113;
          if ( SecurityDescriptor < 0 )
            goto LABEL_72;
          v29 = (*(__int64 (__fastcall **)(HANDLE *, const WCHAR *, _QWORD, void (__fastcall *)(void *, unsigned __int8), __int64 *, int))(_Module + 192))(
                  &WaitHandle,
                  L"TabletInputService",
                  *(&WaitHandle + 1),
                  CServiceModule::ServiceStopCallback,
                  &_Module,
                  24);
          if ( v29 )
          {
            if ( v29 > 0 )
              SecurityDescriptor = (unsigned __int16)v29 | 0x80070000;
            else
              SecurityDescriptor = v29;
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
  if ( (_QWORD)xmmword_180036D70 )
    CServiceModule::ServiceMainEnd((CServiceModule *)&_Module);
  if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
    goto LABEL_80;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      132LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
LABEL_77:
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      133LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainBegin");
LABEL_80:
  v30 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v30 )
  {
    memset_0((char *)&EventAttributes.nLength + 2, 0, 0x36uLL);
    LOWORD(EventAttributes.nLength) = 56;
    v39 = 0x20000;
    *((_BYTE *)&EventAttributes.nLength + 4) = 2;
    *((_WORD *)&EventAttributes.nLength + 3) = 1553;
    v38 = MobTabEventGuid;
    v40 = 1553;
    EtwLogTraceEvent(v30, &EventAttributes);
  }
  return SecurityDescriptor >= 0;
}
