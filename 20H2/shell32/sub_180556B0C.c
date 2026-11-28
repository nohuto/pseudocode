/*
 * XREFs of sub_180556B0C @ 0x180556B0C
 * Callers:
 *     sub_180556F88 @ 0x180556F88 (sub_180556F88.c)
 *     sub_180557110 @ 0x180557110 (sub_180557110.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall sub_180556B0C(HANDLE ProcessHandle, PHANDLE TokenHandle)
{
  if ( ProcessHandle == GetCurrentProcess() )
  {
    *TokenHandle = (HANDLE)-4LL;
  }
  else if ( !OpenProcessToken(ProcessHandle, 8u, TokenHandle) )
  {
    return GetLastError();
  }
  return 0;
}
