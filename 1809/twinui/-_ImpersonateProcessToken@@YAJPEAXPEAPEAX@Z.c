/*
 * XREFs of ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x1803F2D5C
 * Callers:
 *     _CreateInstanceInProcess @ 0x1803F3050 (_CreateInstanceInProcess.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CloseHandle_0 @ 0x18009CF69 (CloseHandle_0.c)
 *     GetCurrentThread_0 @ 0x18009EF28 (GetCurrentThread_0.c)
 */

__int64 __fastcall _ImpersonateProcessToken(HANDLE ProcessHandle, void **a2)
{
  HANDLE CurrentThread_0; // rax
  signed int Error; // ebx
  HANDLE v6; // rax
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF
  HANDLE hToken; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  CurrentThread_0 = GetCurrentThread_0();
  if ( OpenThreadToken(CurrentThread_0, 0xEu, 1, &TokenHandle) )
    goto LABEL_17;
  Error = ResultFromKnownLastError();
  if ( Error == -2147023888 )
  {
    Error = 0;
    TokenHandle = 0LL;
  }
  if ( Error >= 0 )
  {
LABEL_17:
    if ( !OpenProcessToken(ProcessHandle, 0xEu, &hToken) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_12:
        if ( TokenHandle )
          CloseHandle_0(TokenHandle);
        return (unsigned int)Error;
      }
    }
    if ( ImpersonateLoggedOnUser(hToken) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_11:
        CloseHandle_0(hToken);
        goto LABEL_12;
      }
    }
    v6 = TokenHandle;
    TokenHandle = 0LL;
    *a2 = v6;
    goto LABEL_11;
  }
  return (unsigned int)Error;
}
