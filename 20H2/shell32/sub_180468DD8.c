/*
 * XREFs of sub_180468DD8 @ 0x180468DD8
 * Callers:
 *     sub_18046CAA0 @ 0x18046CAA0 (sub_18046CAA0.c)
 *     ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x18046F484 (--$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z.c)
 * Callees:
 *     sub_1804692E0 @ 0x1804692E0 (sub_1804692E0.c)
 */

__int64 __fastcall sub_180468DD8(unsigned int a1, __int64 a2, _BYTE *a3)
{
  __int64 result; // rax
  bool *v4; // r9
  char v5; // [rsp+40h] [rbp+18h] BYREF
  int v6; // [rsp+44h] [rbp+1Ch]

  result = 0LL;
  *a3 = 0;
  if ( a1 != -1 )
  {
    result = sub_1804692E0(a2, a1, &v5, a3);
    if ( (int)result >= 0 )
      *v4 = v6 != 0;
  }
  return result;
}
