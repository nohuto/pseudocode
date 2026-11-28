/*
 * XREFs of sub_18034D190 @ 0x18034D190
 * Callers:
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 *     sub_18034C36C @ 0x18034C36C (sub_18034C36C.c)
 * Callees:
 *     sub_18034CDA8 @ 0x18034CDA8 (sub_18034CDA8.c)
 */

__int64 __fastcall sub_18034D190(__int64 a1, char **a2)
{
  __int64 result; // rax
  int v4; // [rsp+40h] [rbp+18h] BYREF

  result = sub_18034CDA8(a1, a2, &v4);
  if ( (int)result >= 0 && !*a2 )
    return 2147942402LL;
  return result;
}
