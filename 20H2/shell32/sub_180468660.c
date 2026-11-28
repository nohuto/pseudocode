/*
 * XREFs of sub_180468660 @ 0x180468660
 * Callers:
 *     sub_180469210 @ 0x180469210 (sub_180469210.c)
 * Callees:
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_180036C10 @ 0x180036C10 (sub_180036C10.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180468660(__int64 a1, unsigned int *a2, _QWORD *a3)
{
  __int64 result; // rax
  unsigned int CachedImageIndexW; // eax
  __int64 v7; // r8
  _DWORD v8[136]; // [rsp+30h] [rbp-238h] BYREF

  *a3 = 0LL;
  memset(&v8[1], 0, 0x21CuLL);
  v8[0] = 544;
  result = sub_180036C10(0, (__int64)v8);
  if ( (int)result >= 0 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)&v8[6], v8[5], 0);
    if ( CachedImageIndexW == -1 )
      return 2147500037LL;
    else
      return sub_18001B0F8(0LL, CachedImageIndexW, v7, a2, a3);
  }
  return result;
}
