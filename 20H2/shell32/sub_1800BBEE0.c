/*
 * XREFs of sub_1800BBEE0 @ 0x1800BBEE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006BF40 @ 0x18006BF40 (sub_18006BF40.c)
 */

__int64 __fastcall sub_1800BBEE0(__int64 a1, _OWORD *a2, int a3)
{
  __int64 result; // rax
  int v5; // edx
  __int64 v6; // rcx

  result = 0LL;
  if ( a3 >= 0 )
  {
    v5 = 8;
    if ( (unsigned int)a3 <= 8 )
      v5 = a3;
    v6 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v6 <= 8 )
      return sub_1800BBF54(v6, a2);
    if ( v5 == a3 )
    {
      *a2 = xmmword_180609A50;
      return result;
    }
    return 2147942487LL;
  }
  if ( a3 != -2 )
  {
    if ( a3 == -1 )
    {
      v6 = (unsigned int)sub_18006BF40(*(_QWORD *)(a1 + 1304));
      return sub_1800BBF54(v6, a2);
    }
    return 2147942487LL;
  }
  *a2 = xmmword_180609A50;
  return result;
}
