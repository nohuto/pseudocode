/*
 * XREFs of sub_14002891C @ 0x14002891C
 * Callers:
 *     sub_1400273F0 @ 0x1400273F0 (sub_1400273F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14002891C(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1400822A0;
  *(_DWORD *)(a1 + 72) = -1;
  *(_DWORD *)(a1 + 88) = -1;
  result = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 92) = 0LL;
  return result;
}
