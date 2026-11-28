/*
 * XREFs of ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026990
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x140017414 (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x14001C0F8 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140050D58 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400514E4 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140051824 (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140052254 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     WluiDisplayRequestCredentialsError @ 0x14006A904 (WluiDisplayRequestCredentialsError.c)
 */

unsigned int __fastcall WLGeneric_Logon_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  CSession *v3; // rcx
  int v4; // r15d
  int IsBoundToConsole; // eax
  CMachine *v6; // rcx
  int v7; // eax
  void *v8; // rdx
  unsigned int v9; // r8d
  unsigned __int8 v10; // r9
  unsigned int v11; // ecx
  unsigned __int16 *String; // rax
  BOOL v13; // r14d
  unsigned __int16 *v14; // rbx
  int v15; // eax
  __int128 v17; // [rsp+50h] [rbp-78h] BYREF
  __int64 v18; // [rsp+60h] [rbp-68h]
  __int128 v19; // [rsp+70h] [rbp-58h] BYREF
  __int64 v20; // [rsp+80h] [rbp-48h]
  int v21; // [rsp+D0h] [rbp+8h] BYREF
  int v22; // [rsp+D8h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int16 *v24; // [rsp+E8h] [rbp+20h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  hMem = 0LL;
  v2 = 0;
  v3 = *(CSession **)(v1 + 16);
  if ( *((_DWORD *)v3 + 37) == 1 || (v4 = 0, (unsigned int)CSession::IsRemoteLuidLogon(v3)) )
    v4 = 1;
  v22 = 0;
  v21 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_LogonFailure_Stop, *(_DWORD *)(v1 + 40));
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  v17 = 0uLL;
  v18 = 0LL;
  ToSetTimeout(IsBoundToConsole != 0 ? 120000 : 30000, &v17);
  ReportResult(v1, 0LL, 0LL, &hMem, &v21);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 272LL) )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x49u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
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
  if ( hMem && (!*(_DWORD *)(*(_QWORD *)(v1 + 16) + 336LL) || v13) )
  {
    v14 = AllocAndLoadString(0x3E8u, 0LL);
    v24 = v14;
    v15 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    v19 = 0uLL;
    v20 = 0LL;
    ToSetTimeout(v15 != 0 ? 120000 : 30000, &v19);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v1 + 44),
      *(_DWORD *)(v1 + 48),
      (_DWORD)v14,
      (_DWORD)hMem,
      v13 | 0x10,
      (__int64)&v22);
    ToResetTimeout();
    if ( v14 )
      UHHeapFree(&v24);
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
    v2 = WinStationDisconnectWrapper((struct _WLSM_GLOBAL_CONTEXT *)v1, v8, v9, v10) != 0 ? 40 : 1;
  }
  else
  {
    if ( v21 != 1 )
      v2 = 1;
    if ( v13 )
    {
      v2 = 1;
      if ( v22 == 1 )
        v2 = 42;
    }
  }
  if ( hMem )
    MemoryFree(hMem);
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 336LL) = 0;
  return WlStateMachineSetSignal(v2, 0LL);
}
