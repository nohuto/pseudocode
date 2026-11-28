/*
 * XREFs of CloseAllProcessHandles @ 0x1801032C8
 * Callers:
 *     DebugActiveProcessStop @ 0x180103450 (DebugActiveProcessStop.c)
 * Callees:
 *     CloseHandle @ 0x18002A350 (CloseHandle.c)
 */

BOOLEAN __fastcall CloseAllProcessHandles(int a1)
{
  PVOID *DbgSsReserved; // rdi
  PVOID *i; // rbx
  PVOID v4; // rcx
  PVOID v5; // rcx
  BOOLEAN result; // al

  DbgSsReserved = NtCurrentTeb()->DbgSsReserved;
LABEL_2:
  for ( i = (PVOID *)*DbgSsReserved; i; i = (PVOID *)*i )
  {
    if ( *((_DWORD *)i + 6) == a1 )
    {
      v4 = i[1];
      if ( v4 )
        CloseHandle(v4);
      v5 = i[2];
      if ( v5 )
        CloseHandle(v5);
      *DbgSsReserved = *i;
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
      goto LABEL_2;
    }
    DbgSsReserved = i;
  }
  return result;
}
