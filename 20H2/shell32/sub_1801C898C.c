/*
 * XREFs of sub_1801C898C @ 0x1801C898C
 * Callers:
 *     sub_180265260 @ 0x180265260 (sub_180265260.c)
 *     sub_18035ADB0 @ 0x18035ADB0 (sub_18035ADB0.c)
 * Callees:
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 */

__int64 __fastcall sub_1801C898C(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // rax
  int v7; // edx
  _WORD v8[264]; // [rsp+20h] [rbp-228h] BYREF

  result = sub_1800FCBF0(a2, v8);
  if ( (int)result >= 0 )
  {
    v7 = sub_1801D0778(a1, a2, v8, a3);
    if ( (unsigned int)(v7 - 2) <= 2 )
    {
      return 0LL;
    }
    else
    {
      result = 2147500037LL;
      if ( v7 == 1 )
        return 2147943623LL;
    }
  }
  return result;
}
