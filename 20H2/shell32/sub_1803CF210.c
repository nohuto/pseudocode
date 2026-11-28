/*
 * XREFs of sub_1803CF210 @ 0x1803CF210
 * Callers:
 *     sub_1803CEC50 @ 0x1803CEC50 (sub_1803CEC50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803CEE7C @ 0x1803CEE7C (sub_1803CEE7C.c)
 *     sub_1803CF080 @ 0x1803CF080 (sub_1803CF080.c)
 *     sub_1803CF2E4 @ 0x1803CF2E4 (sub_1803CF2E4.c)
 */

int __fastcall sub_1803CF210(__int64 a1, void *a2, int a3)
{
  int result; // eax
  int v7; // r8d
  _WORD v8[8]; // [rsp+30h] [rbp-78h] BYREF
  _WORD v9[32]; // [rsp+40h] [rbp-68h] BYREF

  result = sub_1803CF2E4((_DWORD)a2, a3, a3, 0, 0LL);
  if ( result >= 0 )
  {
    result = sub_1803CEE7C(a2, v9, 0x40u);
    if ( result >= 0 )
    {
      if ( v9[0] == 17742 )
      {
        result = sub_1803CF2E4((_DWORD)a2, a3 + (unsigned int)v9[18], v7, 0, 0LL);
        if ( result >= 0 )
        {
          result = sub_1803CEE7C(a2, v8, 2u);
          if ( result >= 0 )
          {
            do
              result = sub_1803CF080(a1, a2, v8[0]);
            while ( !result );
          }
        }
      }
      else
      {
        return -2147467259;
      }
    }
  }
  return result;
}
