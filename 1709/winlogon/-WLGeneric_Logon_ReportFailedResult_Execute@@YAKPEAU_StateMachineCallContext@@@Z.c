/*
 * XREFs of ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005AEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x140005378 (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006920 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F670 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140028DA8 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140029BF4 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14002B410 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14002B530 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x140056680 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400681A0 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400683EC (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140068470 (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 *     WluiDisplayRequestCredentialsError @ 0x1400733E4 (WluiDisplayRequestCredentialsError.c)
 */

__int64 __fastcall WLGeneric_Logon_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  CSession *v3; // rcx
  BOOL v4; // r15d
  BOOL IsBoundToConsole; // eax
  CSession *v6; // rcx
  BOOL v7; // eax
  void *v8; // rdx
  __int64 v9; // r8
  char v10; // r9
  int v11; // ecx
  unsigned __int16 *String; // rax
  BOOL v13; // r14d
  unsigned __int16 *v14; // rbx
  BOOL v15; // eax
  __int128 v17; // [rsp+60h] [rbp-78h] BYREF
  __int64 v18; // [rsp+70h] [rbp-68h]
  __int128 v19; // [rsp+80h] [rbp-58h] BYREF
  __int64 v20; // [rsp+90h] [rbp-48h]
  int v21; // [rsp+E0h] [rbp+8h] BYREF
  int v22; // [rsp+E8h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+F0h] [rbp+18h] BYREF
  unsigned __int16 *v24; // [rsp+F8h] [rbp+20h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  hMem = 0LL;
  v2 = 0;
  v3 = *(CSession **)(v1 + 16);
  v4 = *((_DWORD *)v3 + 37) == 1 || (unsigned int)CSession::IsRemoteLuidLogon(v3);
  v22 = 0;
  v21 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_LogonFailure_Stop, *(_DWORD *)(v1 + 40));
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  v17 = 0uLL;
  v18 = 0LL;
  ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v17);
  ReportResult(v1, 0LL, 0LL, &hMem, &v21);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 264LL) )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
    }
    v2 = 1;
  }
  ProcessWluiResponse(v6, *(unsigned int *)(v1 + 44), *(unsigned int *)(v1 + 48), &v21);
  v7 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  if ( !(unsigned int)LockoutHandleFailedLogon((PLARGE_INTEGER)(v1 + 56), v7, 1) )
    v4 = 1;
  if ( *(int *)(v1 + 44) >= 0 )
  {
    if ( hMem )
      MemoryFree(hMem);
    v11 = *(_DWORD *)(v1 + 52);
    if ( v11 )
      String = AllocAndLoadString(v11, 0LL);
    else
      String = MyFormatMessage(*(_DWORD *)(v1 + 40));
    hMem = String;
  }
  v13 = *(_DWORD *)(v1 + 44) == -1073741276
     || *(_DWORD *)(v1 + 44) == -1073741714 && *(_DWORD *)(v1 + 48) == -1073741711;
  if ( hMem )
  {
    v14 = AllocAndLoadString(0x3E8u, 0LL);
    v24 = v14;
    v15 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    v19 = 0uLL;
    v20 = 0LL;
    ToSetTimeout(v15 ? 120000 : 30000, (__int64)&v19);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v1 + 44),
      *(_DWORD *)(v1 + 48),
      (_DWORD)v14,
      (_DWORD)hMem,
      v13 | 0x10,
      (__int64)&v22);
    ToResetTimeout();
    if ( v14 )
      UHHeapFree((LPVOID *)&v24);
  }
  if ( *(int *)(v1 + 44) >= 0 && hMem )
  {
    if ( *(_DWORD *)(v1 + 52) )
      UHHeapFree(&hMem);
    else
      LocalFree(hMem);
    hMem = 0LL;
  }
  if ( v4 )
  {
    v2 = WinStationDisconnectWrapper((CGlobalStore **)v1, v8, v9, v10) != 0 ? 39 : 1;
  }
  else
  {
    if ( v21 != 1 )
      v2 = 1;
    if ( v13 )
    {
      v2 = 1;
      if ( v22 == 1 )
        v2 = 41;
    }
  }
  if ( hMem )
    MemoryFree(hMem);
  return WlStateMachineSetSignal(v2, 0LL);
}
