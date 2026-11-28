/*
 * XREFs of sub_1804C401C @ 0x1804C401C
 * Callers:
 *     sub_1804C4040 @ 0x1804C4040 (sub_1804C4040.c)
 *     sub_1804C45DC @ 0x1804C45DC (sub_1804C45DC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C401C(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  __int64 result; // rax

  v1 = a1[1];
  result = 0LL;
  if ( v1 < a1[2] && v1 < *(_QWORD *)(*a1 + 8LL) )
    return *(_QWORD *)(*(_QWORD *)*a1 + 8 * v1);
  return result;
}
