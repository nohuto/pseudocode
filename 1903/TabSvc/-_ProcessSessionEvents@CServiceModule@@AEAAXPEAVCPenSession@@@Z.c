/*
 * XREFs of ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x1800029F0
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180006130 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800168D0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C3E0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606@@@wil@@SA_NXZ @ 0x18000CFB8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606@@@.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180016D2C (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180017078 (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800171B8 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001931C (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001963C (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180019824 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001A484 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x18001C9D4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18001CA30 (WPP_SF_sD.c)
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x18001E0F0 (-Stop@CPenProcess@@QEAAHXZ.c)
 */

void __fastcall CServiceModule::_ProcessSessionEvents(const struct CPenProcessInfo **this, struct CPenSession *a2)
{
  DWORD v4; // ebx
  int i; // edx
  void *v6; // rax
  DWORD v7; // eax
  int v8; // ecx
  bool v9; // zf
  CServiceModule *v10; // r10
  unsigned int v11; // edx
  unsigned int v12; // ecx
  CPenProcess *v13; // rbx
  const struct CPenProcessInfo *v14; // rdx
  _DWORD v15[2]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v16; // [rsp+38h] [rbp-90h]
  __int64 v17; // [rsp+40h] [rbp-88h]
  HANDLE Handles[8]; // [rsp+50h] [rbp-78h] BYREF

  while ( 1 )
  {
    while ( !a2 )
      ;
    v4 = 0;
    for ( i = 0; i < 8; ++i )
    {
      switch ( i )
      {
        case 0:
          v6 = (void *)*((_QWORD *)a2 + 2);
          goto LABEL_12;
        case 1:
          v6 = (void *)*((_QWORD *)a2 + 7);
          goto LABEL_12;
        case 2:
          v6 = (void *)*((_QWORD *)a2 + 4);
          goto LABEL_12;
        case 3:
          v6 = (void *)*((_QWORD *)a2 + 5);
          goto LABEL_12;
        case 4:
          v6 = (void *)*((_QWORD *)a2 + 6);
          goto LABEL_12;
        case 5:
          v6 = (void *)*((_QWORD *)a2 + 8);
          goto LABEL_12;
        case 6:
          v6 = (void *)*((_QWORD *)a2 + 9);
          goto LABEL_12;
        case 7:
          v6 = (void *)*((_QWORD *)a2 + 10);
LABEL_12:
          Handles[v4] = v6;
          break;
        default:
          break;
      }
      if ( Handles[v4] )
        v15[v4++] = i;
    }
    if ( !v4 )
      break;
    v7 = WaitForMultipleObjectsEx(v4, Handles, 0, 0, 0);
    if ( v7 >= v4 )
      break;
    v8 = v15[v7];
    if ( v8 == 2 )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          144LL,
          &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
      }
      if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606>::__private_IsEnabled() )
        CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)this);
      if ( *((_BYTE *)this + 64) || *((_BYTE *)a2 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            111,
            (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::OnSystemTabtipRequest",
            *((_DWORD *)a2 + 1));
        }
        v14 = this[72];
        v16 = 1LL;
        v17 = 1LL;
        v15[0] = 1;
        v15[1] = *((_DWORD *)v14 + 3) == 0;
        CServiceModule::StartPenProcessAsSystem(
          (CServiceModule *)this,
          v14,
          a2,
          (const struct CPenProcessStartInfo *)v15);
        if ( !(unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606>::__private_IsEnabled() )
          *((_BYTE *)a2 + 9) = 1;
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            112LL,
            &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
            "PENSERVICE_CServiceModule::OnSystemTabtipRequest");
        }
      }
      if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_NoModernStandby_24788606>::__private_IsEnabled() )
        *((_BYTE *)a2 + 9) = 1;
    }
    else
    {
      if ( v8 != 4 )
      {
        switch ( v8 )
        {
          case 0:
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                143LL,
                &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnTabtipRequest((CServiceModule *)this, a2, 0);
            continue;
          case 1:
            CServiceModule::OnTabtipRequest((CServiceModule *)this, a2, 1);
            continue;
          case 3:
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                145LL,
                &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnUserDesktopSwitch((CServiceModule *)this, a2);
            continue;
          case 5:
            if ( !*((_BYTE *)a2 + 8) )
            {
              *((_BYTE *)a2 + 8) = 1;
              ++*((_DWORD *)this + 23);
              CServiceModule::StartEnabledPenProcesses((CServiceModule *)this);
            }
            continue;
          case 6:
            if ( *((_BYTE *)a2 + 8) )
            {
              *((_BYTE *)a2 + 8) = 0;
              v9 = (*((_DWORD *)this + 23))-- == 1;
              if ( v9 && *((_BYTE *)this + 64) )
                CServiceModule::UpdateTabletHardwarePresenceStatus((CServiceModule *)this);
              CServiceModule::ShutdownDisabledPenProcesses((CServiceModule *)this);
            }
            continue;
          case 7:
            if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                147LL,
                &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnCtfmonRequest((CServiceModule *)this, a2);
            continue;
          default:
            return;
        }
        return;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            146LL,
            &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessSessionEvents");
          v10 = WPP_GLOBAL_Control;
        }
        if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)v10 + 2),
            115,
            (unsigned int)&WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::OnSecureDesktopSwitch",
            *((_DWORD *)a2 + 1));
          v10 = WPP_GLOBAL_Control;
        }
      }
      v11 = *((_DWORD *)this + 95);
      v12 = 0;
      if ( v11 )
      {
        while ( 1 )
        {
          v13 = (CPenProcess *)*((_QWORD *)this[46] + v12);
          if ( v13 )
          {
            if ( *((_DWORD *)v13 + 8) == *((_DWORD *)a2 + 1) && *(const struct CPenProcessInfo **)v13 == this[72] )
              break;
          }
          if ( ++v12 >= v11 )
            goto LABEL_57;
        }
        if ( v10 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x10) != 0 )
          WPP_SF_s(
            *((_QWORD *)v10 + 2),
            116LL,
            &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
            "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
        CPenProcess::Stop(v13);
      }
LABEL_57:
      *((_BYTE *)a2 + 9) = 0;
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          117LL,
          &WPP_9ddb786c681d3dfc6fb46101068e8c09_Traceguids,
          "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
      }
    }
  }
}
