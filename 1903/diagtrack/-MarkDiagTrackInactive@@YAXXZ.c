/*
 * XREFs of ?MarkDiagTrackInactive@@YAXXZ @ 0x180004AA0
 * Callers:
 *     DllMain @ 0x1800134D4 (DllMain.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
        (void *)0x8F0,
        (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v2);
      JUMPOUT(0x18002FC32LL);
    }
    SetLastError(LastError);
    g_diagTrackActiveEvent = 0LL;
  }
}
