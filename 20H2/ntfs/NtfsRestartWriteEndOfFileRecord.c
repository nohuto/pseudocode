/*
 * XREFs of NtfsRestartWriteEndOfFileRecord @ 0x1C01727B4
 * Callers:
 *     SplitFileRecord @ 0x1C0171F98 (SplitFileRecord.c)
 *     DoAction @ 0x1C0174E2C (DoAction.c)
 *     NtfsRepairFirstFreeByte @ 0x1C024ABAC (NtfsRepairFirstFreeByte.c)
 * Callees:
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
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
