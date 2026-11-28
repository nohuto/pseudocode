/*
 * XREFs of NtfsWatchForRegistryChanges @ 0x1C020DB40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     NtfsRegistryOpenDeepestPath @ 0x1C018365C (NtfsRegistryOpenDeepestPath.c)
 */

NTSTATUS __fastcall NtfsWatchForRegistryChanges(char *ApcRoutine)
{
  HANDLE *v1; // rsi
  NTSTATUS v2; // ebp
  __int64 i; // r14
  __int64 v5; // rbx
  __int64 v6; // r15
  HANDLE v7; // rcx
  NTSTATUS result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  LARGE_INTEGER Interval; // [rsp+98h] [rbp+10h] BYREF

  v1 = (HANDLE *)(ApcRoutine + 32);
  v2 = 0;
  IoStatusBlock.Pointer = 0LL;
  Interval.QuadPart = 0LL;
  IoStatusBlock.Information = 0LL;
  for ( i = -3000000000LL; i < 0; i -= Interval.QuadPart )
  {
    v5 = MEMORY[0xFFFFF78000000320];
    v6 = v2;
    if ( !ApcRoutine[75] )
    {
      if ( ApcRoutine[74] || MEMORY[0xFFFFF78000000320] != *((_QWORD *)ApcRoutine + 6) )
      {
        (*((void (__fastcall **)(char *))ApcRoutine + 5))(ApcRoutine);
        *((_QWORD *)ApcRoutine + 6) = v5;
      }
      else
      {
        ApcRoutine[75] = 1;
      }
    }
    v7 = *v1;
    ApcRoutine[75] = 0;
    if ( v7 )
    {
      if ( ApcRoutine[74] )
        goto LABEL_12;
      ZwClose(v7);
      *v1 = 0LL;
    }
    *((_WORD *)ApcRoutine + 28) = *((_WORD *)ApcRoutine + 36);
    if ( NtfsRegistryOpenDeepestPath((_UNICODE_STRING *)(ApcRoutine + 56), v1, (bool *)ApcRoutine + 74) < 0 )
      ApcRoutine[75] = 1;
LABEL_12:
    if ( *v1 )
    {
      result = ZwNotifyChangeKey(*v1, 0LL, (PIO_APC_ROUTINE)ApcRoutine, (PVOID)1, &IoStatusBlock, 5u, 1u, 0LL, 0, 1u);
      if ( result > -1 )
        return result;
      ZwClose(*v1);
      *v1 = 0LL;
      ApcRoutine[75] = 1;
    }
    result = v2++;
    if ( result > 0 )
    {
      Interval.QuadPart = -1000000 * v6;
      result = KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  return result;
}
