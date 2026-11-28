/*
 * XREFs of ?MarkDiagTrackInactive@@YAXXZ @ 0x180005EF0
 * Callers:
 *     DllMain @ 0x18000D810 (DllMain.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void MarkDiagTrackInactive(void)
{
  HANDLE v0; // rbx
  DWORD LastError; // edi
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = g_diagTrackActiveEvent;
  if ( g_diagTrackActiveEvent )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v0) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x879,
        (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
        v2);
      JUMPOUT(0x18002CF4ALL);
    }
    SetLastError(LastError);
    g_diagTrackActiveEvent = 0LL;
  }
}
