/*
 * XREFs of QueueUserAPC @ 0x180070C50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     DbgPrint_0 @ 0x18008A734 (DbgPrint_0.c)
 */

DWORD __stdcall QueueUserAPC(PAPCFUNC pfnAPC, HANDLE hThread, ULONG_PTR dwData)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // ebx
  __int64 SystemArgument2; // rax
  NTSTATUS v9; // eax
  NTSTATUS v11; // ecx
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp-10h]

  v12 = 0LL;
  v13 = 0LL;
  v6 = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, &v12, 0x10uLL, 0LL);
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
    SystemArgument2 = v12;
    if ( (v13 & 1) != 0 )
      SystemArgument2 = -1LL;
    v9 = NtQueueApcThread(hThread, RtlDispatchAPC, pfnAPC, (PVOID)dwData, (PVOID)SystemArgument2);
    if ( v9 >= 0 )
      return 1;
    v11 = v9;
  }
  BaseSetLastNTError(v11);
  return 0;
}
