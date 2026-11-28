/*
 * XREFs of ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140010C08
 * Callers:
 *     ?WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400117C0 (-WLGeneric_ChangeLogon_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011860 (-WLGeneric_ChangeUnlock_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011900 (-WLGeneric_Change_ReportResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140007D40 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14003F008 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14003F298 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14004EB00 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400514E4 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 *     WluiDisplayRequestCredentialsError @ 0x14006A904 (WluiDisplayRequestCredentialsError.c)
 *     WluiReleaseContext @ 0x14006B494 (WluiReleaseContext.c)
 *     WluiReportResult @ 0x14006B540 (WluiReportResult.c)
 */

unsigned int __fastcall Change_ReportResult(struct _StateMachineCallContext *a1, int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  unsigned int v5; // r14d
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // ecx
  struct CUser *v9; // rdx
  unsigned __int16 *v10; // r15
  _QWORD v12[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v13; // [rsp+50h] [rbp-98h]
  __int64 v14; // [rsp+60h] [rbp-88h]
  __int128 v15; // [rsp+70h] [rbp-78h] BYREF
  __int64 v16; // [rsp+80h] [rbp-68h]
  __int128 v17; // [rsp+90h] [rbp-58h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-48h]
  int v19; // [rsp+F0h] [rbp+8h] BYREF
  int v20; // [rsp+F8h] [rbp+10h]
  char v21; // [rsp+100h] [rbp+18h] BYREF
  void *String; // [rsp+108h] [rbp+20h] BYREF

  v20 = a2;
  v3 = 0;
  String = 0LL;
  v4 = *((_QWORD *)a1 + 1);
  v12[1] = v4;
  v19 = 0;
  v13 = 0uLL;
  v14 = 0LL;
  if ( a2 || (unsigned int)CSession::IsBoundToConsole(*(CSession **)(v4 + 16)) )
  {
    v6 = 120000LL;
    v5 = 30000;
  }
  else
  {
    v5 = 30000;
    v6 = 30000LL;
  }
  v15 = v13;
  v16 = v14;
  ToSetTimeout(v6, &v15);
  WluiReportResult(2, *(_DWORD *)(v4 + 44), *(_DWORD *)(v4 + 48), 0, 0LL, 0LL, (__int64)&String, (__int64)&v19);
  ToResetTimeout();
  ProcessWluiResponse(v7, *(unsigned int *)(v4 + 44), *(unsigned int *)(v4 + 48), &v19);
  if ( a2 )
  {
    v8 = *(_DWORD *)(v4 + 52);
    if ( v8 )
    {
      if ( String )
      {
        MemoryFree(String);
        v8 = *(_DWORD *)(v4 + 52);
      }
      String = AllocAndLoadString(v8, *(struct CUser **)(v4 + 24));
    }
  }
  if ( String )
  {
    if ( a2 )
      v9 = *(struct CUser **)(v4 + 24);
    else
      v9 = 0LL;
    v10 = AllocAndLoadString(0x514u, v9);
    v12[0] = v10;
    v13 = 0uLL;
    v14 = 0LL;
    if ( a2 || (unsigned int)CSession::IsBoundToConsole(*(CSession **)(v4 + 16)) )
      v5 = 120000;
    v17 = v13;
    v18 = v14;
    ToSetTimeout(v5, &v17);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v4 + 44),
      *(_DWORD *)(v4 + 48),
      (_DWORD)v10,
      (_DWORD)String,
      *(_DWORD *)(v4 + 44) != 0 ? 0x10 : 0,
      (__int64)&v21);
    ToResetTimeout();
    if ( v10 )
      UHHeapFree(v12);
  }
  if ( *(_DWORD *)(v4 + 40) || *(int *)(v4 + 44) < 0 )
  {
    v3 = 1;
    if ( v19 != 1 )
    {
      if ( a2 )
        WluiReleaseContext();
      v3 = 39;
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
