/*
 * XREFs of SetStdHandle @ 0x180071720
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetStdHandle(DWORD nStdHandle, HANDLE hHandle)
{
  switch ( nStdHandle )
  {
    case 0xFFFFFFF5:
      NtCurrentPeb()->ProcessParameters->StandardOutput = hHandle;
      return 1;
    case 0xFFFFFFF4:
      NtCurrentPeb()->ProcessParameters->StandardError = hHandle;
      return 1;
    case 0xFFFFFFF6:
      NtCurrentPeb()->ProcessParameters->StandardInput = hHandle;
      return 1;
  }
  BaseSetLastNTError(-1073741816);
  return 0;
}
