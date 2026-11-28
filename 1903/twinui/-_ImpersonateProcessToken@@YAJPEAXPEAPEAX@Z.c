/*
 * XREFs of ?_ImpersonateProcessToken@@YAJPEAXPEAPEAX@Z @ 0x18041701C
 * Callers:
 *     _CreateInstanceInProcess @ 0x180417310 (_CreateInstanceInProcess.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     CloseHandle_0 @ 0x1800AEC29 (CloseHandle_0.c)
 *     GetCurrentThread_0 @ 0x1800B0923 (GetCurrentThread_0.c)
 */

__int64 __fastcall _ImpersonateProcessToken(void *hProcess, void **phToken)
{
  HANDLE CurrentThread_0; // rax
  int Error; // ebx
  void *v6; // rax
  void *hTokenUser; // [rsp+38h] [rbp+10h] BYREF
  void *hTokenAppContainer; // [rsp+40h] [rbp+18h] BYREF

  *phToken = 0LL;
  CurrentThread_0 = GetCurrentThread_0();
  if ( OpenThreadToken(CurrentThread_0, 0xEu, 1, &hTokenUser) )
    goto LABEL_17;
  Error = ResultFromKnownLastError();
  if ( Error == -2147023888 )
  {
    Error = 0;
    hTokenUser = 0LL;
  }
  if ( Error >= 0 )
  {
LABEL_17:
    if ( !OpenProcessToken(hProcess, 0xEu, &hTokenAppContainer) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_12:
        if ( hTokenUser )
          CloseHandle_0(hTokenUser);
        return (unsigned int)Error;
      }
    }
    if ( ImpersonateLoggedOnUser(hTokenAppContainer) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_11:
        CloseHandle_0(hTokenAppContainer);
        goto LABEL_12;
      }
    }
    v6 = hTokenUser;
    hTokenUser = 0LL;
    *phToken = v6;
    goto LABEL_11;
  }
  return (unsigned int)Error;
}
