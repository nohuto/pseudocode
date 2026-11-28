/*
 * XREFs of sub_18051ED9C @ 0x18051ED9C
 * Callers:
 *     sub_18041FE80 @ 0x18041FE80 (sub_18041FE80.c)
 *     sub_18042165C @ 0x18042165C (sub_18042165C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     sub_18051F314 @ 0x18051F314 (sub_18051F314.c)
 */

__int64 __fastcall sub_18051ED9C(__int64 a1, unsigned __int64 a2, IID *a3)
{
  __int64 result; // rax
  IID v7; // xmm6
  unsigned __int64 v8; // rbx
  IID Buf2; // [rsp+20h] [rbp-58h] BYREF
  IID Buf1; // [rsp+30h] [rbp-48h] BYREF

  result = 2147942487LL;
  *a3 = stru_180602260;
  if ( a2 )
  {
    v7 = stru_180602260;
    result = 0LL;
    v8 = 0LL;
    Buf1 = stru_180602260;
    do
    {
      if ( v8 >= a2 )
        break;
      result = sub_18051F314(*(_QWORD *)(a1 + 8 * v8), &Buf2);
      if ( (int)result >= 0 )
      {
        if ( v8 )
        {
          result = memcmp(&Buf1, &Buf2, 0x10uLL) != 0 ? 0x80004002 : 0;
        }
        else
        {
          v7 = Buf2;
          Buf1 = Buf2;
        }
      }
      ++v8;
    }
    while ( !(_DWORD)result );
    if ( !(_DWORD)result )
      *a3 = v7;
  }
  return result;
}
