/*
 * XREFs of ?NotifyTraySearchBoxVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x180084B50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CEdgeUiManager::NotifyTraySearchBoxVisibilityChanged(CEdgeUiManager *this, int a2)
{
  NTSTATUS v2; // eax
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL Buffer; // [rsp+48h] [rbp+10h] BYREF

  *((_DWORD *)this + 113) = a2;
  Buffer = a2 != 0;
  v2 = RtlPublishWnfStateData(WNF_SHEL_TRAY_SEARCHBOX_VISIBILITY_CHANGED, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x573,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v2,
      v4);
  return 0LL;
}
