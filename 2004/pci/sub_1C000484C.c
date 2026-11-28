/*
 * XREFs of sub_1C000484C @ 0x1C000484C
 * Callers:
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 * Callees:
 *     sub_1C000489C @ 0x1C000489C (sub_1C000489C.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C000484C(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  __int16 v4; // [rsp+38h] [rbp+10h] BYREF
  __int16 v5; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v4 = 0;
  v3 = 0;
  result = sub_1C000489C(a1, &v3);
  if ( (int)result >= 0 )
  {
    if ( v3 && (sub_1C000AB60(v1, &v5, 4LL, 2LL), (v5 & 4) != 0) )
    {
      sub_1C000AB60(v1, &v4, (unsigned int)*(unsigned __int8 *)(v1 + 60) + 40, 2LL);
      v4 |= 0x40u;
      sub_1C000A2E0(v1, &v4, (unsigned int)*(unsigned __int8 *)(v1 + 60) + 40, 2LL);
      return 0LL;
    }
    else
    {
      return 3221225659LL;
    }
  }
  return result;
}
