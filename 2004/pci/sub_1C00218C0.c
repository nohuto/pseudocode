/*
 * XREFs of sub_1C00218C0 @ 0x1C00218C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0017060 @ 0x1C0017060 (sub_1C0017060.c)
 *     sub_1C002185C @ 0x1C002185C (sub_1C002185C.c)
 */

__int64 __fastcall sub_1C00218C0(__int64 a1)
{
  __int64 result; // rax

  result = sub_1C002185C(*(_QWORD **)(a1 + 144));
  if ( (int)result >= 0 )
    return sub_1C0017060(4u, 0);
  return result;
}
