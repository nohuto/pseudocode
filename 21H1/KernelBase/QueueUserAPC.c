/*
 * XREFs of QueueUserAPC @ 0x1800736C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     DbgPrint_0 @ 0x18008E554 (DbgPrint_0.c)
 */

DWORD __stdcall QueueUserAPC(PAPCFUNC pfnAPC, HANDLE hThread, ULONG_PTR dwData)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  __int64 v8; // rax
  NTSTATUS v9; // eax
  NTSTATUS v11; // ecx
  __int128 pvBuffer; // [rsp+40h] [rbp-18h] BYREF

  pvBuffer = 0LL;
  v6 = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, &pvBuffer, 0x10uLL, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    DbgPrint_0(
      "SXS: %s failing because RtlQueryInformationActivationContext() returned status %08lx\n",
      "QueueUserAPC",
      v6);
    v11 = v7;
  }
  else
  {
    v8 = pvBuffer;
    if ( (BYTE8(pvBuffer) & 1) != 0 )
      v8 = -1LL;
    v9 = NtQueueApcThread(hThread, RtlDispatchAPC, pfnAPC, (PVOID)dwData, (PVOID)v8);
    if ( v9 >= 0 )
      return 1;
    v11 = v9;
  }
  BaseSetLastNTError(v11);
  return 0;
}
