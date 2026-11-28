/*
 * XREFs of sub_1803BF6C0 @ 0x1803BF6C0
 * Callers:
 *     sub_1803BF774 @ 0x1803BF774 (sub_1803BF774.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 */

__int64 __fastcall sub_1803BF6C0(__int64 a1, __int64 a2)
{
  sub_1800CEE54(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 28) = *(_QWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 20);
  *(_QWORD *)a1 = &off_1805C08E8;
  return a1;
}
