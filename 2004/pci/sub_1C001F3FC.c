/*
 * XREFs of sub_1C001F3FC @ 0x1C001F3FC
 * Callers:
 *     sub_1C001F36C @ 0x1C001F36C (sub_1C001F36C.c)
 *     sub_1C00640F0 @ 0x1C00640F0 (sub_1C00640F0.c)
 *     sub_1C0065A58 @ 0x1C0065A58 (sub_1C0065A58.c)
 *     sub_1C0065BB8 @ 0x1C0065BB8 (sub_1C0065BB8.c)
 *     sub_1C0065C48 @ 0x1C0065C48 (sub_1C0065C48.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001F3FC(__int64 a1, __int64 *a2, _QWORD *a3, char a4)
{
  __int64 result; // rax
  __int64 v5; // rdx

  result = 0LL;
  if ( a4 )
  {
    v5 = a2[1];
    if ( v5 != a1 )
      result = v5;
  }
  else if ( *a2 != a1 )
  {
    result = *a2;
  }
  *a3 = result;
  return result;
}
