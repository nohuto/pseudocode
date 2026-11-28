/*
 * XREFs of sub_180431284 @ 0x180431284
 * Callers:
 *     sub_18042C0B0 @ 0x18042C0B0 (sub_18042C0B0.c)
 *     sub_18042CC90 @ 0x18042CC90 (sub_18042CC90.c)
 *     sub_18042D7D0 @ 0x18042D7D0 (sub_18042D7D0.c)
 * Callees:
 *     sub_180067704 @ 0x180067704 (sub_180067704.c)
 */

__int64 __fastcall sub_180431284(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = -1;
  result = sub_180067704(a1, a2, (_QWORD *)a3);
  if ( (int)result >= 0 )
    *(_DWORD *)(a3 + 8) = a2;
  return result;
}
