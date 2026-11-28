/*
 * XREFs of ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001A3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140017860 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x14001C0F8 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x140050D58 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400514E4 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     WluiDisplayRequestCredentialsError @ 0x14006A904 (WluiDisplayRequestCredentialsError.c)
 *     WluiReportResult @ 0x14006B540 (WluiReportResult.c)
 */

unsigned int __fastcall WLGeneric_Unlock_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  unsigned int v2; // esi
  unsigned __int16 *v3; // r14
  CMachine *v4; // rcx
  int IsBoundToConsole; // eax
  BOOL v6; // r12d
  unsigned int v7; // ecx
  unsigned __int16 *String; // rax
  BOOL v9; // r15d
  unsigned __int16 *v11; // [rsp+40h] [rbp-98h] BYREF
  __int128 v12; // [rsp+48h] [rbp-90h]
  __int64 v13; // [rsp+58h] [rbp-80h]
  __int128 v14; // [rsp+60h] [rbp-78h] BYREF
  __int64 v15; // [rsp+70h] [rbp-68h]
  __int128 v16; // [rsp+80h] [rbp-58h] BYREF
  __int64 v17; // [rsp+90h] [rbp-48h]
  int v18; // [rsp+E0h] [rbp+8h] BYREF
  int v19; // [rsp+E8h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+F0h] [rbp+18h] BYREF
  unsigned __int16 *v21; // [rsp+F8h] [rbp+20h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  hMem = 0LL;
  v3 = 0LL;
  v21 = 0LL;
  v19 = 0;
  v18 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_UnlockFailure_Stop, *(_DWORD *)(v1 + 40));
  v12 = 0uLL;
  v13 = 0LL;
  v14 = 0uLL;
  v15 = 0LL;
  ToSetTimeout(120000LL, &v14);
  WluiReportResult(1, *(_DWORD *)(v1 + 44), *(_DWORD *)(v1 + 48), 0, 0LL, 0LL, (__int64)&hMem, (__int64)&v18);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 272LL) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x55u, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
    }
    v2 = 1;
  }
  ProcessWluiResponse(v4, *(unsigned int *)(v1 + 44), *(unsigned int *)(v1 + 48), &v18);
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  v6 = LockoutHandleFailedLogon((PLARGE_INTEGER)(v1 + 56), IsBoundToConsole, 0) != 0;
  if ( *(int *)(v1 + 44) >= 0 )
  {
    if ( hMem )
      MemoryFree(hMem);
    v7 = *(_DWORD *)(v1 + 52);
    if ( v7 )
    {
      String = AllocAndLoadString(v7, 0LL);
      v3 = String;
      v21 = String;
    }
    else
    {
      String = MyFormatMessage(*(_DWORD *)(v1 + 40));
    }
    hMem = String;
  }
  v9 = *(_DWORD *)(v1 + 44) == -1073741276 || *(_DWORD *)(v1 + 44) == -1073741714 && *(_DWORD *)(v1 + 48) == -1073741711;
  if ( hMem )
  {
    v11 = AllocAndLoadString(0x3E8u, 0LL);
    v12 = 0uLL;
    v13 = 0LL;
    v16 = 0uLL;
    v17 = 0LL;
    ToSetTimeout(120000LL, &v16);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v1 + 44),
      *(_DWORD *)(v1 + 48),
      (_DWORD)v11,
      (_DWORD)hMem,
      v9 | 0x10,
      (__int64)&v19);
    ToResetTimeout();
    if ( v11 )
      UHHeapFree(&v11);
    if ( *(int *)(v1 + 44) < 0 )
    {
      MemoryFree(hMem);
    }
    else if ( v3 )
    {
      UHHeapFree(&v21);
    }
    else
    {
      LocalFree(hMem);
    }
    hMem = 0LL;
  }
  if ( !v6 || v18 != 1 )
    v2 = 1;
  if ( v9 )
  {
    v2 = 1;
    if ( v19 == 1 )
      v2 = 42;
  }
  return WlStateMachineSetSignal(v2, 0LL);
}
