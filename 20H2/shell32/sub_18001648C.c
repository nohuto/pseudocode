/*
 * XREFs of sub_18001648C @ 0x18001648C
 * Callers:
 *     sub_1800161D0 @ 0x1800161D0 (sub_1800161D0.c)
 *     sub_1804B7FC4 @ 0x1804B7FC4 (sub_1804B7FC4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001648C(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_180595BF0;
  *(_QWORD *)(a1 + 16) = off_180595BB0;
  *(_QWORD *)(a1 + 24) = off_180595B90;
  *(_QWORD *)(a1 + 32) = off_180595B68;
  *(_QWORD *)(a1 + 40) = off_180595B28;
  *(_QWORD *)(a1 + 48) = off_180595B08;
  result = a1;
  *(_BYTE *)(a1 + 480) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  return result;
}
