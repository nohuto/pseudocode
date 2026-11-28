/*
 * XREFs of sub_1800A5160 @ 0x1800A5160
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800A5160(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-18h] BYREF

  result = 2147549183LL;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    result = 2147942487LL;
    if ( a2 )
    {
      *(_QWORD *)(a1 + 16) = a2;
      if ( (unsigned int)GetWindowBand(a2, &v4) )
        *(_BYTE *)(a1 + 88) = (unsigned int)(v4 - 1) <= 1;
      return 0LL;
    }
  }
  return result;
}
