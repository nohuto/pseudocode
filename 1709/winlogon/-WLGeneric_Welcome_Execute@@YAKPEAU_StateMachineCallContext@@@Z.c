/*
 * XREFs of ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026320
 * Callers:
 *     <none>
 * Callees:
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140010360 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400119A0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RecordLockScreenInitialization@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4LockScreenType@@KK@Z @ 0x140012058 (-RecordLockScreenInitialization@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4LockScreenType@@KK@Z.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140012270 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvide.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400135E4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     WluiReleaseContext @ 0x14001F284 (WluiReleaseContext.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FCA0 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WluiInformLogonUI @ 0x140022354 (WluiInformLogonUI.c)
 *     WluiWaitForLockScreenDismiss @ 0x1400225D8 (WluiWaitForLockScreenDismiss.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024870 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140026C40 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WluiDisplayWelcome @ 0x140026E3C (WluiDisplayWelcome.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     SignalManagerSetSignal @ 0x14002A780 (SignalManagerSetSignal.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x14002FDA4 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140030130 (-SuspendComputer@@YAKHHHH@Z.c)
 *     PfRpcSyncPrefetchforBoot @ 0x140030714 (PfRpcSyncPrefetchforBoot.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400318C8 (-WinLogonBootShell@@YAKH@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_Welcome_Execute(struct _StateMachineCallContext *a1, unsigned __int8 a2)
{
  __int64 v3; // rbx
  int v4; // esi
  CSession *v5; // rcx
  __int64 v6; // rax
  LSTATUS ValueW; // eax
  unsigned __int64 v8; // r14
  __int64 v9; // r14
  int v10; // r9d
  int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // esi
  int v14; // edi
  unsigned int v15; // esi
  unsigned int v16; // eax
  unsigned int v17; // esi
  char *GlobalTraceLoggingActivity; // rax
  int v20; // edx
  unsigned __int8 v21; // dl
  unsigned int v22; // eax
  unsigned int v23; // r14d
  unsigned int v24; // edx
  int pvData; // [rsp+40h] [rbp-178h] BYREF
  _DWORD v26[3]; // [rsp+44h] [rbp-174h] BYREF
  GUID v27; // [rsp+50h] [rbp-168h]
  DWORD pcbData; // [rsp+60h] [rbp-158h] BYREF
  int v29; // [rsp+64h] [rbp-154h] BYREF
  int v30; // [rsp+68h] [rbp-150h] BYREF
  int v31; // [rsp+70h] [rbp-148h] BYREF
  int v32; // [rsp+78h] [rbp-140h] BYREF
  int v33; // [rsp+80h] [rbp-138h] BYREF
  unsigned int v34; // [rsp+88h] [rbp-130h] BYREF
  int v35; // [rsp+90h] [rbp-128h]
  _QWORD v36[2]; // [rsp+98h] [rbp-120h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A8h] [rbp-110h] BYREF
  EVENT_DESCRIPTOR v38; // [rsp+B8h] [rbp-100h] BYREF
  GUID ActivityId; // [rsp+D0h] [rbp-E8h] BYREF
  PVOID v40; // [rsp+E0h] [rbp-D8h] BYREF
  int v41; // [rsp+E8h] [rbp-D0h]
  int v42; // [rsp+ECh] [rbp-CCh]
  void *v43; // [rsp+F0h] [rbp-C8h]
  int v44; // [rsp+F8h] [rbp-C0h]
  int v45; // [rsp+FCh] [rbp-BCh]
  _QWORD *v46; // [rsp+100h] [rbp-B8h]
  __int64 v47; // [rsp+108h] [rbp-B0h]
  PVOID v48; // [rsp+110h] [rbp-A8h] BYREF
  int v49; // [rsp+118h] [rbp-A0h]
  int v50; // [rsp+11Ch] [rbp-9Ch]
  void *v51; // [rsp+120h] [rbp-98h]
  int v52; // [rsp+128h] [rbp-90h]
  int v53; // [rsp+12Ch] [rbp-8Ch]
  int *v54; // [rsp+130h] [rbp-88h]
  __int64 v55; // [rsp+138h] [rbp-80h]
  _QWORD v56[8]; // [rsp+140h] [rbp-78h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  v36[1] = v3;
  v4 = 0;
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_DisplayWelcomeScreen_Start, 0, 0LL);
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
    v5 = WPP_GLOBAL_Control;
  }
  v6 = *(_QWORD *)(v3 + 16);
  if ( *(_DWORD *)(v6 + 232) || *(_DWORD *)(v6 + 236) )
  {
    if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v5 + 28) & 1) != 0 && *((_BYTE *)v5 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v5 + 2), 29LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
    WaitForSingleObject(*(HANDLE *)(*(_QWORD *)(v3 + 16) + 256LL), 0xFFFFFFFF);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
    }
  }
  if ( (unsigned int)CallCheckForHiberbootRpc(0, a2) )
  {
    CSession::SwitchDesktop(*(_QWORD *)(v3 + 16), 2, 0LL, 0, 0);
    SuspendComputer(1, v20, 1, 0);
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 232LL) = 0;
    v4 = 1;
    CallCheckForHiberbootRpc(1u, v21);
    *(_DWORD *)(*(_QWORD *)(v3 + 16) + 216LL) = 0;
    v22 = WinLogonBootShell(1);
    v23 = v22;
    if ( v22 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids, v22);
      }
      v24 = 39;
      if ( v23 == 641 )
        v24 = 43;
      InternalInitiateShutdown(0, v24, 0x80020000, 0LL, 1);
    }
    RegDeleteKeyExW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\AutoLogonChecked",
      0,
      0);
  }
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 16) + 172LL) && (g_Diagnostics_Status & 1) == 0 )
  {
    *(_QWORD *)&v27.Data1 = 0x4859513267144949LL;
    *(_QWORD *)v27.Data4 = 0xD82538B437A73680uLL;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"System\\CurrentControlSet\\Services\\RdyBoost\\Diagnostics",
               L"ReadyBootTrainingCountSinceLastServicing",
               0x18u,
               0LL,
               &pvData,
               &pcbData);
    if ( (unsigned int)(ValueW - 2) <= 1 || ValueW )
      pvData = 0;
    LODWORD(v8) = 0;
    if ( pvData && (int)RtlQueryResourcePolicy(2LL, 0LL, &v29, 4LL) >= 0 && v29 == 10 )
    {
      v9 = MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0];
      v10 = PfRpcSyncPrefetchforBoot();
      v8 = (MEMORY[0x7FFE0008] - MEMORY[0x7FFE03B0] - v9) / 0x2710uLL;
    }
    else
    {
      v10 = 50;
    }
    v11 = *(_DWORD *)(*(_QWORD *)(v3 + 16) + 88LL);
    v33 = v8;
    v32 = v10;
    v31 = pvData;
    v30 = v11;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop) )
    {
      v56[0] = &v30;
      v56[1] = 4LL;
      v56[2] = &v31;
      v56[3] = 4LL;
      v56[4] = &v32;
      v56[5] = 4LL;
      v56[6] = &v33;
      v56[7] = 4LL;
      ActivityId = v27;
      EtwEventActivityIdControl(2u, &ActivityId);
      EtwEventWriteEndScenario(g_TraceRegHandle, &WLDiagEvt_SystemBootScenario_Stop, 4u, (PEVENT_DATA_DESCRIPTOR)v56);
    }
    if ( hProvider > 5u
      && (qword_1400951D0 & 0x400000000000LL) != 0
      && (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
    {
      v36[0] = GetTickCount64();
      v46 = v36;
      v47 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_140081648 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      v40 = EventInformation;
      v41 = *(unsigned __int16 *)EventInformation;
      v42 = 2;
      v43 = &unk_140081653;
      v44 = 34;
      v45 = 1;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v40);
    }
    g_Diagnostics_Status |= 1u;
  }
  if ( v4 )
    WluiInformLogonUI(2, 1, 0);
  v26[0] = 0;
  v12 = *(_QWORD *)(v3 + 16);
  if ( *(_DWORD *)(v12 + 264) )
    v13 = 4;
  else
    v13 = 0;
  if ( g_dwCreateSessionRet == 1641 )
  {
    WlDisplayStatusByResourceId(0x4B5u, 7u, 0x10u, 0LL);
    goto LABEL_67;
  }
  *(_DWORD *)(v12 + 220) = *((_DWORD *)a1 + 16) == 24;
  if ( !*(_DWORD *)(*(_QWORD *)(v3 + 16) + 236LL) )
  {
    v14 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v3);
    v35 = v14;
    if ( v14 )
    {
      v13 |= 1u;
    }
    else if ( (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v3, 0) )
    {
LABEL_44:
      if ( !v14 || v26[0] )
      {
        if ( qword_14009A5B8 )
          SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_14009A5B8);
      }
      goto LABEL_67;
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
    }
    v15 = WluiDisplayWelcome(v13, v26);
    RecordLockScreenInitialization((_QWORD *)v3, 0, v15, 0);
    if ( v15 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids, v15);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
      }
      v16 = WluiWaitForLockScreenDismiss(0LL);
      v17 = v16;
      if ( v16
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 35LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids, v16);
      }
      v34 = v17;
      GlobalTraceLoggingActivity = (char *)CGlobalStore::GetGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v3);
      if ( GlobalTraceLoggingActivity
        && hProvider > 5u
        && (qword_1400951D0 & 0x400000000000LL) != 0
        && (qword_1400951D8 & 0x400000000000LL) == qword_1400951D8 )
      {
        v54 = (int *)&v34;
        v55 = 4LL;
        *(_DWORD *)&v38.Id = ((unsigned int)&unk_1400816FD - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
        *(_DWORD *)&v38.Level = 5;
        v38.Keyword = 0x400000000000LL;
        v48 = EventInformation;
        v49 = *(unsigned __int16 *)EventInformation;
        v50 = 2;
        v51 = &unk_140081708;
        v52 = 31;
        v53 = 1;
        EtwEventWriteTransfer(
          RegHandle,
          &v38,
          (LPCGUID)(GlobalTraceLoggingActivity + 8),
          0LL,
          3u,
          (PEVENT_DATA_DESCRIPTOR)&v48);
        v14 = v35;
      }
    }
    goto LABEL_44;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
  }
  WlStateMachineSetSignal(0x25u, 0LL);
LABEL_67:
  WluiReleaseContext();
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v3);
  return 0LL;
}
