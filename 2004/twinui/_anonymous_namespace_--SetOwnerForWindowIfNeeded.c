/*
 * XREFs of _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x1802B70E8
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802D0070 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801624F4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall anonymous_namespace_::SetOwnerForWindowIfNeeded(HWND hWnd, LONG_PTR dwNewLong, _BYTE *a3)
{
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  if ( GetWindowLongPtrW(hWnd, -8) != dwNewLong )
  {
    SetLastError(0);
    if ( !SetWindowLongPtrW(hWnd, -8, dwNewLong) && GetLastError() )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x4E8,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6);
    *a3 = 1;
  }
  return 0LL;
}
