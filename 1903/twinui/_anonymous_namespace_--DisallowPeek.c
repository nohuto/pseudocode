/*
 * XREFs of _anonymous_namespace_::DisallowPeek @ 0x1802DFA38
 * Callers:
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1802FBED0 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::DisallowPeek(HWND hwnd)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  int disallowPeek; // [rsp+38h] [rbp+10h] BYREF

  disallowPeek = 1;
  v1 = DwmSetWindowAttribute(hwnd, 0xBu, &disallowPeek, 4u);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x182u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v1);
  return v2;
}
