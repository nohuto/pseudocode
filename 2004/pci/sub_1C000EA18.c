/*
 * XREFs of sub_1C000EA18 @ 0x1C000EA18
 * Callers:
 *     sub_1C0053860 @ 0x1C0053860 (sub_1C0053860.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000EA18(__int64 a1)
{
  __int64 result; // rax

  RtlClearAllBits((PRTL_BITMAP)(a1 + 8));
  result = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
