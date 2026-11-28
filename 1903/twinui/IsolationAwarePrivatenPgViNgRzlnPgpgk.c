/*
 * XREFs of IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x180406984
 * Callers:
 *     CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY @ 0x180406470 (CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY.c)
 *     IsolationAwareCreateWindowExW @ 0x18040657C (IsolationAwareCreateWindowExW.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x18040672C (IsolationAwareLoadIconWithScaleDown.c)
 *     IsolationAwareLoadLibraryExW @ 0x180406844 (IsolationAwareLoadLibraryExW.c)
 * Callees:
 *     WinbaseIsolationAwarePrivatetRgzlnPgpgk @ 0x180406A94 (WinbaseIsolationAwarePrivatetRgzlnPgpgk.c)
 */

__int64 __fastcall IsolationAwarePrivatenPgViNgRzlnPgpgk(unsigned __int64 *pulpCookie)
{
  int v1; // eax
  unsigned int v2; // ebx
  DWORD LastError; // eax

  v1 = WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ;
  v2 = 0;
  if ( WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ )
  {
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
    v1 = WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ;
  }
  if ( IsolationAwarePrivateT_SqbjaYRiRY
    || (v1 || WinbaseIsolationAwarePrivatetRgzlnPgpgk())
    && ActivateActCtx(WinbaseIsolationAwarePrivateT_UnPgpgk, pulpCookie) )
  {
    return 1;
  }
  LastError = GetLastError();
  if ( LastError == 120 || LastError == 50 || LastError == 1 || LastError - 126 <= 1 )
  {
    IsolationAwarePrivateT_SqbjaYRiRY = 1;
    return 1;
  }
  return v2;
}
