/*
 * XREFs of _anonymous_namespace_::ExcludeFromLivePreview @ 0x1802DFA94
 * Callers:
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x1802FA520 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1802FBED0 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ExcludeFromLivePreview(HWND hwnd)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int excludedFromLivePreview; // [rsp+38h] [rbp+10h] BYREF

  excludedFromLivePreview = 1;
  v1 = DwmSetWindowAttribute(hwnd, 0xCu, &excludedFromLivePreview, 4u);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x176u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
  return v2;
}
