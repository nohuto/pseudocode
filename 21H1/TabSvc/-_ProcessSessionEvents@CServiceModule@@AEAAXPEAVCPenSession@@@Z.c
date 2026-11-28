/*
 * XREFs of ?_ProcessSessionEvents@CServiceModule@@AEAAXPEAVCPenSession@@@Z @ 0x180002CE0
 * Callers:
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x1800062C0 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180017F70 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C6F0 (__security_check_cookie.c)
 *     ?OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x1800182CC (-OnCtfmonRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x18001872C (-OnTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180018880 (-OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001AB74 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?StartEnabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x18001AED0 (-StartEnabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x18001B0E4 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x18001BDE8 (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18001E728 (WPP_SF_sd.c)
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x18001FEEC (-Stop@CPenProcess@@QEAAHXZ.c)
 */

void __fastcall CServiceModule::_ProcessSessionEvents(CServiceModule *this, struct CPenSession *a2)
{
  __int64 v4; // rbx
  int i; // eax
  void *v6; // rcx
  DWORD v7; // eax
  int v8; // ecx
  _QWORD *v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  CPenProcess *v12; // rbx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  bool v15; // zf
  __int64 v16; // rdx
  const char *v17; // r9
  const struct CPenProcessInfo *v18; // rdx
  _DWORD v19[2]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v20; // [rsp+38h] [rbp-90h]
  __int64 v21; // [rsp+40h] [rbp-88h]
  HANDLE Handles[8]; // [rsp+50h] [rbp-78h] BYREF

  while ( 1 )
  {
    while ( !a2 )
      ;
    v4 = 0LL;
    for ( i = 0; i < 8; ++i )
    {
      switch ( i )
      {
        case 0:
          v6 = (void *)*((_QWORD *)a2 + 2);
          goto LABEL_5;
        case 1:
          v6 = (void *)*((_QWORD *)a2 + 7);
          goto LABEL_5;
        case 2:
          v6 = (void *)*((_QWORD *)a2 + 4);
          goto LABEL_5;
        case 3:
          v6 = (void *)*((_QWORD *)a2 + 5);
          goto LABEL_5;
        case 4:
          v6 = (void *)*((_QWORD *)a2 + 6);
          goto LABEL_5;
        case 5:
          v6 = (void *)*((_QWORD *)a2 + 8);
          goto LABEL_5;
        case 6:
          v6 = (void *)*((_QWORD *)a2 + 9);
          goto LABEL_5;
        case 7:
          v6 = (void *)*((_QWORD *)a2 + 10);
LABEL_5:
          Handles[v4] = v6;
          break;
        default:
          break;
      }
      if ( Handles[v4] )
      {
        v19[v4] = i;
        v4 = (unsigned int)(v4 + 1);
      }
    }
    if ( !(_DWORD)v4 )
      break;
    v7 = WaitForMultipleObjectsEx(v4, Handles, 0, 0, 0);
    if ( v7 >= (unsigned int)v4 )
      break;
    v8 = v19[v7];
    if ( v8 == 2 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          144LL,
          &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
          "PENSERVICE_CServiceModule::_ProcessSessionEvents");
        v14 = WPP_GLOBAL_Control;
      }
      if ( *((_BYTE *)this + 64) || *((_BYTE *)a2 + 8) )
      {
        if ( v14 != &WPP_GLOBAL_Control && (*((_BYTE *)v14 + 28) & 0x10) != 0 )
          WPP_SF_sd(
            v14[2],
            111,
            (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::OnSystemTabtipRequest",
            *((_DWORD *)a2 + 1));
        v18 = (const struct CPenProcessInfo *)*((_QWORD *)this + 72);
        v20 = 1LL;
        v21 = 1LL;
        v19[0] = 1;
        v19[1] = *((_DWORD *)v18 + 3) == 0;
        CServiceModule::StartPenProcessAsSystem(this, v18, a2, (const struct CPenProcessStartInfo *)v19);
        *((_BYTE *)a2 + 9) = 1;
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          v16 = 112LL;
          v17 = "PENSERVICE_CServiceModule::OnSystemTabtipRequest";
LABEL_72:
          WPP_SF_s(v13[2], v16, &WPP_e96113d8a93d3268469038cfc2702634_Traceguids, v17);
        }
      }
    }
    else
    {
      if ( v8 != 4 )
      {
        switch ( v8 )
        {
          case 0:
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                143LL,
                &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnTabtipRequest(this, a2, 0);
            continue;
          case 1:
            CServiceModule::OnTabtipRequest(this, a2, 1);
            continue;
          case 3:
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                145LL,
                &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnUserDesktopSwitch(this, a2);
            continue;
          case 5:
            if ( !*((_BYTE *)a2 + 8) )
            {
              *((_BYTE *)a2 + 8) = 1;
              ++*((_DWORD *)this + 23);
              CServiceModule::StartEnabledPenProcesses(this);
            }
            continue;
          case 6:
            if ( *((_BYTE *)a2 + 8) )
            {
              *((_BYTE *)a2 + 8) = 0;
              v15 = (*((_DWORD *)this + 23))-- == 1;
              if ( v15 && *((_BYTE *)this + 64) )
                CServiceModule::UpdateTabletHardwarePresenceStatus(this);
              CServiceModule::ShutdownDisabledPenProcesses(this);
            }
            continue;
          case 7:
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
            {
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                147LL,
                &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
                "PENSERVICE_CServiceModule::_ProcessSessionEvents");
            }
            CServiceModule::OnCtfmonRequest(this, a2);
            continue;
          default:
            return;
        }
        return;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
      {
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            146LL,
            &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
            "PENSERVICE_CServiceModule::_ProcessSessionEvents");
          v9 = WPP_GLOBAL_Control;
        }
        if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x10) != 0 )
        {
          WPP_SF_sd(
            v9[2],
            115,
            (unsigned int)&WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::OnSecureDesktopSwitch",
            *((_DWORD *)a2 + 1));
          v9 = WPP_GLOBAL_Control;
        }
      }
      v10 = *((_DWORD *)this + 95);
      v11 = 0LL;
      if ( v10 )
      {
        while ( 1 )
        {
          v12 = *(CPenProcess **)(*((_QWORD *)this + 46) + 8 * v11);
          if ( v12 )
          {
            if ( *((_DWORD *)v12 + 8) == *((_DWORD *)a2 + 1) && *(_QWORD *)v12 == *((_QWORD *)this + 72) )
              break;
          }
          v11 = (unsigned int)(v11 + 1);
          if ( (unsigned int)v11 >= v10 )
            goto LABEL_32;
        }
        if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 0x10) != 0 )
          WPP_SF_s(
            v9[2],
            116LL,
            &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
            "PENSERVICE_CServiceModule::OnSecureDesktopSwitch");
        CPenProcess::Stop(v12);
      }
LABEL_32:
      *((_BYTE *)a2 + 9) = 0;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      {
        v16 = 117LL;
        v17 = "PENSERVICE_CServiceModule::OnSecureDesktopSwitch";
        goto LABEL_72;
      }
    }
  }
}
