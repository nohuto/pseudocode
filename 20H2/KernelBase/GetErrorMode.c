/*
 * XREFs of GetErrorMode @ 0x18002C880
 * Callers:
 *     GetShortPathNameW @ 0x18002C070 (GetShortPathNameW.c)
 *     SetErrorMode @ 0x18002C810 (SetErrorMode.c)
 *     UnhandledExceptionFilter @ 0x18012DB70 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

UINT __stdcall GetErrorMode()
{
  NTSTATUS v0; // eax
  int ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  v0 = NtQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessDefaultHardErrorMode,
         &ProcessInformation,
         4u,
         0LL);
  if ( v0 < 0 )
  {
    BaseSetLastNTError((unsigned int)v0);
    return 0;
  }
  else if ( (ProcessInformation & 1) != 0 )
  {
    return ProcessInformation & 0xFFFFFFFE;
  }
  else
  {
    return ProcessInformation | 1;
  }
}
