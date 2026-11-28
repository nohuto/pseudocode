/*
 * XREFs of ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14004FDAC
 * Callers:
 *     ?WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050950 (-WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400509F0 (-WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050A90 (-WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006920 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140010300 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WluiReleaseContext @ 0x14001F284 (WluiReleaseContext.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001F670 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiReportResult @ 0x1400224E0 (WluiReportResult.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140029B34 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14002B410 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14002B530 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400683EC (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     WluiDisplayRequestCredentialsError @ 0x1400733E4 (WluiDisplayRequestCredentialsError.c)
 */

__int64 __fastcall Change_ReportResult(struct _StateMachineCallContext *a1, int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  unsigned int v5; // r14d
  unsigned int v6; // ecx
  __int64 v7; // rcx
  HANDLE *v8; // rdx
  unsigned __int16 *v9; // r15
  LPVOID v11[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v12; // [rsp+50h] [rbp-98h]
  __int64 v13; // [rsp+60h] [rbp-88h]
  __int128 v14; // [rsp+68h] [rbp-80h]
  __int64 v15; // [rsp+78h] [rbp-70h]
  __int128 v16; // [rsp+80h] [rbp-68h] BYREF
  __int64 v17; // [rsp+90h] [rbp-58h]
  __int128 v18; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-38h]
  int v20; // [rsp+F0h] [rbp+8h] BYREF
  int v21; // [rsp+F8h] [rbp+10h]
  char v22; // [rsp+100h] [rbp+18h] BYREF
  void *String; // [rsp+108h] [rbp+20h] BYREF

  v21 = a2;
  v3 = 0;
  String = 0LL;
  v4 = *((_QWORD *)a1 + 1);
  v11[1] = (LPVOID)v4;
  v20 = 0;
  v12 = 0uLL;
  v13 = 0LL;
  if ( a2 || CSession::IsBoundToConsole(*(CSession **)(v4 + 16)) )
  {
    v6 = 120000;
    v5 = 30000;
  }
  else
  {
    v5 = 30000;
    v6 = 30000;
  }
  v16 = v12;
  v17 = v13;
  ToSetTimeout(v6, (__int64)&v16);
  WluiReportResult(2, *(_DWORD *)(v4 + 44), *(_DWORD *)(v4 + 48), 0LL, 0LL, 0LL, &String, &v20);
  ToResetTimeout();
  ProcessWluiResponse(v7, *(unsigned int *)(v4 + 44), *(unsigned int *)(v4 + 48), &v20);
  if ( a2 && *(_DWORD *)(v4 + 52) )
  {
    if ( String )
      MemoryFree(String);
    String = AllocAndLoadString(*(_DWORD *)(v4 + 52), *(HANDLE **)(v4 + 24));
  }
  if ( String )
  {
    if ( a2 )
      v8 = *(HANDLE **)(v4 + 24);
    else
      v8 = 0LL;
    v9 = AllocAndLoadString(0x514u, v8);
    v11[0] = v9;
    v14 = 0uLL;
    v15 = 0LL;
    if ( a2 || CSession::IsBoundToConsole(*(CSession **)(v4 + 16)) )
      v5 = 120000;
    v18 = v14;
    v19 = v15;
    ToSetTimeout(v5, (__int64)&v18);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v4 + 44),
      *(_DWORD *)(v4 + 48),
      (_DWORD)v9,
      (_DWORD)String,
      *(_DWORD *)(v4 + 44) != 0 ? 0x10 : 0,
      (__int64)&v22);
    ToResetTimeout();
    if ( v9 )
      UHHeapFree(v11);
  }
  if ( *(_DWORD *)(v4 + 40) || *(int *)(v4 + 44) < 0 )
  {
    v3 = 1;
    if ( v20 != 1 )
    {
      if ( a2 )
        WluiReleaseContext();
      v3 = 38;
    }
  }
  else if ( a2 )
  {
    WluiReleaseContext();
  }
  if ( String )
  {
    if ( a2 && *(_DWORD *)(v4 + 52) )
      UHHeapFree(&String);
    else
      MemoryFree(String);
  }
  return WlStateMachineSetSignal(v3, 0LL);
}
