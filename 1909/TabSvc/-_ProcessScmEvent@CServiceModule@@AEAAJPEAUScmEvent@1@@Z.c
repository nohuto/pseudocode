/*
 * XREFs of ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800167C0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x180003AC0 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003DF0 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x1800040F0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005E10 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006170 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AAB0 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18000B9C0 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000BE80 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000BE8C (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000BECC (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000BED8 (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000C420 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000CD10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CAX_NW4Reporti.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000CE6C (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     memcpy_0 @ 0x18000D0C2 (memcpy_0.c)
 *     memset_0 @ 0x18000D0CE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D0F0 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InputServiceLogon@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180015328 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_InputServiceLogon@@@wil@@CA-.c)
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180016C04 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x1800190EC (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001940C (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001A254 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001A808 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001AA20 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001B134 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     WPP_SF_s @ 0x18001C6E4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001C740 (WPP_SF_sD.c)
 *     WPP_SF_sll @ 0x18001C96C (WPP_SF_sll.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CServiceModule::_ProcessScmEvent(CServiceModule *this, struct CServiceModule::ScmEvent *a2, int a3)
{
  CServiceModule *v5; // rax
  int v6; // ecx
  int v7; // ebx
  unsigned int v8; // r15d
  unsigned int v10; // r14d
  HANDLE v11; // r12
  PSID *v12; // rbx
  const WCHAR *v13; // rbx
  LSTATUS v14; // eax
  bool v15; // sf
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // edx
  int v20; // r14d
  unsigned int v21; // ecx
  __int64 v22; // rdx
  HANDLE v23; // rdi
  PSID *v24; // rbx
  const WCHAR *v25; // rbx
  BOOL v26; // edi
  LSTATUS v27; // eax
  bool v28; // sf
  unsigned int v29; // edx
  unsigned int v30; // ecx
  __int64 v31; // r9
  __int64 v32; // rbx
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  unsigned int v42; // edx
  unsigned int v43; // r8d
  struct CPenSession *PenSession; // rbx
  int v45; // ebx
  _DWORD *v46; // rax
  HANDLE Thread; // rax
  bool v48; // zf
  bool v49; // zf
  __int64 v50; // rbx
  int v51; // edi
  int v52; // ebx
  int v53; // ecx
  int v54; // ebx
  int v55; // edx
  __int64 v56; // rbx
  _QWORD *v57; // rcx
  bool v58; // zf
  bool v59; // zf
  bool v60; // zf
  int *v61; // r8
  int ppv; // [rsp+20h] [rbp-E0h]
  int ppva; // [rsp+20h] [rbp-E0h]
  int v64; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v65; // [rsp+44h] [rbp-BCh]
  DWORD ReturnLength; // [rsp+48h] [rbp-B8h] BYREF
  DWORD TokenInformationLength; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v68; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pdwType; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int pvData; // [rsp+5Ch] [rbp-A4h] BYREF
  DWORD v72; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v73; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v74; // [rsp+68h] [rbp-98h] BYREF
  DWORD v75; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD v76; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v77; // [rsp+74h] [rbp-8Ch] BYREF
  DWORD v78; // [rsp+78h] [rbp-88h] BYREF
  DWORD v79; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v80; // [rsp+80h] [rbp-80h] BYREF
  DWORD v81; // [rsp+84h] [rbp-7Ch] BYREF
  DWORD v82; // [rsp+88h] [rbp-78h] BYREF
  LPWSTR StringSid; // [rsp+90h] [rbp-70h] BYREF
  LPWSTR v84; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v85; // [rsp+A0h] [rbp-60h] BYREF
  int v86; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v87; // [rsp+ACh] [rbp-54h]
  DWORD v88; // [rsp+B0h] [rbp-50h] BYREF
  DWORD v89; // [rsp+B4h] [rbp-4Ch] BYREF
  int v90; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v91; // [rsp+BCh] [rbp-44h]
  HANDLE phToken; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE TokenHandle; // [rsp+C8h] [rbp-38h] BYREF
  HKEY phkResult; // [rsp+D0h] [rbp-30h] BYREF
  HKEY hkey; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v96; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v97; // [rsp+F0h] [rbp-10h]
  __int16 v98; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v99[4]; // [rsp+FAh] [rbp-6h] BYREF
  __int16 v100; // [rsp+FEh] [rbp-2h]
  __int128 v101; // [rsp+110h] [rbp+10h]
  int v102; // [rsp+124h] [rbp+24h]
  int v103; // [rsp+128h] [rbp+28h]
  __int16 v104; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v105[4]; // [rsp+132h] [rbp+32h] BYREF
  __int16 v106; // [rsp+136h] [rbp+36h]
  __int128 v107; // [rsp+148h] [rbp+48h]
  int v108; // [rsp+15Ch] [rbp+5Ch]
  int v109; // [rsp+160h] [rbp+60h]
  __int64 v110; // [rsp+168h] [rbp+68h]
  IID rclsid; // [rsp+170h] [rbp+70h] BYREF

  v110 = -2LL;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      67LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *((_DWORD *)a2 + 4);
  v7 = *((_DWORD *)a2 + 5);
  v8 = *((_DWORD *)a2 + 6);
  switch ( v6 )
  {
    case 14:
      if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)v5 + 2),
          72LL,
          &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessScmEvent");
        v5 = WPP_GLOBAL_Control;
      }
      switch ( v7 )
      {
        case 1:
          if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            WPP_SF_sD(
              *((_QWORD *)v5 + 2),
              73,
              (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
              v8);
          CServiceModule::OnConsoleConnect(this, v8);
          goto LABEL_19;
        case 2:
          if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
          {
            WPP_SF_sD(
              *((_QWORD *)v5 + 2),
              74,
              (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
              v8);
            v5 = WPP_GLOBAL_Control;
          }
          v20 = 0;
          v21 = *((_DWORD *)this + 71);
          if ( !v21 )
            goto LABEL_20;
          while ( 1 )
          {
            v22 = *(_QWORD *)(*((_QWORD *)this + 34) + 8LL * (unsigned int)v20);
            if ( v22 )
            {
              if ( *(_DWORD *)(v22 + 4) == v8 )
                break;
            }
            if ( ++v20 >= v21 )
              goto LABEL_20;
          }
          if ( v20 < 0 )
            goto LABEL_20;
          _mm_lfence();
          CServiceModule::_StopCtfmonProcess(this, 3LL, v8);
          CServiceModule::_StopCtfmonProcess(this, 4LL, v8);
          CServiceModule::_StopCtfmonProcess(this, 5LL, v8);
          v57 = *(_QWORD **)(*((_QWORD *)this + 34) + 8LL * (unsigned int)v20);
          if ( !v57[2] || !v57[3] || !v57[10] || !v57[5] || !v57[6] )
            CServiceModule::OnSessionLogoff(this, v8);
          goto LABEL_19;
        case 3:
          if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            {
              WPP_SF_sD(
                *((_QWORD *)v5 + 2),
                77,
                (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
                v8);
              v5 = WPP_GLOBAL_Control;
            }
            if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            {
              WPP_SF_sD(
                *((_QWORD *)v5 + 2),
                36,
                (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
                v8);
              v5 = WPP_GLOBAL_Control;
            }
          }
          v42 = 0;
          v43 = *((_DWORD *)this + 71);
          if ( !v43 )
            goto LABEL_150;
          while ( 1 )
          {
            PenSession = *(struct CPenSession **)(*((_QWORD *)this + 34) + 8LL * v42);
            if ( PenSession )
            {
              if ( *((_DWORD *)PenSession + 1) == v8 )
                break;
            }
            if ( ++v42 >= v43 )
              goto LABEL_150;
          }
          if ( v42 == -1 )
          {
LABEL_150:
            PenSession = CServiceModule::CreatePenSession(this, v8);
            v5 = WPP_GLOBAL_Control;
          }
          if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            WPP_SF_s(
              *((_QWORD *)v5 + 2),
              37LL,
              &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              "PENSERVICE_CServiceModule::EnsurePenSession");
          v96 = 0LL;
          v97 = 1LL;
          CServiceModule::StartPenProcessAsUser(
            this,
            *((const struct CPenProcessInfo **)this + 73),
            PenSession,
            (const struct CPenProcessStartInfo *)&v96);
          v45 = *((_DWORD *)PenSession + 1);
          wil::Feature<__WilFeatureTraits_Feature_CtfmonWatchDog>::ReportUsageToService();
          if ( *((_DWORD *)this + 197) )
          {
            SetEvent(*((HANDLE *)this + 85));
            *((_DWORD *)this + 191) = 1;
            WaitForSingleObject(*((HANDLE *)this + 91), 0x1388u);
          }
          *((_DWORD *)this + 191) = 0;
          *((_QWORD *)this + 85) = 0LL;
          *((_QWORD *)this + 85) = CreateEventW(0LL, 1, 0, 0LL);
          *((_QWORD *)this + 91) = CreateEventW(0LL, 1, 0, 0LL);
          if ( *((_QWORD *)this + 85) )
          {
            v46 = operator new(0x10uLL);
            *v46 = 3;
            v46[1] = v45;
            *((_QWORD *)v46 + 1) = this;
            *((_QWORD *)this + 79) = 0LL;
            Thread = CreateThread(0LL, 0LL, CServiceModule::StaticWatchDogThreadProc, v46, 0, 0LL);
            *((_QWORD *)this + 79) = Thread;
            if ( Thread )
              *((_DWORD *)this + 197) = 1;
          }
          goto LABEL_19;
        case 5:
          if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            {
              WPP_SF_sD(
                *((_QWORD *)v5 + 2),
                75,
                (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
                v8);
              v5 = WPP_GLOBAL_Control;
            }
            if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
              WPP_SF_s(
                *((_QWORD *)v5 + 2),
                101LL,
                &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
                "PENSERVICE_CServiceModule::OnSessionLogon");
          }
          v84 = 0LL;
          TokenHandle = 0LL;
          if ( WTSQueryUserToken(v8, &TokenHandle) )
          {
            v84 = 0LL;
            v23 = TokenHandle;
            TokenInformationLength = 0;
            if ( !GetTokenInformation(TokenHandle, TokenLogonSid, 0LL, 0, &TokenInformationLength)
              && GetLastError() == 122 )
            {
              v24 = (PSID *)operator new[](TokenInformationLength);
              if ( v24 )
              {
                if ( GetTokenInformation(v23, TokenLogonSid, v24, TokenInformationLength, &TokenInformationLength)
                  && *(_DWORD *)v24 == 1 )
                {
                  ConvertSidToStringSidW(v24[1], &v84);
                }
                operator delete[](v24);
              }
            }
          }
          v25 = v84;
          v75 = 0;
          v76 = 4;
          if ( RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
                 L"LaunchUserOOBE",
                 0x10000012u,
                 &v75,
                 &v77,
                 &v76) )
          {
            goto LABEL_82;
          }
          if ( v75 == 4 )
          {
            v58 = v77 == 1;
            if ( v77 > 1 )
              goto LABEL_82;
          }
          else
          {
            if ( v76 != 4 || (unsigned __int16)(v77 - 48) > 1u )
              goto LABEL_82;
            v58 = (_WORD)v77 == 49;
          }
          if ( v58 )
            goto LABEL_243;
LABEL_82:
          v78 = 0;
          v79 = 4;
          if ( RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
                 L"LaunchCflScenario",
                 0x10000012u,
                 &v78,
                 &v80,
                 &v79) )
          {
            goto LABEL_83;
          }
          if ( v78 == 4 )
          {
            v59 = v80 == 1;
            if ( v80 > 1 )
              goto LABEL_83;
          }
          else
          {
            if ( v79 != 4 || (unsigned __int16)(v80 - 48) > 1u )
              goto LABEL_83;
            v59 = (_WORD)v80 == 49;
          }
          if ( v59 )
            goto LABEL_243;
LABEL_83:
          v26 = 0;
          if ( !v25 )
            goto LABEL_87;
          v27 = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
                  0,
                  0x20019u,
                  &hkey);
          v28 = v27 < 0;
          if ( v27 > 0 )
            v28 = 1;
          if ( v28 )
            goto LABEL_87;
          v81 = 0;
          v82 = 4;
          if ( RegGetValueW(hkey, v25, L"CxhOnlyUse", 0x10000012u, &v81, &v68, &v82) )
            goto LABEL_242;
          if ( v81 == 4 )
          {
            v60 = v68 == 1;
            if ( v68 > 1 )
              goto LABEL_242;
            goto LABEL_241;
          }
          if ( v82 == 4 && (unsigned __int16)(v68 - 48) <= 1u )
          {
            v60 = (_WORD)v68 == 49;
LABEL_241:
            v26 = v60;
          }
LABEL_242:
          RegCloseKey(hkey);
          if ( !v26 )
          {
LABEL_87:
            if ( CServiceModule::_DelayStartTabtip(this, v8) )
              goto LABEL_88;
          }
LABEL_243:
          CServiceModule::_StartPenProcessesWorker(this, v8, WTSActive, 0, ppva, 0);
LABEL_88:
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              102LL,
              &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              "PENSERVICE_CServiceModule::OnSessionLogon");
            v5 = WPP_GLOBAL_Control;
          }
          if ( v84 )
          {
            LocalFree(v84);
            v5 = WPP_GLOBAL_Control;
          }
          if ( (char *)TokenHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
            goto LABEL_20;
          CloseHandle(TokenHandle);
          break;
        case 6:
          if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            {
              WPP_SF_sD(
                *((_QWORD *)v5 + 2),
                76,
                (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
                (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
                v8);
              v5 = WPP_GLOBAL_Control;
            }
            if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
              WPP_SF_s(
                *((_QWORD *)v5 + 2),
                103LL,
                &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
                "PENSERVICE_CServiceModule::OnSessionLogoff");
          }
          CServiceModule::_RemovePenProcessesWorker(this, 1u, 4u, v8);
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              38,
              (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::RemovePenSession",
              v8);
            v5 = WPP_GLOBAL_Control;
          }
          v29 = 0;
          v30 = *((_DWORD *)this + 71);
          if ( !v30 )
            goto LABEL_134;
          v31 = *((_QWORD *)this + 34);
          while ( 1 )
          {
            v32 = *(_QWORD *)(v31 + 8LL * v29);
            if ( v32 )
            {
              if ( *(_DWORD *)(v32 + 4) == v8 )
                break;
            }
            if ( ++v29 >= v30 )
              goto LABEL_134;
          }
          if ( v29 != -1 )
          {
            if ( *(_BYTE *)(v32 + 8) )
              --*((_DWORD *)this + 23);
            if ( v29 < v30 - 1 )
            {
              memcpy_0((void *)(v31 + 8LL * v29), (const void *)(v31 + 8LL * (v29 + 1)), 8 * (v30 - v29) - 8);
              v30 = *((_DWORD *)this + 71);
            }
            *((_DWORD *)this + 71) = v30 - 1;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v32, 0xFFFFFFFF) == 1 )
            {
              v33 = *(void **)(v32 + 16);
              if ( v33 )
              {
                CloseHandle(v33);
                *(_QWORD *)(v32 + 16) = 0LL;
              }
              v34 = *(void **)(v32 + 24);
              if ( v34 )
              {
                CloseHandle(v34);
                *(_QWORD *)(v32 + 24) = 0LL;
              }
              v35 = *(void **)(v32 + 32);
              if ( v35 )
              {
                CloseHandle(v35);
                *(_QWORD *)(v32 + 32) = 0LL;
              }
              v36 = *(void **)(v32 + 40);
              if ( v36 )
              {
                CloseHandle(v36);
                *(_QWORD *)(v32 + 40) = 0LL;
              }
              v37 = *(void **)(v32 + 48);
              if ( v37 )
              {
                CloseHandle(v37);
                *(_QWORD *)(v32 + 48) = 0LL;
              }
              v38 = *(void **)(v32 + 56);
              if ( v38 )
              {
                CloseHandle(v38);
                *(_QWORD *)(v32 + 56) = 0LL;
              }
              v39 = *(void **)(v32 + 64);
              if ( v39 )
              {
                CloseHandle(v39);
                *(_QWORD *)(v32 + 64) = 0LL;
              }
              v40 = *(void **)(v32 + 72);
              if ( v40 )
              {
                CloseHandle(v40);
                *(_QWORD *)(v32 + 72) = 0LL;
              }
              v41 = *(void **)(v32 + 80);
              if ( v41 )
              {
                CloseHandle(v41);
                *(_QWORD *)(v32 + 80) = 0LL;
              }
              operator delete((void *)v32);
            }
            v5 = WPP_GLOBAL_Control;
          }
LABEL_134:
          if ( v5 == (CServiceModule *)&WPP_GLOBAL_Control )
            return 0LL;
          if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)v5 + 2),
              39LL,
              &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              "PENSERVICE_CServiceModule::RemovePenSession");
            v5 = WPP_GLOBAL_Control;
          }
          if ( v5 == (CServiceModule *)&WPP_GLOBAL_Control )
            return 0LL;
          if ( (*((_BYTE *)v5 + 28) & 0x10) == 0 )
            goto LABEL_20;
          WPP_SF_s(
            *((_QWORD *)v5 + 2),
            104LL,
            &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
            "PENSERVICE_CServiceModule::OnSessionLogoff");
          goto LABEL_19;
        case 7:
          if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            WPP_SF_sD(
              *((_QWORD *)v5 + 2),
              78,
              (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
              v8);
          if ( (`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
            wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetCachedFeatureEnabledState();
          v64 = 0;
          LOBYTE(v65) = 0;
          v90 = 0;
          v91 = v65;
          v61 = &v90;
          goto LABEL_256;
        case 8:
          if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
            WPP_SF_sD(
              *((_QWORD *)v5 + 2),
              79,
              (unsigned int)&WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
              v8);
          if ( (`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
            wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetCachedFeatureEnabledState();
          v64 = 0;
          LOBYTE(v65) = 0;
          v86 = 0;
          v87 = v65;
          v61 = &v86;
LABEL_256:
          wil_details_FeaturePropertyCache_ReportUsageToService(
            &`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data,
            13068691LL,
            v61,
            0LL);
          goto LABEL_19;
        default:
          goto LABEL_20;
      }
      goto LABEL_19;
    case 11:
      v50 = *((_QWORD *)v5 + 7);
      if ( v50 )
      {
        memset_0(v99, 0, 0x36uLL);
        v98 = 56;
        v102 = 0x20000;
        v99[2] = 1;
        v100 = 1555;
        v101 = MobTabEventGuid;
        v103 = 1555;
        EtwLogTraceEvent(v50, &v98);
        v5 = WPP_GLOBAL_Control;
      }
      if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)v5 + 2),
          68LL,
          &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessScmEvent");
      v51 = *((unsigned __int8 *)this + 64);
      v52 = *((_DWORD *)this + 19);
      CServiceModule::UpdateTabletHardwarePresenceStatus(this);
      CServiceModule::_AdjustServiceType(this, *((unsigned __int8 *)this + 64));
      v53 = 100;
      if ( v52 == *((_DWORD *)this + 19) )
        v53 = 0;
      if ( *((unsigned __int8 *)this + 64) + v53 + 10 * v51 != 1 )
      {
        if ( *((unsigned __int8 *)this + 64) + v53 + 10 * v51 == 8 )
          goto LABEL_199;
        if ( *((unsigned __int8 *)this + 64) + v53 + 10 * v51 != 101 )
        {
          if ( *((unsigned __int8 *)this + 64) + v53 + 10 * v51 != 110 )
          {
            if ( *((unsigned __int8 *)this + 64) + v53 + 10 * v51 != 111 )
            {
LABEL_209:
              v5 = WPP_GLOBAL_Control;
              v56 = *((_QWORD *)WPP_GLOBAL_Control + 7);
              if ( !v56 )
                goto LABEL_20;
              memset_0(v105, 0, 0x36uLL);
              v104 = 56;
              v108 = 0x20000;
              v105[2] = 2;
              v106 = 1555;
              v107 = MobTabEventGuid;
              v109 = 1555;
              EtwLogTraceEvent(v56, &v104);
              goto LABEL_19;
            }
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                71LL,
                &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessScmEvent");
            }
            v54 = CServiceModule::_EnableDisablePenProcessTypes(this, 1);
            CServiceModule::StartEnabledPenProcesses(this);
            CServiceModule::ShutdownDisabledPenProcesses(this);
            goto LABEL_207;
          }
LABEL_199:
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              70LL,
              &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
              "PENSERVICE_CServiceModule::_ProcessScmEvent");
          }
          CServiceModule::ShutdownDisabledPenProcesses(this);
          v55 = 0;
          goto LABEL_208;
        }
      }
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          69LL,
          &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessScmEvent");
      }
      v54 = CServiceModule::_EnableDisablePenProcessTypes(this, 1);
      CServiceModule::StartEnabledPenProcesses(this);
LABEL_207:
      v55 = v54;
LABEL_208:
      CServiceModule::_CheckLicense(this, v55);
      goto LABEL_209;
    case 128:
      if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)v5 + 2),
          101LL,
          &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
          "PENSERVICE_CServiceModule::OnSessionLogon");
      v10 = 0;
      StringSid = 0LL;
      phToken = 0LL;
      if ( WTSQueryUserToken(v8, &phToken) )
      {
        StringSid = 0LL;
        v11 = phToken;
        ReturnLength = 0;
        if ( !GetTokenInformation(phToken, TokenLogonSid, 0LL, 0, &ReturnLength) && GetLastError() == 122 )
        {
          v12 = (PSID *)operator new[](ReturnLength);
          if ( v12 )
          {
            if ( GetTokenInformation(v11, TokenLogonSid, v12, ReturnLength, &ReturnLength) && *(_DWORD *)v12 == 1 )
              ConvertSidToStringSidW(v12[1], &StringSid);
            operator delete[](v12);
          }
        }
      }
      v13 = StringSid;
      pdwType = 0;
      pcbData = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"LaunchUserOOBE",
             0x10000012u,
             &pdwType,
             &pvData,
             &pcbData) )
      {
        goto LABEL_36;
      }
      if ( pdwType == 4 )
      {
        v48 = pvData == 1;
        if ( pvData <= 1 )
        {
LABEL_171:
          if ( v48 )
            goto LABEL_42;
        }
      }
      else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
      {
        v48 = (_WORD)pvData == 49;
        goto LABEL_171;
      }
LABEL_36:
      v72 = 0;
      v73 = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
             L"LaunchCflScenario",
             0x10000012u,
             &v72,
             &v74,
             &v73) )
      {
        goto LABEL_37;
      }
      if ( v72 == 4 )
      {
        v49 = v74 == 1;
        if ( v74 > 1 )
          goto LABEL_37;
      }
      else
      {
        if ( v73 != 4 || (unsigned __int16)(v74 - 48) > 1u )
        {
LABEL_37:
          if ( v13 )
          {
            v14 = RegOpenKeyExW(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
                    0,
                    0x20019u,
                    &phkResult);
            v15 = v14 < 0;
            if ( v14 > 0 )
              v15 = 1;
            if ( !v15 )
            {
              v88 = 0;
              v89 = 4;
              RegGetValueW(phkResult, v13, L"CxhOnlyUse", 0x10000012u, &v88, &v64, &v89);
              RegCloseKey(phkResult);
            }
          }
          goto LABEL_42;
        }
        v49 = (_WORD)v74 == 49;
      }
      if ( !v49 )
        goto LABEL_37;
LABEL_42:
      CServiceModule::_StartPenProcessesWorker(this, v8, WTSActive, 0, ppv, 0);
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          102LL,
          &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
          "PENSERVICE_CServiceModule::OnSessionLogon");
        v5 = WPP_GLOBAL_Control;
      }
      if ( StringSid )
      {
        LocalFree(StringSid);
        v5 = WPP_GLOBAL_Control;
      }
      if ( (char *)phToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        CloseHandle(phToken);
        v5 = WPP_GLOBAL_Control;
      }
      v16 = *((_DWORD *)this + 139);
      if ( !v16 )
        goto LABEL_20;
      v17 = *((_QWORD *)this + 68);
      while ( *(_QWORD *)(v17 + 16LL * v10) != *((_QWORD *)a2 + 4) )
      {
        if ( ++v10 >= v16 )
          goto LABEL_20;
      }
      v18 = 16LL * v10;
      UnregisterWait(*(HANDLE *)(v18 + v17 + 8));
      CloseHandle(*(HANDLE *)(*((_QWORD *)this + 68) + v18));
      v19 = *((_DWORD *)this + 139);
      if ( v10 < v19 - 1 )
      {
        memcpy_0(
          (void *)(v18 + *((_QWORD *)this + 68)),
          (const void *)(*((_QWORD *)this + 68) + 16LL * (v10 + 1)),
          16 * (v19 - v10) - 16);
        v19 = *((_DWORD *)this + 139);
      }
      *((_DWORD *)this + 139) = v19 - 1;
      goto LABEL_19;
    case 129:
      if ( CoInitializeEx(0LL, 2u) >= 0 )
      {
        rclsid.Data1 = -214362662;
        *(_DWORD *)&rclsid.Data2 = 1104934548;
        *(_DWORD *)rclsid.Data4 = -1381990744;
        *(_DWORD *)&rclsid.Data4[4] = -1023349182;
        v85 = 0LL;
        if ( CoCreateInstance(&rclsid, 0LL, 1u, &GUID_839d7762_5121_4009_9234_4f0d19394f04, &v85) >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v85 + 24LL))(v85, 0LL, 0LL);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v85 + 16LL))(v85);
          v85 = 0LL;
        }
        CoUninitialize();
      }
      goto LABEL_19;
  }
  if ( v5 == (CServiceModule *)&WPP_GLOBAL_Control )
    return 0LL;
  if ( (*((_BYTE *)v5 + 28) & 4) != 0 )
  {
    WPP_SF_sll(
      *((_QWORD *)v5 + 2),
      80,
      a3,
      (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
      v6,
      *((_DWORD *)a2 + 5));
LABEL_19:
    v5 = WPP_GLOBAL_Control;
  }
LABEL_20:
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      81LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
  return 0LL;
}
