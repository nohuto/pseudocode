/*
 * XREFs of NtfsInitializeHashTable @ 0x1C00AE4B0
 * Callers:
 *     NtfsInitializeVcb @ 0x1C0161B2C (NtfsInitializeVcb.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsInitHashSegment @ 0x1C00AE440 (NtfsInitHashSegment.c)
 */

__int64 __fastcall NtfsInitializeHashTable(_QWORD *a1)
{
  __int64 result; // rax

  memset(a1, 0, 0x118uLL);
  result = NtfsInitHashSegment((__int64)a1, 0);
  a1[2] = 0LL;
  *(_DWORD *)a1 = 1024;
  return result;
}
