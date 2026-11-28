/*
 * XREFs of GetEnvironmentStrings @ 0x18005C720
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

LPCH __stdcall GetEnvironmentStrings()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  WCHAR *Environment; // rdx
  WCHAR *v2; // rbx
  const WCHAR *v3; // rsi
  __int64 v4; // rax
  ULONG UnicodeSize; // ebx
  NTSTATUS v6; // edi
  CHAR *Heap; // rax
  CHAR *v8; // rdi
  NTSTATUS v9; // ebx
  NTSTATUS v11; // ecx
  ULONG BytesInMultiByteString; // [rsp+40h] [rbp+8h] BYREF

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  RtlAcquirePebLock();
  Environment = (WCHAR *)ProcessParameters->Environment;
  v2 = Environment;
  v3 = Environment;
  do
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v2[v4] );
    v2 += (unsigned int)(v4 + 1);
  }
  while ( *v2 );
  UnicodeSize = (_DWORD)v2 - (_DWORD)Environment + 2;
  v6 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, Environment, UnicodeSize);
  if ( v6 < 0 )
  {
    RtlReleasePebLock();
    v11 = v6;
  }
  else
  {
    Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 1572864, BytesInMultiByteString);
    v8 = Heap;
    if ( Heap )
    {
      v9 = RtlUnicodeToOemN(Heap, BytesInMultiByteString, 0LL, v3, UnicodeSize);
      if ( v9 >= 0 )
      {
        RtlReleasePebLock();
        return v8;
      }
      RtlReleasePebLock();
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      v11 = v9;
    }
    else
    {
      RtlReleasePebLock();
      v11 = -1073741801;
    }
  }
  BaseSetLastNTError(v11);
  return 0LL;
}
