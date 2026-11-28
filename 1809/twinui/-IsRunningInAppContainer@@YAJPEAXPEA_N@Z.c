/*
 * XREFs of ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x1803F34E8
 * Callers:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x180321A38 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?IsAppContainerToken@@YAJPEAXPEA_N@Z @ 0x1803F3464 (-IsAppContainerToken@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall IsRunningInAppContainer(void *a1, bool *a2)
{
  HANDLE v3; // rdi
  HANDLE CurrentThread; // rax
  signed int LastError; // eax
  int Error; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  TokenHandle = 0LL;
  *a2 = 0;
  v3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
    goto LABEL_2;
  LastError = GetLastError();
  Error = LastError;
  if ( LastError != 1008 )
  {
    if ( LastError )
    {
      if ( LastError > 0 )
        Error = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      Error = -2147467259;
    }
LABEL_10:
    if ( Error < 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    Error = ResultFromKnownLastError();
    goto LABEL_10;
  }
LABEL_2:
  v3 = TokenHandle;
LABEL_11:
  Error = IsAppContainerToken(v3, a2);
LABEL_12:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return (unsigned int)Error;
}
