/*
 * XREFs of RemoveHandles @ 0x180103520
 * Callers:
 *     ContinueDebugEvent @ 0x180103300 (ContinueDebugEvent.c)
 * Callees:
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 */

BOOLEAN __fastcall RemoveHandles(int a1, int a2)
{
  PVOID *DbgSsReserved; // rdi
  PVOID *i; // rbx
  PVOID v6; // rcx
  PVOID v7; // rcx
  BOOLEAN result; // al

  DbgSsReserved = NtCurrentTeb()->DbgSsReserved;
LABEL_2:
  for ( i = (PVOID *)*DbgSsReserved; i; i = (PVOID *)*i )
  {
    if ( *((_BYTE *)i + 32) && (*((_DWORD *)i + 6) == a2 || *((_DWORD *)i + 7) == a1) )
    {
      v6 = i[1];
      if ( v6 )
        CloseHandle(v6);
      v7 = i[2];
      if ( v7 )
        CloseHandle(v7);
      *DbgSsReserved = *i;
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
      goto LABEL_2;
    }
    DbgSsReserved = i;
  }
  return result;
}
