/*
 * XREFs of ?MarkDiagTrackInactive@@YAXXZ @ 0x180004B50
 * Callers:
 *     DllMain @ 0x180012C54 (DllMain.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
        (void *)0x90E,
        (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
        v2);
      JUMPOUT(0x180038E10LL);
    }
    SetLastError(LastError);
    g_diagTrackActiveEvent = 0LL;
  }
}
