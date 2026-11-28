/*
 * XREFs of ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140033220
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002DCC (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000F408 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x14002627C (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x140027BE0 (-SuspendPowerTransitions@@YAXXZ.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140033130 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400347BC (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x14003526C (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?ShouldDisconnectOnSleep@@YAHXZ @ 0x1400353D0 (-ShouldDisconnectOnSleep@@YAHXZ.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 *     WPP_SF_lllll @ 0x140066890 (WPP_SF_lllll.c)
 */

__int64 __fastcall WMsgPSPHandler(
        unsigned int a1,
        struct tagPOWERSTATEPARAMS *a2,
        struct _RPC_ASYNC_STATE *a3,
        int *a4)
{
  CMachine *v8; // rcx
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v17; // edi
  CMachine *v18; // rcx
  unsigned int v19; // r14d
  __int64 v20; // r8
  void *v21; // rdx
  __int64 v22; // r8
  char v23; // r9
  int v24; // edi
  __int64 v25; // rdx
  int v26; // eax
  int v27; // edx
  __int64 v28; // rcx
  struct _StateMachineSignalData *v29; // rdx
  DWORD v30; // eax
  struct _RPC_ASYNC_STATE *v31; // [rsp+40h] [rbp-30h] BYREF
  __int64 v32; // [rsp+48h] [rbp-28h]
  __int64 v33; // [rsp+50h] [rbp-20h]
  struct _RPC_ASYNC_STATE *v34; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v35; // [rsp+60h] [rbp-10h]
  __int64 v36; // [rsp+68h] [rbp-8h]
  unsigned int v37; // [rsp+A0h] [rbp+30h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      93LL,
      &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids,
      a1,
      *(_DWORD *)a2,
      *((_DWORD *)a2 + 1),
      *((_DWORD *)a2 + 2),
      *((_DWORD *)a2 + 3));
    v8 = WPP_GLOBAL_Control;
  }
  v9 = a1 - 257;
  if ( !v9 )
  {
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_30;
    v25 = 94LL;
    goto LABEL_150;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_30;
    v25 = 95LL;
    goto LABEL_150;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 96LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
    v28 = 6LL;
    v35 = *(_QWORD *)a2;
    goto LABEL_78;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v37 = 0;
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 99LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
    WlInactivityGetEASSettings(v8, &v37);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v37);
      v8 = WPP_GLOBAL_Control;
    }
    if ( (g_fLockConsoleOnWake || v37) && qword_1400B7DF0 )
    {
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v8 + 2), 101LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
      v29 = 0LL;
      v28 = 35LL;
      goto LABEL_80;
    }
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
      goto LABEL_30;
    v25 = 102LL;
    goto LABEL_150;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 98LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
    if ( (unsigned int)ShouldDisconnectOnSleep() )
      goto LABEL_96;
    WMsgDisplayOffHandler(0);
LABEL_30:
    *a4 = 0;
    return 1LL;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v8 + 2), 103LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
      v8 = WPP_GLOBAL_Control;
    }
    v15 = *((_DWORD *)a2 + 1);
    if ( v15 != 5 )
    {
      if ( v15 == 1 )
      {
        if ( !*(_DWORD *)a2 && (*((_BYTE *)a2 + 8) & 8) == 0 && byte_1400B8350 )
        {
          byte_1400B8350 = 0;
          if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
            WPP_SF_(*((_QWORD *)v8 + 2), 105LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
          v29 = 0LL;
          v28 = 5LL;
          goto LABEL_80;
        }
        goto LABEL_28;
      }
      if ( (unsigned int)(v15 - 2) <= 2 && *(_DWORD *)a2 == 2 )
      {
        if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
          goto LABEL_30;
        v25 = 106LL;
        goto LABEL_150;
      }
LABEL_28:
      if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
        goto LABEL_30;
      v25 = 107LL;
      goto LABEL_150;
    }
    if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
      goto LABEL_28;
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_30;
    v25 = 104LL;
LABEL_150:
    WPP_SF_(*((_QWORD *)v8 + 2), v25, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
    goto LABEL_30;
  }
  v17 = v14 - 1;
  if ( v17 )
  {
    v24 = v17 - 764;
    if ( v24 && v24 != 5 )
      return 1LL;
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    {
      v25 = 97LL;
      goto LABEL_150;
    }
    goto LABEL_30;
  }
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v8 + 2), 108LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
  v37 = 0;
  WlInactivityGetEASSettings(v8, &v37);
  v18 = WPP_GLOBAL_Control;
  v19 = v37;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 109LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v37);
    v18 = WPP_GLOBAL_Control;
  }
  v20 = *((unsigned int *)a2 + 1);
  if ( (_DWORD)v20 == 5 )
  {
    if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
    {
LABEL_40:
      MicrosoftTelemetryAssertTriggeredArgs("ntoskrnl.exe", *(unsigned int *)a2, v20);
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_30;
      }
      v25 = 115LL;
      goto LABEL_150;
    }
    byte_1400B8350 = 1;
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v36 = 0LL;
    v26 = 2;
    v27 = 5;
    if ( v18 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 0x40) != 0 && *((_BYTE *)v18 + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)v18 + 2), 110LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
      v26 = *(_DWORD *)a2;
      v27 = *((_DWORD *)a2 + 1);
    }
    v35 = __PAIR64__(v27, v26);
    if ( !(unsigned int)ShouldDisconnectOnSleep() )
    {
      if ( (g_fLockConsoleOnWake || v19) && qword_1400B7DF0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 111LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
        }
        if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
          SuspendPowerTransitions();
        v31 = a3;
        LODWORD(v32) = 5;
        WlStateMachineSetSignal(4LL, (struct _StateMachineSignalData *)&v34);
        WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v31);
        g_fNeedLockIgnoreEvent = 1;
        return 0LL;
      }
      v28 = 4LL;
LABEL_78:
      v29 = (struct _StateMachineSignalData *)&v34;
LABEL_80:
      WlStateMachineSetSignal(v28, v29);
      goto LABEL_30;
    }
    goto LABEL_95;
  }
  if ( (unsigned int)(v20 - 2) > 2 || *(_DWORD *)a2 != 2 )
    goto LABEL_40;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  if ( v18 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 0x40) != 0 && *((_BYTE *)v18 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v18 + 2), 112LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
  if ( (unsigned int)ShouldDisconnectOnSleep() )
  {
LABEL_95:
    SuspendPowerTransitions();
LABEL_96:
    WinStationDisconnectWrapper((CGlobalStore **)&xGlobalContext, v21, v22, v23);
    goto LABEL_30;
  }
  if ( !g_fLockConsoleOnWake && !v19 || !qword_1400B7DF0 )
  {
    if ( *((_DWORD *)qword_1400B7DE0 + 76) )
    {
      v30 = WaitForSingleObject(*((HANDLE *)qword_1400B7DE0 + 39), 0x7D0u);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 114LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids, v30);
      }
    }
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 113LL, &WPP_e739cb61a2f43c63149ef7b16a1b8e1c_Traceguids);
  }
  if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
    SuspendPowerTransitions();
  v34 = a3;
  LODWORD(v35) = 4;
  g_fNeedLockIgnoreEvent = 1;
  WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v34);
  return 0LL;
}
