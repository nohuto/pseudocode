/*
 * XREFs of ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006C360
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140004070 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A780 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiReportResult @ 0x14001CED0 (WluiReportResult.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14001EAF0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001EBF4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14001ED2C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140069C40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x14006D330 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400865E4 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140086858 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     WluiDisplayRequestCredentialsError @ 0x1400953FC (WluiDisplayRequestCredentialsError.c)
 */

__int64 __fastcall WLGeneric_Unlock_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  unsigned __int16 *v3; // r14
  CSession *v4; // rcx
  BOOL IsBoundToConsole; // eax
  BOOL v6; // r12d
  int v7; // ecx
  unsigned __int16 *String; // rax
  BOOL v9; // r15d
  unsigned __int16 *v11; // [rsp+48h] [rbp-80h] BYREF
  __int128 v12; // [rsp+50h] [rbp-78h] BYREF
  __int64 v13; // [rsp+60h] [rbp-68h]
  __int128 v14; // [rsp+70h] [rbp-58h] BYREF
  __int64 v15; // [rsp+80h] [rbp-48h]
  int v16; // [rsp+D0h] [rbp+8h] BYREF
  int v17; // [rsp+D8h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int16 *v19; // [rsp+E8h] [rbp+20h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  hMem = 0LL;
  v3 = 0LL;
  v19 = 0LL;
  v17 = 0;
  v16 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x81u, (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_UnlockFailure_Stop, *(_DWORD *)(v1 + 48));
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v12);
  WluiReportResult(1, *(_DWORD *)(v1 + 52), *(_DWORD *)(v1 + 56), 0LL, 0LL, 0LL, &hMem, &v16);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x82u, (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 296LL) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x83u, (__int64)&WPP_4802b15cfb52396892c9e926c3e3e856_Traceguids);
    }
    v2 = 1;
  }
  ProcessWluiResponse(v4, *(unsigned int *)(v1 + 52), *(unsigned int *)(v1 + 56), &v16);
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  v6 = LockoutHandleFailedLogon((PLARGE_INTEGER)(v1 + 64), IsBoundToConsole, 0) != 0;
  if ( *(int *)(v1 + 52) >= 0 )
  {
    if ( hMem )
    {
      MemoryFree(hMem);
      hMem = 0LL;
    }
    v7 = *(_DWORD *)(v1 + 60);
    if ( v7 )
    {
      String = AllocAndLoadString(v7, 0LL);
      v3 = String;
      v19 = String;
    }
    else
    {
      String = MyFormatMessage(*(_DWORD *)(v1 + 48));
    }
    hMem = String;
  }
  v9 = *(_DWORD *)(v1 + 52) == -1073741276 || *(_DWORD *)(v1 + 52) == -1073741714 && *(_DWORD *)(v1 + 56) == -1073741711;
  if ( hMem )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(v1 + 16) + 360LL) )
    {
      v11 = AllocAndLoadString(0x3E8u, 0LL);
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      ToSetTimeout(0x1D4C0u, (__int64)&v14);
      WluiDisplayRequestCredentialsError(
        *(_DWORD *)(v1 + 52),
        *(_DWORD *)(v1 + 56),
        (_DWORD)v11,
        (_DWORD)hMem,
        v9 | 0x10,
        (__int64)&v17);
      ToResetTimeout();
      if ( v11 )
        UHHeapFree((LPVOID *)&v11);
    }
  }
  if ( !v6 || v16 != 1 )
    v2 = 1;
  if ( v9 )
  {
    v2 = 1;
    if ( v17 == 1 )
      v2 = 45;
  }
  if ( hMem )
  {
    if ( *(int *)(v1 + 52) < 0 )
    {
      MemoryFree(hMem);
    }
    else if ( v3 )
    {
      UHHeapFree((LPVOID *)&v19);
    }
    else
    {
      LocalFree(hMem);
    }
    hMem = 0LL;
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 360LL) = 0;
  return WlStateMachineSetSignal(v2, 0LL);
}
