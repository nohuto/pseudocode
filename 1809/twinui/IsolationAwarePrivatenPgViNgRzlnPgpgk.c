/*
 * XREFs of IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x1803E28C4
 * Callers:
 *     CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY @ 0x1803E23B0 (CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY.c)
 *     IsolationAwareCreateWindowExW @ 0x1803E24BC (IsolationAwareCreateWindowExW.c)
 *     IsolationAwareLoadIconWithScaleDown @ 0x1803E266C (IsolationAwareLoadIconWithScaleDown.c)
 *     IsolationAwareLoadLibraryExW @ 0x1803E2784 (IsolationAwareLoadLibraryExW.c)
 * Callees:
 *     WinbaseIsolationAwarePrivatetRgzlnPgpgk @ 0x1803E29D4 (WinbaseIsolationAwarePrivatetRgzlnPgpgk.c)
 */

__int64 __fastcall IsolationAwarePrivatenPgViNgRzlnPgpgk(ULONG_PTR *lpCookie)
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
    || (v1 || (unsigned int)WinbaseIsolationAwarePrivatetRgzlnPgpgk())
    && ActivateActCtx(WinbaseIsolationAwarePrivateT_UnPgpgk, lpCookie) )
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
