/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180005F60
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002E90 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180003FC0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001A3D0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800029F0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180003A6C (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005CF0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_OpenSessionDirectory@@YAPEAXK@Z @ 0x180007870 (-_OpenSessionDirectory@@YAPEAXK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180007AF0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C9D0 (--2@YAPEAX_K@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000D7F8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18001566C (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z @ 0x18001623C (-FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800162F0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@w.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800163AC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CA-AW4.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InputServiceLogon@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180016468 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_InputServiceLogon@@@wil@@CA-.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x18001A5B8 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     WPP_SF_s @ 0x18001D820 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
 *     WPP_SF_sSl @ 0x18001D9EC (WPP_SF_sSl.c)
 *     WPP_SF_sll @ 0x18001DAA8 (WPP_SF_sll.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x18001ECB8 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x18001F010 (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ?OpenEventInSession@@YAPEAXKPEAGK@Z @ 0x18001FE3C (-OpenEventInSession@@YAPEAXKPEAGK@Z.c)
 *     WPP_SF_sSd @ 0x18002011C (WPP_SF_sSd.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CServiceModule::_StartPenProcessesWorker(
        CServiceModule *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6)
{
  CServiceModule *v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // edx
  struct CPenSession *v13; // rbx
  int v14; // r15d
  int v15; // eax
  signed int v16; // esi
  unsigned int v17; // esi
  PSECURITY_DESCRIPTOR v18; // r13
  void *v19; // rsi
  unsigned int v20; // r8d
  NTSTATUS v21; // eax
  int v22; // r8d
  HANDLE v23; // rax
  unsigned int v24; // r13d
  void *v25; // rsi
  unsigned int v26; // r8d
  NTSTATUS v27; // eax
  int v28; // r8d
  HANDLE v29; // rax
  PSECURITY_DESCRIPTOR v30; // rcx
  bool v31; // zf
  unsigned int v32; // edx
  unsigned int v33; // ecx
  CPenProcess *v34; // rsi
  unsigned int v35; // eax
  int v36; // r8d
  unsigned int v37; // ecx
  CPenProcess *v38; // rsi
  __int64 *v39; // rsi
  CServiceModule *v40; // rcx
  ULONG v41; // ecx
  int v42; // esi
  HANDLE EventW; // rax
  int v44; // r8d
  _DWORD *v45; // rax
  HANDLE Thread; // rax
  __int64 *v47; // rsi
  ULONG v48; // ecx
  char active; // al
  int v50; // edx
  struct CPenSession *PenSession; // rax
  signed int LastError; // eax
  signed int v53; // eax
  char v54; // al
  BOOL v55; // eax
  char v56; // cl
  __int64 v57; // rdx
  char v58; // al
  BOOL v59; // eax
  char v60; // cl
  __int64 v61; // rdx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+30h] [rbp-89h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-81h] BYREF
  PSECURITY_DESCRIPTOR hMem; // [rsp+40h] [rbp-79h] BYREF
  HANDLE v65; // [rsp+48h] [rbp-71h] BYREF
  _BYTE v66[24]; // [rsp+50h] [rbp-69h] BYREF
  PSECURITY_DESCRIPTOR v67; // [rsp+68h] [rbp-51h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-49h] BYREF
  _OBJECT_ATTRIBUTES v69; // [rsp+A0h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp+17h] BYREF
  unsigned int v71; // [rsp+120h] [rbp+67h]

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        43LL,
        &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        44,
        (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        active);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( a3 > 1 && (!a6 || a3 != 2) )
  {
    if ( v10 == (CServiceModule *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_BYTE *)v10 + 28) & 0x10) == 0 )
      goto LABEL_121;
    v50 = 49;
LABEL_134:
    WPP_SF_sll(
      *((_QWORD *)v10 + 2),
      v50,
      a3,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2,
      a3);
LABEL_206:
    v10 = WPP_GLOBAL_Control;
LABEL_121:
    if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
      WPP_SF_s(
        *((_QWORD *)v10 + 2),
        50LL,
        &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
    return;
  }
  if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)v10 + 2),
      36,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
      a2);
    v10 = WPP_GLOBAL_Control;
  }
  v11 = *((_DWORD *)this + 67);
  v12 = 0;
  if ( !v11 )
    goto LABEL_136;
  while ( 1 )
  {
    v13 = *(struct CPenSession **)(*((_QWORD *)this + 32) + 8LL * v12);
    if ( v13 )
    {
      if ( *((_DWORD *)v13 + 1) == a2 )
        break;
    }
    if ( ++v12 >= v11 )
      goto LABEL_136;
  }
  if ( v12 == -1 )
  {
LABEL_136:
    PenSession = CServiceModule::CreatePenSession(this, a2);
    v10 = WPP_GLOBAL_Control;
    v13 = PenSession;
  }
  if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v10 + 2),
      37LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession");
    v10 = WPP_GLOBAL_Control;
  }
  if ( !v13 )
  {
    if ( v10 == (CServiceModule *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_BYTE *)v10 + 28) & 4) == 0 )
      goto LABEL_121;
    WPP_SF_sd(
      *((_QWORD *)v10 + 2),
      48,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2);
    goto LABEL_206;
  }
  if ( !a2 )
    goto LABEL_121;
  v14 = 0;
  if ( !*((_DWORD *)this + 17) && (a3 & 0xFFFFFFFD) == 0 )
  {
    v15 = CPenSession::Initialize(v13);
    v10 = WPP_GLOBAL_Control;
    if ( v15 )
    {
      v14 = 1;
    }
    else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        45,
        (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        a2);
      v10 = WPP_GLOBAL_Control;
    }
  }
  if ( a3 && (!a6 || a3 != 2) && a4 )
  {
    if ( a2 != WTSGetActiveConsoleSessionId() )
      goto LABEL_71;
    v10 = WPP_GLOBAL_Control;
  }
  v16 = 0;
  if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)v10 + 2),
      13,
      (unsigned int)&WPP_ddc9548187dc3575ba19672f4082d490_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::SystemInitialize",
      *((_DWORD *)v13 + 1));
    v10 = WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)v13 + 4) )
  {
    SecurityDescriptor = 0LL;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
            1u,
            &SecurityDescriptor,
            0LL) )
    {
      v30 = SecurityDescriptor;
      v16 = -2147467259;
      goto LABEL_60;
    }
    v17 = *((_DWORD *)v13 + 1);
    v18 = SecurityDescriptor;
    v71 = v17;
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16LL,
        &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
        "PENSERVICE_CreateEventInSession");
    }
    EventHandle = 0LL;
    v19 = _OpenSessionDirectory(v17);
    if ( v19 )
    {
      RtlInitUnicodeString(&DestinationString, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request2");
      ObjectAttributes.SecurityDescriptor = v18;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = v19;
      ObjectAttributes.Attributes = 0;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      v21 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
      if ( v21 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        {
          WPP_SF_sSd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            17,
            v22,
            (unsigned int)"PENSERVICE_CreateEventInSession",
            (__int64)L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request2",
            v21);
        }
        EventHandle = 0LL;
      }
      NtClose(v19);
    }
    v23 = EventHandle;
    if ( !EventHandle )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          18LL,
          &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
          "PENSERVICE_CreateEventInSession");
      v23 = OpenEventInSession(v71, L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request2", v20);
      EventHandle = v23;
    }
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        19LL,
        &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
        "PENSERVICE_CreateEventInSession");
      v23 = EventHandle;
    }
    *((_QWORD *)v13 + 4) = v23;
    if ( v23 )
    {
      v16 = 0;
    }
    else
    {
      LastError = GetLastError();
      v16 = LastError;
      if ( LastError > 0 )
        v16 = (unsigned __int16)LastError | 0x80070000;
      if ( v16 < 0 )
      {
        v30 = SecurityDescriptor;
        goto LABEL_60;
      }
    }
    LocalFree(SecurityDescriptor);
    v10 = WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)v13 + 6) )
    goto LABEL_62;
  hMem = 0LL;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"O:SYG:SYD:(A;;0x1F0003;;;SY)", 1u, &hMem, 0LL) )
  {
    v24 = *((_DWORD *)v13 + 1);
    v67 = hMem;
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16LL,
        &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
        "PENSERVICE_CreateEventInSession");
    }
    v65 = 0LL;
    v25 = _OpenSessionDirectory(v24);
    if ( v25 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)v66, L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sdl");
      v69.Length = 48;
      v69.Attributes = 0;
      v69.ObjectName = (PUNICODE_STRING)v66;
      v69.SecurityQualityOfService = 0LL;
      v69.RootDirectory = v25;
      v69.SecurityDescriptor = v67;
      v27 = NtCreateEvent(&v65, 0x1F0003u, &v69, SynchronizationEvent, 0);
      if ( v27 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        {
          WPP_SF_sSd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            17,
            v28,
            (unsigned int)"PENSERVICE_CreateEventInSession",
            (__int64)L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sdl",
            v27);
        }
        v65 = 0LL;
      }
      NtClose(v25);
    }
    v29 = v65;
    if ( !v65 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          18LL,
          &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
          "PENSERVICE_CreateEventInSession");
      v29 = OpenEventInSession(v24, L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sdl", v26);
      v65 = v29;
    }
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        19LL,
        &WPP_20f0e33bf438372cb76d9f54948a9886_Traceguids,
        "PENSERVICE_CreateEventInSession");
      v29 = v65;
    }
    *((_QWORD *)v13 + 6) = v29;
    if ( v29 )
    {
      v16 = 0;
    }
    else
    {
      v53 = GetLastError();
      v16 = v53;
      if ( v53 > 0 )
        v16 = (unsigned __int16)v53 | 0x80070000;
      if ( v16 < 0 )
      {
        LocalFree(hMem);
        goto LABEL_61;
      }
    }
  }
  else
  {
    v16 = -2147467259;
  }
  v30 = hMem;
LABEL_60:
  LocalFree(v30);
LABEL_61:
  v10 = WPP_GLOBAL_Control;
LABEL_62:
  if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)v10 + 2),
      14,
      (unsigned int)&WPP_ddc9548187dc3575ba19672f4082d490_Traceguids,
      (unsigned int)"PENSERVICE_CPenSession::SystemInitialize",
      v16);
    v10 = WPP_GLOBAL_Control;
  }
  if ( v16 < 0 && v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)v10 + 2),
      46,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2);
  v31 = *((_DWORD *)this + 17) == 0;
  *(__m128i *)&v66[4] = _mm_load_si128((const __m128i *)&_xmm);
  *(_DWORD *)&v66[20] = 0;
  *(_DWORD *)v66 = 1;
  if ( v31 )
  {
    if ( *((_BYTE *)v13 + 9)
      && !CServiceModule::FindPenProcess(this, *((const struct CPenProcessInfo **)this + 70), *((_DWORD *)v13 + 1)) )
    {
      CServiceModule::OnSystemTabtipRequest((const struct CPenProcessInfo **)v10, v13);
    }
  }
  else
  {
    if ( (`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
      wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetCachedFeatureEnabledState(v10);
    LODWORD(SecurityDescriptor) = 0;
    LODWORD(EventHandle) = 0;
    BYTE4(SecurityDescriptor) = 0;
    WORD2(EventHandle) = WORD2(SecurityDescriptor);
    wil::details::ReportUsageToService(
      &`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data,
      13068691LL,
      &EventHandle,
      0LL);
    CServiceModule::StartPenProcessAsSystem(
      this,
      *((const struct CPenProcessInfo **)this + 69),
      v13,
      (const struct CPenProcessStartInfo *)v66);
  }
  if ( (`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetCachedFeatureEnabledState(v10);
  LODWORD(SecurityDescriptor) = 0;
  LODWORD(EventHandle) = 0;
  BYTE4(SecurityDescriptor) = 0;
  WORD2(EventHandle) = WORD2(SecurityDescriptor);
  wil::details::ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data,
    13068691LL,
    &EventHandle,
    0LL);
  CServiceModule::_ProcessSessionEvents((const struct CPenProcessInfo **)&_Module, v13);
LABEL_71:
  if ( !v14 || a3 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
      goto LABEL_121;
    v50 = 47;
    goto LABEL_134;
  }
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetCachedFeatureEnabledState();
  LODWORD(SecurityDescriptor) = 0;
  LODWORD(EventHandle) = 0;
  BYTE4(SecurityDescriptor) = 3;
  WORD2(EventHandle) = WORD2(SecurityDescriptor);
  wil::details::ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetFeaturePropertyCache'::`2'::data,
    11954839LL,
    &EventHandle,
    1LL);
  v32 = *((_DWORD *)this + 91);
  v33 = 0;
  if ( v32 )
  {
    while ( 1 )
    {
      v34 = *(CPenProcess **)(*((_QWORD *)this + 44) + 8LL * v33);
      if ( v34 )
      {
        if ( *((_DWORD *)v34 + 8) == *((_DWORD *)v13 + 1) && *(_QWORD *)v34 == *((_QWORD *)this + 73) )
          break;
      }
      if ( ++v33 >= v32 )
        goto LABEL_80;
    }
  }
  else
  {
LABEL_80:
    v34 = 0LL;
  }
  v35 = *((_DWORD *)this + 91);
  if ( v34 )
  {
    *((_DWORD *)this + 189) = 0;
    SetEvent(*((HANDLE *)this + 85));
    CPenProcess::Stop(v34);
    CPenProcess::Release(v34);
    SH<void *,SH_HANDLE>::Reset((char *)this + 632);
    v32 = *((_DWORD *)this + 91);
    v35 = v32;
  }
  v36 = *((_DWORD *)v13 + 1);
  v37 = 0;
  if ( v35 )
  {
    while ( 1 )
    {
      v38 = *(CPenProcess **)(*((_QWORD *)this + 44) + 8LL * v37);
      if ( v38 )
      {
        if ( *((_DWORD *)v38 + 8) == v36 && *(_QWORD *)v38 == *((_QWORD *)this + 72) )
          break;
      }
      if ( ++v37 >= v32 )
        goto LABEL_88;
    }
    *((_DWORD *)this + 188) = 0;
    SetEvent(*((HANDLE *)this + 84));
    CPenProcess::Stop(v38);
    CPenProcess::Release(v38);
    SH<void *,SH_HANDLE>::Reset((char *)this + 624);
  }
LABEL_88:
  v39 = (__int64 *)*((_QWORD *)this + 71);
  *(_OWORD *)v66 = 0LL;
  *(_QWORD *)&v66[16] = 1LL;
  v40 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsUser");
    v40 = WPP_GLOBAL_Control;
  }
  if ( !v39 )
  {
    if ( v40 == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)v40 + 28) & 4) == 0 )
      goto LABEL_101;
    v57 = 21LL;
    goto LABEL_191;
  }
  if ( v40 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v40 + 28) & 0x10) != 0 )
    WPP_SF_sSl(
      *((_QWORD *)v40 + 2),
      22,
      v36,
      (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
      v39[68],
      *((_DWORD *)v13 + 1));
  v41 = *((_DWORD *)v13 + 1);
  hMem = 0LL;
  if ( WTSQueryUserToken(v41, &hMem) )
  {
    if ( !byte_1800379D0 )
    {
      v55 = RegisterWaitForSingleObject(
              (PHANDLE)this + 21,
              *((HANDLE *)this + 17),
              (WAITORTIMERCALLBACK)CServiceModule::s_StartInputPersonalizationCallback,
              this,
              0x23E38u,
              8u);
      v56 = byte_1800379D0;
      if ( v55 )
        v56 = 1;
      byte_1800379D0 = v56;
    }
    CServiceModule::StartPenProcessCore(
      this,
      (const struct CPenProcessInfo *)v39,
      v13,
      hMem,
      (const struct CPenProcessStartInfo *)v66);
    if ( hMem )
    {
      CloseHandle(hMem);
      hMem = 0LL;
    }
    v40 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
    {
      goto LABEL_101;
    }
    v57 = 24LL;
LABEL_191:
    WPP_SF_s(
      *((_QWORD *)v40 + 2),
      v57,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsUser");
    goto LABEL_101;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
  {
    v54 = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
      v54);
  }
LABEL_101:
  v42 = *((_DWORD *)v13 + 1);
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CtfmonWatchDog>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CtfmonWatchDog>::GetCachedFeatureEnabledState();
  LODWORD(SecurityDescriptor) = 0;
  LODWORD(EventHandle) = 0;
  BYTE4(SecurityDescriptor) = 3;
  WORD2(EventHandle) = WORD2(SecurityDescriptor);
  wil::details::ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_CtfmonWatchDog>::GetFeaturePropertyCache'::`2'::data,
    16424680LL,
    &EventHandle,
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
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  v31 = *((_QWORD *)this + 83) == 0LL;
  *((_QWORD *)this + 89) = EventW;
  if ( !v31 )
  {
    v45 = operator new(0x10uLL);
    *v45 = 3;
    v45[1] = v42;
    *((_QWORD *)v45 + 1) = this;
    *((_QWORD *)this + 77) = 0LL;
    Thread = CreateThread(0LL, 0LL, CServiceModule::StaticWatchDogThreadProc, v45, 0, 0LL);
    *((_QWORD *)this + 77) = Thread;
    if ( Thread )
      *((_DWORD *)this + 193) = 1;
  }
  v47 = (__int64 *)*((_QWORD *)this + 68);
  *(_OWORD *)v66 = 0LL;
  *(_QWORD *)&v66[16] = 1LL;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      20LL,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsUser");
    v10 = WPP_GLOBAL_Control;
  }
  if ( !v47 )
  {
    if ( v10 == (CServiceModule *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_BYTE *)v10 + 28) & 4) == 0 )
      goto LABEL_121;
    v61 = 21LL;
LABEL_199:
    WPP_SF_s(
      *((_QWORD *)v10 + 2),
      v61,
      &WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessAsUser");
    goto LABEL_206;
  }
  if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
    WPP_SF_sSl(
      *((_QWORD *)v10 + 2),
      22,
      v44,
      (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
      v47[68],
      *((_DWORD *)v13 + 1));
  v48 = *((_DWORD *)v13 + 1);
  hMem = 0LL;
  if ( !WTSQueryUserToken(v48, &hMem) )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
      return;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0 )
      goto LABEL_121;
    v58 = GetLastError();
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23,
      (unsigned int)&WPP_2ca29bac5368320cc2189f64c767f55a_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::StartPenProcessAsUser",
      v58);
    goto LABEL_206;
  }
  if ( !byte_1800379D0 )
  {
    v59 = RegisterWaitForSingleObject(
            (PHANDLE)this + 21,
            *((HANDLE *)this + 17),
            (WAITORTIMERCALLBACK)CServiceModule::s_StartInputPersonalizationCallback,
            this,
            0x23E38u,
            8u);
    v60 = byte_1800379D0;
    if ( v59 )
      v60 = 1;
    byte_1800379D0 = v60;
  }
  CServiceModule::StartPenProcessCore(
    this,
    (const struct CPenProcessInfo *)v47,
    v13,
    hMem,
    (const struct CPenProcessStartInfo *)v66);
  if ( hMem )
  {
    CloseHandle(hMem);
    hMem = 0LL;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
      goto LABEL_121;
    v61 = 24LL;
    goto LABEL_199;
  }
}
