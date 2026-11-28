/*
 * XREFs of ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006130
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EC0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x1800040B0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001963C (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800029F0 (-_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z.c)
 *     ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180003BCC (-OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003DB0 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005DD0 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?SystemInitialize@CPenSession@@QEAAHXZ @ 0x1800068A0 (-SystemInitialize@CPenSession@@QEAAHXZ.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006CE0 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x18000B980 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000BE4C (--2@YAPEAX_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000CDA8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18000CE00 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CtfmonWatchDog@@@wil@@CAX_NW4Reporti.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000CFE0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z @ 0x18001520C (-FindPenProcess@CServiceModule@@QEAAPEAVCPenProcess@@PEBVCPenProcessInfo@@K@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InputServiceLogon@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180015438 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_InputServiceLogon@@@wil@@CA-.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180019824 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001CA30 (WPP_SF_sD.c)
 *     WPP_SF_sll @ 0x18001CC5C (WPP_SF_sll.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18001F6C0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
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
  struct CPenSession *v13; // rdi
  int v14; // r14d
  int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // edx
  int v18; // esi
  __int64 v19; // rcx
  unsigned int v20; // eax
  int v21; // esi
  unsigned int v22; // ecx
  __int64 v23; // rdx
  const struct CPenProcessInfo *v24; // rdx
  int v25; // esi
  _DWORD *v26; // rax
  HANDLE Thread; // rax
  const struct CPenProcessInfo *v28; // rdx
  char active; // al
  struct CPenSession *PenSession; // rax
  const struct CPenProcessInfo **v31; // rcx
  __int16 v32; // [rsp+34h] [rbp-2Ch]
  int v33; // [rsp+38h] [rbp-28h] BYREF
  __int16 v34; // [rsp+3Ch] [rbp-24h]
  _BYTE v35[24]; // [rsp+40h] [rbp-20h] BYREF

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        43LL,
        &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
        "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
    {
      active = WTSGetActiveConsoleSessionId();
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        44,
        (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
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
      goto LABEL_36;
    WPP_SF_sll(
      *((_QWORD *)v10 + 2),
      49,
      a3,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2,
      a3);
    goto LABEL_60;
  }
  if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)v10 + 2),
      36,
      (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::EnsurePenSession",
      a2);
    v10 = WPP_GLOBAL_Control;
  }
  v11 = *((_DWORD *)this + 71);
  v12 = 0;
  if ( !v11 )
    goto LABEL_67;
  while ( 1 )
  {
    v13 = *(struct CPenSession **)(*((_QWORD *)this + 34) + 8LL * v12);
    if ( v13 )
    {
      if ( *((_DWORD *)v13 + 1) == a2 )
        break;
    }
    if ( ++v12 >= v11 )
      goto LABEL_67;
  }
  if ( v12 == -1 )
  {
LABEL_67:
    PenSession = CServiceModule::CreatePenSession(this, a2);
    v10 = WPP_GLOBAL_Control;
    v13 = PenSession;
  }
  if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)v10 + 2),
      37LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::EnsurePenSession");
    v10 = WPP_GLOBAL_Control;
  }
  if ( v13 )
  {
    if ( !a2 )
      goto LABEL_36;
    v14 = 0;
    if ( !*((_DWORD *)this + 17) && (a3 & 0xFFFFFFFD) == 0 )
    {
      if ( (unsigned int)CPenSession::Initialize(v13) )
      {
        v14 = 1;
      }
      else if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          45,
          (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
          a2);
      }
    }
    if ( !a3 || a6 && a3 == 2 || !a4 || a2 == WTSGetActiveConsoleSessionId() )
    {
      if ( !(unsigned int)CPenSession::SystemInitialize(v13)
        && WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          46,
          (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
          (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
          a2);
      }
      *(__m128i *)&v35[4] = _mm_load_si128((const __m128i *)&_xmm);
      *(_DWORD *)&v35[20] = 0;
      *(_DWORD *)v35 = 1;
      if ( *((_DWORD *)this + 17) )
      {
        if ( (`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
          wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetCachedFeatureEnabledState();
        LOBYTE(v32) = 0;
        v33 = 0;
        v34 = v32;
        wil_details_FeaturePropertyCache_ReportUsageToService(
          &`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data,
          13068691LL,
          &v33,
          0LL);
        CServiceModule::StartPenProcessAsSystem(
          this,
          *((const struct CPenProcessInfo **)this + 71),
          v13,
          (const struct CPenProcessStartInfo *)v35);
      }
      else if ( *((_BYTE *)v13 + 9)
             && !CServiceModule::FindPenProcess(
                   this,
                   *((const struct CPenProcessInfo **)this + 72),
                   *((_DWORD *)v13 + 1)) )
      {
        CServiceModule::OnSystemTabtipRequest(v31, v13);
      }
      if ( (`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
        wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetCachedFeatureEnabledState();
      LOBYTE(v32) = 0;
      v33 = 0;
      v34 = v32;
      wil_details_FeaturePropertyCache_ReportUsageToService(
        &`wil::Feature<__WilFeatureTraits_Feature_InputServiceLogon>::GetFeaturePropertyCache'::`2'::data,
        13068691LL,
        &v33,
        0LL);
      CServiceModule::_ProcessSessionEvents((const struct CPenProcessInfo **)&_Module, v13);
    }
    if ( !v14 || a3 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control )
        return;
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
        goto LABEL_36;
      WPP_SF_sll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        47,
        v15,
        (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
        a2,
        a3);
    }
    else
    {
      wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService();
      v16 = *((_DWORD *)this + 95);
      v17 = 0;
      v18 = *((_DWORD *)v13 + 1);
      if ( v16 )
      {
        while ( 1 )
        {
          v19 = *(_QWORD *)(*((_QWORD *)this + 46) + 8LL * v17);
          if ( v19 )
          {
            if ( *(_DWORD *)(v19 + 32) == v18 && *(_QWORD *)v19 == *((_QWORD *)this + 75) )
              break;
          }
          if ( ++v17 >= v16 )
            goto LABEL_46;
        }
      }
      else
      {
LABEL_46:
        v19 = 0LL;
      }
      v20 = *((_DWORD *)this + 95);
      if ( v19 )
      {
        *((_DWORD *)this + 193) = 0;
        SetEvent(*((HANDLE *)this + 87));
        SH<void *,SH_HANDLE>::Reset((char *)this + 648);
        CServiceModule::_RemovePenProcessesWorker(this, 1, 12, v18);
        v16 = *((_DWORD *)this + 95);
        v20 = v16;
      }
      v21 = *((_DWORD *)v13 + 1);
      v22 = 0;
      if ( v20 )
      {
        while ( 1 )
        {
          v23 = *(_QWORD *)(*((_QWORD *)this + 46) + 8LL * v22);
          if ( v23 )
          {
            if ( *(_DWORD *)(v23 + 32) == v21 && *(_QWORD *)v23 == *((_QWORD *)this + 74) )
              break;
          }
          if ( ++v22 >= v16 )
            goto LABEL_54;
        }
        *((_DWORD *)this + 192) = 0;
        SetEvent(*((HANDLE *)this + 86));
        SH<void *,SH_HANDLE>::Reset((char *)this + 640);
        CServiceModule::_RemovePenProcessesWorker(this, 1, 4, v21);
      }
LABEL_54:
      v24 = (const struct CPenProcessInfo *)*((_QWORD *)this + 73);
      *(_QWORD *)&v35[16] = 1LL;
      *(_OWORD *)v35 = 0LL;
      CServiceModule::StartPenProcessAsUser((HANDLE *)this, v24, v13, (const struct CPenProcessStartInfo *)v35);
      v25 = *((_DWORD *)v13 + 1);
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
        v26 = operator new(0x10uLL);
        *v26 = 3;
        v26[1] = v25;
        *((_QWORD *)v26 + 1) = this;
        *((_QWORD *)this + 79) = 0LL;
        Thread = CreateThread(0LL, 0LL, CServiceModule::StaticWatchDogThreadProc, v26, 0, 0LL);
        *((_QWORD *)this + 79) = Thread;
        if ( Thread )
          *((_DWORD *)this + 197) = 1;
      }
      v28 = (const struct CPenProcessInfo *)*((_QWORD *)this + 70);
      *(_QWORD *)&v35[16] = 1LL;
      *(_OWORD *)v35 = 0LL;
      CServiceModule::StartPenProcessAsUser((HANDLE *)this, v28, v13, (const struct CPenProcessStartInfo *)v35);
    }
    goto LABEL_60;
  }
  if ( v10 == (CServiceModule *)&WPP_GLOBAL_Control )
    return;
  if ( (*((_BYTE *)v10 + 28) & 4) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)v10 + 2),
      48,
      (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::_StartPenProcessesWorker",
      a2);
LABEL_60:
    v10 = WPP_GLOBAL_Control;
  }
LABEL_36:
  if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)v10 + 2),
      50LL,
      &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
      "PENSERVICE_CServiceModule::_StartPenProcessesWorker");
}
