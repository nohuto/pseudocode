/*
 * XREFs of NtfsRestartWriteEndOfFileRecord @ 0x1C01346C0
 * Callers:
 *     SplitFileRecord @ 0x1C0133CE0 (SplitFileRecord.c)
 *     DoAction @ 0x1C01E15D4 (DoAction.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01EF430 (NtfsRepairFirstFreeByte.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 __fastcall NtfsRestartWriteEndOfFileRecord(__int64 a1, void *a2, const void *a3, unsigned int a4)
{
  int v6; // ebx
  __int64 result; // rax

  v6 = (int)a2;
  if ( a3 )
    memmove(a2, a3, a4);
  else
    memset(a2, 0, a4);
  result = (v6 - (_DWORD)a1 + a4 + 7) & 0xFFFFFFF8;
  *(_DWORD *)(a1 + 24) = result;
  return result;
}
