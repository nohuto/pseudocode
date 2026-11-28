/*
 * XREFs of sub_180345B30 @ 0x180345B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180343EF4 @ 0x180343EF4 (sub_180343EF4.c)
 */

__int64 __fastcall sub_180345B30(__int64 a1, unsigned int a2, __int64 *a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax
  unsigned int v6; // edi
  int v11; // [rsp+20h] [rbp-38h] BYREF

  v4 = *a4;
  result = 0LL;
  v6 = 0;
  if ( a2 )
  {
    while ( (int)result >= 0 )
    {
      result = sub_180343EF4(a1 - 48, *a3, *a4, &v11);
      if ( (int)result >= 0 )
        v4 &= v11;
      ++v6;
      ++a3;
      if ( v6 >= a2 )
      {
        if ( (int)result < 0 )
          return result;
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    *a4 = v4;
  }
  return result;
}
