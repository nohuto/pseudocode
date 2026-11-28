/*
 * XREFs of ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400363A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002B60 (-ShouldDisconnectOnLock@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140008C14 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?SuspendPowerTransitions@@YAXXZ @ 0x14002AB68 (-SuspendPowerTransitions@@YAXXZ.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x1400365E0 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400375C8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?WMsgDisplayOffHandler@@YAXH@Z @ 0x140037FC8 (-WMsgDisplayOffHandler@@YAXH@Z.c)
 *     ?ShouldDisconnectOnSleep@@YAHXZ @ 0x140038148 (-ShouldDisconnectOnSleep@@YAHXZ.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_lllll @ 0x14006D074 (WPP_SF_lllll.c)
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
  int v17; // edi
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
  struct _StateMachineSignalData *v28; // rdx
  __int64 v29; // rcx
  DWORD v30; // eax
  __int64 v31; // [rsp+40h] [rbp-30h] BYREF
  int v32; // [rsp+48h] [rbp-28h]
  int v33; // [rsp+4Ch] [rbp-24h]
  __int64 v34; // [rsp+50h] [rbp-20h]
  struct _RPC_ASYNC_STATE *v35; // [rsp+58h] [rbp-18h] BYREF
  int v36; // [rsp+60h] [rbp-10h]
  __int64 v37; // [rsp+64h] [rbp-Ch]
  int v38; // [rsp+6Ch] [rbp-4h]
  unsigned int v39; // [rsp+A0h] [rbp+30h] BYREF

  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_lllll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      93LL,
      &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids,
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
    goto LABEL_149;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_30;
    v25 = 95LL;
    goto LABEL_149;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 96LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
    v28 = (struct _StateMachineSignalData *)&v35;
    v36 = *(_DWORD *)a2;
    v29 = 6LL;
    LODWORD(v37) = *((_DWORD *)a2 + 1);
    goto LABEL_78;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v39 = 0;
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 99LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
    WlInactivityGetEASSettings(v8, &v39);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, v39);
      v8 = WPP_GLOBAL_Control;
    }
    if ( (g_fLockConsoleOnWake || v39) && qword_1400C7FD0 )
    {
      if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v8 + 2), 101LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
      v28 = 0LL;
      v29 = 35LL;
      goto LABEL_78;
    }
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 4u )
      goto LABEL_30;
    v25 = 102LL;
    goto LABEL_149;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v8 + 2), 98LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
    if ( (unsigned int)ShouldDisconnectOnSleep() )
      goto LABEL_94;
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
      WPP_SF_(*((_QWORD *)v8 + 2), 103LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
      v8 = WPP_GLOBAL_Control;
    }
    v15 = *((_DWORD *)a2 + 1);
    if ( v15 != 5 )
    {
      if ( v15 == 1 )
      {
        if ( !*(_DWORD *)a2 && (*((_BYTE *)a2 + 8) & 8) == 0 && byte_1400C8554 )
        {
          byte_1400C8554 = 0;
          if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
            WPP_SF_(*((_QWORD *)v8 + 2), 105LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
          v28 = 0LL;
          v29 = 5LL;
          goto LABEL_78;
        }
        goto LABEL_28;
      }
      if ( (unsigned int)(v15 - 2) <= 2 && *(_DWORD *)a2 == 2 )
      {
        if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
          goto LABEL_30;
        v25 = 106LL;
        goto LABEL_149;
      }
LABEL_28:
      if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
        goto LABEL_30;
      v25 = 107LL;
      goto LABEL_149;
    }
    if ( *(_DWORD *)a2 != 2 || (*((_BYTE *)a2 + 8) & 8) != 0 )
      goto LABEL_28;
    if ( v8 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v8 + 28) & 0x40) == 0 || *((_BYTE *)v8 + 25) < 5u )
      goto LABEL_30;
    v25 = 104LL;
LABEL_149:
    WPP_SF_(*((_QWORD *)v8 + 2), v25, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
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
      goto LABEL_149;
    }
    goto LABEL_30;
  }
  if ( v8 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 0x40) != 0 && *((_BYTE *)v8 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v8 + 2), 108LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
  v39 = 0;
  WlInactivityGetEASSettings(v8, &v39);
  v18 = WPP_GLOBAL_Control;
  v19 = v39;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 109LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, v39);
    v18 = WPP_GLOBAL_Control;
  }
  v20 = *((unsigned int *)a2 + 1);
  if ( (_DWORD)v20 != 5 )
  {
    if ( (unsigned int)(v20 - 2) > 2 || *(_DWORD *)a2 != 2 )
      goto LABEL_40;
    v37 = 0LL;
    v38 = 0;
    if ( v18 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 0x40) != 0 && *((_BYTE *)v18 + 25) >= 5u )
      WPP_SF_(*((_QWORD *)v18 + 2), 113LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
    if ( !(unsigned int)ShouldDisconnectOnSleep() )
    {
      if ( !g_fLockConsoleOnWake && !v19 || !qword_1400C7FD0 )
      {
        if ( *((_DWORD *)qword_1400C7FC0 + 76) )
        {
          v30 = WaitForSingleObject(*((HANDLE *)qword_1400C7FC0 + 39), 0x7D0u);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids, v30);
          }
        }
        goto LABEL_30;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 114LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
      }
      if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
        SuspendPowerTransitions();
      v35 = a3;
      v36 = 4;
      g_fNeedLockIgnoreEvent = 1;
      WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v35);
      return 0LL;
    }
    goto LABEL_93;
  }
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
    v25 = 116LL;
    goto LABEL_149;
  }
  byte_1400C8554 = 1;
  v31 = 0LL;
  v34 = 0LL;
  v37 = 0LL;
  v38 = 0;
  v26 = 2;
  v27 = 5;
  if ( v18 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 0x40) != 0 && *((_BYTE *)v18 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v18 + 2), 110LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
    v26 = *(_DWORD *)a2;
    v27 = *((_DWORD *)a2 + 1);
  }
  v32 = v26;
  v33 = v27;
  if ( (unsigned int)ShouldDisconnectOnSleep() )
  {
LABEL_93:
    SuspendPowerTransitions();
LABEL_94:
    WinStationDisconnectWrapper((CGlobalStore **)&xGlobalContext, v21, v22, v23);
    goto LABEL_30;
  }
  if ( !g_fLockConsoleOnWake && !v19 || !qword_1400C7FD0 )
  {
    v28 = (struct _StateMachineSignalData *)&v31;
    v29 = 4LL;
LABEL_78:
    WlStateMachineSetSignal(v29, v28);
    goto LABEL_30;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 111LL, &WPP_5cf26e552eaf327728beaf9af5ec4dda_Traceguids);
  }
  if ( ShouldDisconnectOnLock((CSession **)&xGlobalContext) )
    SuspendPowerTransitions();
  v35 = a3;
  v36 = 5;
  WlStateMachineSetSignal(4LL, (struct _StateMachineSignalData *)&v31);
  WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v35);
  g_fNeedLockIgnoreEvent = 1;
  return 0LL;
}
