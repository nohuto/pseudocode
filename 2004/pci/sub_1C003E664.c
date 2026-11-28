/*
 * XREFs of sub_1C003E664 @ 0x1C003E664
 * Callers:
 *     sub_1C0001770 @ 0x1C0001770 (sub_1C0001770.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C003E664(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_QWORD *)(a1 + 1488) )
    return 0LL;
  result = KdDeregisterPowerHandler();
  *(_QWORD *)(a1 + 1488) = 0LL;
  return result;
}
