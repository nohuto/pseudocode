/*
 * XREFs of ?WLGeneric_No_Unlock_DisconnectedLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140055950
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140012A5C (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     WluiReleaseUI @ 0x14002BAE4 (WluiReleaseUI.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_No_Unlock_DisconnectedLock_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x6Au, (__int64)&WPP_460401b952113db4ede0dd9c5400bdaf_Traceguids);
  }
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)v1, (const WCHAR *)L"RestartLogonUI", 1u) )
    WluiReleaseUI();
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 224LL) = 0;
  return 0LL;
}
