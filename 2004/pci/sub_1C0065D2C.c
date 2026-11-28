/*
 * XREFs of sub_1C0065D2C @ 0x1C0065D2C
 * Callers:
 *     sub_1C0064058 @ 0x1C0064058 (sub_1C0064058.c)
 *     sub_1C0064B6C @ 0x1C0064B6C (sub_1C0064B6C.c)
 *     sub_1C0065BB8 @ 0x1C0065BB8 (sub_1C0065BB8.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1C0065D2C(_QWORD **a1)
{
  _QWORD *result; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rdx

  for ( result = *a1; *a1 != a1; result = *a1 )
  {
    v3 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result || (v4 = (_QWORD *)result[1], (_QWORD *)*v4 != result) )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    ExFreePoolWithTag(result, 0x42696350u);
  }
  return result;
}
