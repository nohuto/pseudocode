/*
 * XREFs of GetEnvironmentStrings @ 0x18006AFC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

LPCH __stdcall GetEnvironmentStrings()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  WCHAR *Environment; // rsi
  WCHAR *v2; // rbx
  __int64 v3; // rax
  ULONG UnicodeSize; // ebx
  NTSTATUS v5; // edi
  CHAR *Heap; // rax
  CHAR *v7; // rdi
  NTSTATUS v8; // ebx
  NTSTATUS v10; // ecx
  ULONG BytesInMultiByteString; // [rsp+40h] [rbp+8h] BYREF

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  RtlAcquirePebLock();
  Environment = (WCHAR *)ProcessParameters->Environment;
  v2 = Environment;
  do
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v2[v3] );
    v2 += (unsigned int)(v3 + 1);
  }
  while ( *v2 );
  UnicodeSize = (_DWORD)v2 - (_DWORD)Environment + 2;
  v5 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, Environment, UnicodeSize);
  if ( v5 < 0 )
  {
    RtlReleasePebLock();
    v10 = v5;
  }
  else
  {
    Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 1572864, BytesInMultiByteString);
    v7 = Heap;
    if ( Heap )
    {
      v8 = RtlUnicodeToOemN(Heap, BytesInMultiByteString, 0LL, Environment, UnicodeSize);
      if ( v8 >= 0 )
      {
        RtlReleasePebLock();
        return v7;
      }
      RtlReleasePebLock();
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      v10 = v8;
    }
    else
    {
      RtlReleasePebLock();
      v10 = -1073741801;
    }
  }
  BaseSetLastNTError(v10);
  return 0LL;
}
