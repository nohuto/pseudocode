/*
 * XREFs of ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800178E0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?_AdjustServiceType@CServiceModule@@AEAAHH@Z @ 0x180003990 (-_AdjustServiceType@CServiceModule@@AEAAHH@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003CC0 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180003FC0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005CF0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005F60 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180006B00 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000C9C4 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C9D0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000CA10 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CA1C (--_U@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000D7F8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     memcpy_0 @ 0x18000DE12 (memcpy_0.c)
 *     memset_0 @ 0x18000DE1E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180014C2C (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800163AC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CA-AW4.c)
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180017C64 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001A06C (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001A3D0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001B3A8 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x18001B928 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 *     ?_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z @ 0x18001BB74 (-_EnableDisablePenProcessTypes@CServiceModule@@AEAAHH@Z.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x18001C284 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
 *     WPP_SF_sSl @ 0x18001D9EC (WPP_SF_sSl.c)
 *     WPP_SF_sll @ 0x18001DAA8 (WPP_SF_sll.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

__int64 __fastcall CServiceModule::_ProcessScmEvent(CServiceModule *this, struct CServiceModule::ScmEvent *a2, int a3)
{
  CServiceModule *v5; // rcx
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edx
  unsigned int v14; // r9d
  __int64 v15; // r10
  __int64 v16; // rbx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  unsigned int v27; // esi
  unsigned int v28; // r8d
  __int64 v29; // rdx
  __int64 v30; // rbx
  int v31; // edx
  unsigned int v32; // r8d
  unsigned int v33; // edx
  struct CPenSession *v34; // rbx
  _DWORD *v35; // rax
  unsigned int v36; // edx
  unsigned int v37; // eax
  unsigned int v38; // r12d
  unsigned int v39; // ecx
  int v40; // eax
  __int64 *v41; // r15
  ULONG v42; // ecx
  int v43; // ebx
  _DWORD *v44; // rax
  HANDLE Thread; // rax
  unsigned int v46; // eax
  int v47; // esi
  __int64 v48; // rdx
  bool v49; // zf
  __int64 v50; // rbx
  int v51; // edi
  int v52; // ebx
  int v53; // edx
  int v54; // ebx
  int v55; // edx
  __int64 v56; // rbx
  __int64 v57; // rdx
  const char *v58; // r9
  bool v59; // zf
  bool v60; // zf
  unsigned int v61; // eax
  unsigned int v62; // r13d
  void *v63; // rax
  void *v64; // rax
  char LastError; // al
  BOOL v66; // eax
  char v67; // cl
  __int64 v68; // rdx
  _QWORD *v69; // rcx
  int ppv; // [rsp+20h] [rbp-E0h]
  int ppva; // [rsp+20h] [rbp-E0h]
  int v72; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v73; // [rsp+44h] [rbp-BCh]
  HANDLE phToken; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pdwType; // [rsp+50h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int pvData; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v78; // [rsp+5Ch] [rbp-A4h] BYREF
  DWORD v79; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v80; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD v81; // [rsp+68h] [rbp-98h] BYREF
  DWORD v82; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v83; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v84; // [rsp+78h] [rbp-88h] BYREF
  DWORD v85; // [rsp+80h] [rbp-80h] BYREF
  DWORD v86; // [rsp+84h] [rbp-7Ch] BYREF
  int v87; // [rsp+88h] [rbp-78h] BYREF
  __int16 v88; // [rsp+8Ch] [rbp-74h]
  __int128 v89; // [rsp+90h] [rbp-70h] BYREF
  __int64 v90; // [rsp+A0h] [rbp-60h]
  __int16 v91; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v92[4]; // [rsp+AAh] [rbp-56h] BYREF
  __int16 v93; // [rsp+AEh] [rbp-52h]
  __int128 v94; // [rsp+C0h] [rbp-40h]
  int v95; // [rsp+D4h] [rbp-2Ch]
  int v96; // [rsp+D8h] [rbp-28h]
  __int16 v97; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v98[4]; // [rsp+E2h] [rbp-1Eh] BYREF
  __int16 v99; // [rsp+E6h] [rbp-1Ah]
  __int128 v100; // [rsp+F8h] [rbp-8h]
  int v101; // [rsp+10Ch] [rbp+Ch]
  int v102; // [rsp+110h] [rbp+10h]
  IID rclsid; // [rsp+118h] [rbp+18h] BYREF

  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      67LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *((_DWORD *)a2 + 4);
  v7 = *((_DWORD *)a2 + 5);
  v8 = *((_DWORD *)a2 + 6);
  if ( v6 != 14 )
  {
    if ( v6 != 11 )
    {
      if ( v6 != 128 )
      {
        if ( v6 == 129 )
        {
          if ( CoInitializeEx(0LL, 2u) >= 0 )
          {
            rclsid.Data1 = -214362662;
            *(_DWORD *)&rclsid.Data2 = 1104934548;
            *(_DWORD *)rclsid.Data4 = -1381990744;
            *(_DWORD *)&rclsid.Data4[4] = -1023349182;
            v84 = 0LL;
            if ( CoCreateInstance(&rclsid, 0LL, 1u, &GUID_839d7762_5121_4009_9234_4f0d19394f04, &v84) >= 0 )
            {
              (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v84 + 24LL))(v84, 0LL, 0LL);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v84 + 16LL))(v84);
              v84 = 0LL;
            }
            CoUninitialize();
          }
        }
        else
        {
          if ( v5 == (CServiceModule *)&WPP_GLOBAL_Control )
            return 0LL;
          if ( (*((_BYTE *)v5 + 28) & 4) == 0 )
            goto LABEL_67;
          WPP_SF_sll(*((_QWORD *)v5 + 2), 78, a3, (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent", v6, v7);
        }
        goto LABEL_66;
      }
      if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)v5 + 2),
          99LL,
          &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          "PENSERVICE_CServiceModule::OnSessionLogon");
      pcbData = 4;
      v27 = 0;
      pdwType = 0;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"LaunchUserOOBE",
             0x10000012u,
             &pdwType,
             &pvData,
             &pcbData) )
      {
        goto LABEL_75;
      }
      if ( pdwType == 4 )
      {
        v49 = pvData == 1;
        if ( pvData > 1 )
          goto LABEL_75;
      }
      else
      {
        if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
          goto LABEL_75;
        v49 = (_WORD)pvData == 49;
      }
      if ( v49 )
      {
LABEL_76:
        CServiceModule::_StartPenProcessesWorker(this, v8, WTSActive, 0, ppv, 0);
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            100LL,
            &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
            "PENSERVICE_CServiceModule::OnSessionLogon");
          v5 = WPP_GLOBAL_Control;
        }
        v28 = *((_DWORD *)this + 135);
        if ( !v28 )
          goto LABEL_67;
        v29 = *((_QWORD *)this + 66);
        while ( *(_QWORD *)(v29 + 16LL * v27) != *((_QWORD *)a2 + 4) )
        {
          if ( ++v27 >= v28 )
            goto LABEL_67;
        }
        v30 = 16LL * v27;
        UnregisterWait(*(HANDLE *)(v29 + v30 + 8));
        CloseHandle(*(HANDLE *)(*((_QWORD *)this + 66) + v30));
        v31 = *((_DWORD *)this + 135);
        if ( v27 < v31 - 1 )
        {
          memcpy_0(
            (void *)(v30 + *((_QWORD *)this + 66)),
            (const void *)(*((_QWORD *)this + 66) + 16LL * (v27 + 1)),
            16 * (v31 - v27) - 16);
          v31 = *((_DWORD *)this + 135);
        }
        *((_DWORD *)this + 135) = v31 - 1;
        goto LABEL_66;
      }
LABEL_75:
      v86 = 0;
      v85 = 4;
      RegGetValueW(
        HKEY_LOCAL_MACHINE,
        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
        L"LaunchCflScenario",
        0x10000012u,
        &v86,
        &v72,
        &v85);
      goto LABEL_76;
    }
    v50 = *((_QWORD *)v5 + 7);
    if ( v50 )
    {
      memset_0(v92, 0, 0x36uLL);
      v91 = 56;
      v95 = 0x20000;
      v94 = MobTabEventGuid;
      v92[2] = 1;
      v93 = 1555;
      v96 = 1555;
      EtwLogTraceEvent(v50, &v91);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_s(
        *((_QWORD *)v5 + 2),
        68LL,
        &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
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
        goto LABEL_184;
      if ( *((unsigned __int8 *)this + 64) + v53 + 10 * v51 != 101 )
      {
        if ( *((unsigned __int8 *)this + 64) + v53 + 10 * v51 != 110 )
        {
          if ( *((unsigned __int8 *)this + 64) + v53 + 10 * v51 != 111 )
          {
LABEL_194:
            v5 = WPP_GLOBAL_Control;
            v56 = *((_QWORD *)WPP_GLOBAL_Control + 7);
            if ( !v56 )
              goto LABEL_67;
            memset_0(v98, 0, 0x36uLL);
            v97 = 56;
            v101 = 0x20000;
            v100 = MobTabEventGuid;
            v98[2] = 2;
            v99 = 1555;
            v102 = 1555;
            EtwLogTraceEvent(v56, &v97);
            goto LABEL_66;
          }
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              71LL,
              &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
              "PENSERVICE_CServiceModule::_ProcessScmEvent");
          }
          v54 = CServiceModule::_EnableDisablePenProcessTypes(this, 1);
          CServiceModule::StartEnabledPenProcesses(this);
          CServiceModule::ShutdownDisabledPenProcesses(this);
          goto LABEL_192;
        }
LABEL_184:
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            70LL,
            &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessScmEvent");
        }
        CServiceModule::ShutdownDisabledPenProcesses(this);
        v55 = 0;
        goto LABEL_193;
      }
    }
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        69LL,
        &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        "PENSERVICE_CServiceModule::_ProcessScmEvent");
    }
    v54 = CServiceModule::_EnableDisablePenProcessTypes(this, 1);
    CServiceModule::StartEnabledPenProcesses(this);
LABEL_192:
    v55 = v54;
LABEL_193:
    CServiceModule::_CheckLicense(this, v55);
    goto LABEL_194;
  }
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v5 + 2),
      72LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::_ProcessScmEvent");
    v5 = WPP_GLOBAL_Control;
  }
  if ( v7 > 6 )
    goto LABEL_67;
  v9 = v7 - 1;
  if ( !v9 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_sd(
        *((_QWORD *)v5 + 2),
        73,
        (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
    CServiceModule::OnConsoleConnect(this, v8);
    goto LABEL_66;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)v5 + 2),
        74,
        (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
      v5 = WPP_GLOBAL_Control;
    }
    v46 = *((_DWORD *)this + 67);
    v47 = 0;
    if ( !v46 )
      goto LABEL_67;
    while ( 1 )
    {
      v48 = *(_QWORD *)(*((_QWORD *)this + 32) + 8LL * (unsigned int)v47);
      if ( v48 )
      {
        if ( *(_DWORD *)(v48 + 4) == v8 )
          break;
      }
      if ( ++v47 >= v46 )
        goto LABEL_67;
    }
    if ( v47 < 0 )
      goto LABEL_67;
    _mm_lfence();
    CServiceModule::_StopCtfmonProcess(this, 3LL, v8);
    CServiceModule::_StopCtfmonProcess(this, 4LL, v8);
    CServiceModule::_StopCtfmonProcess(this, 5LL, v8);
    v69 = *(_QWORD **)(*((_QWORD *)this + 32) + 8LL * (unsigned int)v47);
    if ( !v69[2] || !v69[3] || !v69[10] || !v69[5] )
      CServiceModule::OnSessionLogoff(this, v8);
    goto LABEL_66;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)v5 + 2),
          77,
          (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
          v8);
        v5 = WPP_GLOBAL_Control;
      }
      if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)v5 + 2),
          36,
          (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
          v8);
        v5 = WPP_GLOBAL_Control;
      }
    }
    v32 = *((_DWORD *)this + 67);
    v33 = 0;
    if ( v32 )
    {
      while ( 1 )
      {
        v34 = *(struct CPenSession **)(*((_QWORD *)this + 32) + 8LL * v33);
        if ( v34 )
        {
          if ( *((_DWORD *)v34 + 1) == v8 )
            break;
        }
        if ( ++v33 >= v32 )
          goto LABEL_107;
      }
      if ( v33 != -1 )
        goto LABEL_121;
    }
LABEL_107:
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_sd(
        *((_QWORD *)v5 + 2),
        32,
        (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::CreatePenSession",
        v8);
    v35 = operator new(0x58uLL);
    phToken = v35;
    v34 = (struct CPenSession *)v35;
    if ( v35 )
    {
      *v35 = 1;
      v35[1] = v8;
      *((_WORD *)v35 + 4) = 0;
      *((_QWORD *)v35 + 2) = 0LL;
      *((_QWORD *)v35 + 3) = 0LL;
      *((_QWORD *)v35 + 4) = 0LL;
      *((_QWORD *)v35 + 5) = 0LL;
      *((_QWORD *)v35 + 6) = 0LL;
      *((_QWORD *)v35 + 7) = 0LL;
      *((_QWORD *)v35 + 8) = 0LL;
      *((_QWORD *)v35 + 9) = 0LL;
      *((_QWORD *)v35 + 10) = 0LL;
    }
    else
    {
      v34 = 0LL;
    }
    if ( !v34 )
    {
LABEL_118:
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
        goto LABEL_124;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          33LL,
          &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          "PENSERVICE_CServiceModule::CreatePenSession");
        v5 = WPP_GLOBAL_Control;
      }
LABEL_121:
      if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)v5 + 2),
          37LL,
          &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          "PENSERVICE_CServiceModule::EnsurePenSession");
        v5 = WPP_GLOBAL_Control;
      }
LABEL_124:
      v41 = (__int64 *)*((_QWORD *)this + 71);
      v89 = 0LL;
      v90 = 1LL;
      if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)v5 + 2),
          20LL,
          &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          "PENSERVICE_CServiceModule::StartPenProcessAsUser");
        v5 = WPP_GLOBAL_Control;
      }
      if ( v41 && v34 )
      {
        if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
          WPP_SF_sSl(
            *((_QWORD *)v5 + 2),
            22,
            v32,
            (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
            v41[68],
            *((_DWORD *)v34 + 1));
        v42 = *((_DWORD *)v34 + 1);
        phToken = 0LL;
        if ( !WTSQueryUserToken(v42, &phToken) )
        {
          if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          {
            LastError = GetLastError();
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              23,
              (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
              (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
              LastError);
          }
          goto LABEL_136;
        }
        if ( !byte_1800379D0 )
        {
          v66 = RegisterWaitForSingleObject(
                  (PHANDLE)this + 21,
                  *((HANDLE *)this + 17),
                  (WAITORTIMERCALLBACK)CServiceModule::s_StartInputPersonalizationCallback,
                  this,
                  0x23E38u,
                  8u);
          v67 = byte_1800379D0;
          if ( v66 )
            v67 = 1;
          byte_1800379D0 = v67;
        }
        CServiceModule::StartPenProcessCore(
          this,
          (const struct CPenProcessInfo *)v41,
          v34,
          phToken,
          (const struct CPenProcessStartInfo *)&v89);
        SH<void *,SH_HANDLE>::Reset(&phToken);
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
        {
          goto LABEL_136;
        }
        v68 = 24LL;
      }
      else
      {
        if ( v5 == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)v5 + 28) & 4) == 0 )
          goto LABEL_136;
        v68 = 21LL;
      }
      WPP_SF_s(
        *((_QWORD *)v5 + 2),
        v68,
        &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessAsUser");
LABEL_136:
      v43 = *((_DWORD *)v34 + 1);
      if ( (`wil::Feature<__WilFeatureTraits_Feature_CtfmonWatchDog>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
        wil::Feature<__WilFeatureTraits_Feature_CtfmonWatchDog>::GetCachedFeatureEnabledState();
      LOBYTE(v73) = 3;
      v87 = 0;
      v88 = v73;
      v72 = 0;
      wil::details::ReportUsageToService(
        &`wil::Feature<__WilFeatureTraits_Feature_CtfmonWatchDog>::GetFeaturePropertyCache'::`2'::data,
        16424680LL,
        &v87,
        1LL);
      if ( *((_DWORD *)this + 193) )
      {
        SetEvent(*((HANDLE *)this + 83));
        *((_DWORD *)this + 187) = 1;
        WaitForSingleObject(*((HANDLE *)this + 89), 0x1388u);
      }
      *((_DWORD *)this + 187) = 0;
      *((_QWORD *)this + 83) = 0LL;
      *((_QWORD *)this + 83) = CreateEventW(0LL, 1, 0, 0LL);
      *((_QWORD *)this + 89) = CreateEventW(0LL, 1, 0, 0LL);
      if ( *((_QWORD *)this + 83) )
      {
        v44 = operator new(0x10uLL);
        *v44 = 3;
        v44[1] = v43;
        *((_QWORD *)v44 + 1) = this;
        *((_QWORD *)this + 77) = 0LL;
        Thread = CreateThread(0LL, 0LL, CServiceModule::StaticWatchDogThreadProc, v44, 0, 0LL);
        *((_QWORD *)this + 77) = Thread;
        if ( Thread )
          *((_DWORD *)this + 193) = 1;
      }
      goto LABEL_66;
    }
    v37 = *((_DWORD *)this + 67);
    v38 = v37 + 1;
    if ( v37 + 1 < v37 )
    {
LABEL_230:
      CPenSession::`scalar deleting destructor'(v34, v36);
      v34 = 0LL;
      goto LABEL_118;
    }
    v39 = *((_DWORD *)this + 66);
    if ( v39 >= v38 )
      goto LABEL_115;
    v36 = -2147024882;
    if ( v39 >= 0x7FFFFFFF )
    {
      v40 = -2147024882;
      goto LABEL_116;
    }
    v61 = 2 * v39;
    if ( 2 * v39 <= v38 )
      v61 = v38;
    v62 = v61;
    if ( *((CServiceModule **)this + 32) == (CServiceModule *)((char *)this + 176) )
    {
      v63 = operator new[](saturated_mul(v61, 8uLL));
      *((_QWORD *)this + 32) = v63;
      if ( !v63 )
      {
        v40 = -2147024882;
        goto LABEL_116;
      }
      memcpy_0(v63, (char *)this + 176, 8LL * *((unsigned int *)this + 66));
    }
    else
    {
      v64 = operator new[](saturated_mul(v61, 8uLL));
      phToken = v64;
      if ( !v64 )
      {
        v40 = -2147024882;
LABEL_116:
        if ( v40 >= 0 )
        {
          *(_QWORD *)(*((_QWORD *)this + 32) + 8LL * (unsigned int)(*((_DWORD *)this + 67) - 1)) = v34;
          goto LABEL_118;
        }
        goto LABEL_230;
      }
      memcpy_0(v64, *((const void **)this + 32), 8LL * *((unsigned int *)this + 66));
      operator delete[](*((void **)this + 32));
      *((_QWORD *)this + 32) = phToken;
    }
    *((_DWORD *)this + 66) = v62;
LABEL_115:
    *((_DWORD *)this + 67) = v38;
    v40 = 0;
    goto LABEL_116;
  }
  v12 = v11 - 2;
  if ( !v12 )
  {
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)v5 + 2),
          75,
          (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
          v8);
        v5 = WPP_GLOBAL_Control;
      }
      if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)v5 + 2),
          99LL,
          &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          "PENSERVICE_CServiceModule::OnSessionLogon");
    }
    v79 = 4;
    v78 = 0;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            L"LaunchUserOOBE",
            0x10000012u,
            &v78,
            &v80,
            &v79) )
    {
      if ( v78 == 4 )
      {
        v59 = v80 == 1;
        if ( v80 > 1 )
          goto LABEL_92;
      }
      else
      {
        if ( v79 != 4 || (unsigned __int16)(v80 - 48) > 1u )
          goto LABEL_92;
        v59 = (_WORD)v80 == 49;
      }
      if ( v59 )
        goto LABEL_214;
    }
LABEL_92:
    v81 = 0;
    v82 = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
           L"LaunchCflScenario",
           0x10000012u,
           &v81,
           &v83,
           &v82) )
    {
      goto LABEL_93;
    }
    if ( v81 == 4 )
    {
      v60 = v83 == 1;
      if ( v83 <= 1 )
      {
LABEL_213:
        if ( v60 )
          goto LABEL_214;
      }
    }
    else if ( v82 == 4 && (unsigned __int16)(v83 - 48) <= 1u )
    {
      v60 = (_WORD)v83 == 49;
      goto LABEL_213;
    }
LABEL_93:
    if ( CServiceModule::_DelayStartTabtip(this, v8) )
    {
LABEL_94:
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
        return 0LL;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
        goto LABEL_67;
      v57 = 100LL;
      v58 = "PENSERVICE_CServiceModule::OnSessionLogon";
      goto LABEL_198;
    }
LABEL_214:
    CServiceModule::_StartPenProcessesWorker(this, v8, WTSActive, 0, ppva, 0);
    goto LABEL_94;
  }
  if ( v12 != 1 )
    goto LABEL_67;
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)v5 + 2),
        76,
        (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_ProcessScmEvent",
        v8);
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      WPP_SF_s(
        *((_QWORD *)v5 + 2),
        101LL,
        &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        "PENSERVICE_CServiceModule::OnSessionLogoff");
  }
  CServiceModule::_RemovePenProcessesWorker(this, 1u, 4u, v8);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      38,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::RemovePenSession",
      v8);
    v5 = WPP_GLOBAL_Control;
  }
  v13 = *((_DWORD *)this + 67);
  v14 = 0;
  if ( v13 )
  {
    v15 = *((_QWORD *)this + 32);
    while ( 1 )
    {
      v16 = *(_QWORD *)(v15 + 8LL * v14);
      if ( v16 )
      {
        if ( *(_DWORD *)(v16 + 4) == v8 )
          break;
      }
      if ( ++v14 >= v13 )
        goto LABEL_53;
    }
    if ( v14 != -1 )
    {
      if ( *(_BYTE *)(v16 + 8) )
        --*((_DWORD *)this + 23);
      if ( v14 < v13 - 1 )
      {
        memcpy_0((void *)(v15 + 8LL * v14), (const void *)(v15 + 8LL * (v14 + 1)), 8 * (v13 - v14) - 8);
        v13 = *((_DWORD *)this + 67);
      }
      *((_DWORD *)this + 67) = v13 - 1;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16, 0xFFFFFFFF) == 1 )
      {
        v17 = *(void **)(v16 + 16);
        if ( v17 )
        {
          CloseHandle(v17);
          *(_QWORD *)(v16 + 16) = 0LL;
        }
        v18 = *(void **)(v16 + 24);
        if ( v18 )
        {
          CloseHandle(v18);
          *(_QWORD *)(v16 + 24) = 0LL;
        }
        v19 = *(void **)(v16 + 32);
        if ( v19 )
        {
          CloseHandle(v19);
          *(_QWORD *)(v16 + 32) = 0LL;
        }
        v20 = *(void **)(v16 + 40);
        if ( v20 )
        {
          CloseHandle(v20);
          *(_QWORD *)(v16 + 40) = 0LL;
        }
        v21 = *(void **)(v16 + 48);
        if ( v21 )
        {
          CloseHandle(v21);
          *(_QWORD *)(v16 + 48) = 0LL;
        }
        v22 = *(void **)(v16 + 56);
        if ( v22 )
        {
          CloseHandle(v22);
          *(_QWORD *)(v16 + 56) = 0LL;
        }
        v23 = *(void **)(v16 + 64);
        if ( v23 )
        {
          CloseHandle(v23);
          *(_QWORD *)(v16 + 64) = 0LL;
        }
        v24 = *(void **)(v16 + 72);
        if ( v24 )
        {
          CloseHandle(v24);
          *(_QWORD *)(v16 + 72) = 0LL;
        }
        v25 = *(void **)(v16 + 80);
        if ( v25 )
        {
          CloseHandle(v25);
          *(_QWORD *)(v16 + 80) = 0LL;
        }
        operator delete((void *)v16);
      }
      v5 = WPP_GLOBAL_Control;
    }
  }
LABEL_53:
  if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)v5 + 2),
        39LL,
        &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        "PENSERVICE_CServiceModule::RemovePenSession");
      v5 = WPP_GLOBAL_Control;
    }
    if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)v5 + 28) & 0x10) != 0 )
      {
        v57 = 102LL;
        v58 = "PENSERVICE_CServiceModule::OnSessionLogoff";
LABEL_198:
        WPP_SF_s(*((_QWORD *)v5 + 2), v57, &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids, v58);
LABEL_66:
        v5 = WPP_GLOBAL_Control;
      }
LABEL_67:
      if ( v5 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 0x10) != 0 )
        WPP_SF_s(
          *((_QWORD *)v5 + 2),
          79LL,
          &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessScmEvent");
    }
  }
  return 0LL;
}
