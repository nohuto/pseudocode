/*
 * XREFs of GetErrorMode @ 0x180015EA0
 * Callers:
 *     SetErrorMode @ 0x180015E30 (SetErrorMode.c)
 *     UnhandledExceptionFilter @ 0x1801009B0 (UnhandledExceptionFilter.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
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
