/*
 * XREFs of sub_180390F94 @ 0x180390F94
 * Callers:
 *     sub_180367454 @ 0x180367454 (sub_180367454.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180341398 @ 0x180341398 (sub_180341398.c)
 *     sub_18056451C @ 0x18056451C (sub_18056451C.c)
 */

__int64 __fastcall sub_180390F94(char **a1)
{
  signed int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  __int64 v7; // [rsp+20h] [rbp-248h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  *a1 = 0LL;
  if ( (int)sub_180341398(hMem) < 0 || (v2 = sub_18056451C((LPCWCH)hMem[0]), LocalFree(hMem[0]), v2 < 0) )
  {
    LODWORD(hMem[0]) = 257;
    if ( GetUserNameW(Buffer, (LPDWORD)hMem) || (v2 = sub_180036360(), v2 >= 0) )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( Buffer[v5] );
      return (unsigned int)sub_180062A10(v4, v3, Buffer, v5, v7, a1);
    }
  }
  return (unsigned int)v2;
}
