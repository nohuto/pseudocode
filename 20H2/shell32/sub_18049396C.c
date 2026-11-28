/*
 * XREFs of sub_18049396C @ 0x18049396C
 * Callers:
 *     sub_180490690 @ 0x180490690 (sub_180490690.c)
 *     sub_18049377C @ 0x18049377C (sub_18049377C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180040420 @ 0x180040420 (sub_180040420.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed int __fastcall sub_18049396C(__int64 a1)
{
  char **v1; // rbx
  signed int result; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  DWORD nSize; // [rsp+30h] [rbp-38h] BYREF
  WCHAR Buffer[16]; // [rsp+38h] [rbp-30h] BYREF

  v1 = (char **)(a1 + 32);
  result = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    nSize = 16;
    if ( GetComputerNameW(Buffer, &nSize) || (result = sub_180036360(), result >= 0) )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( Buffer[v5] );
      return sub_180040420(v4, v3, Buffer, v5, 1LL, v1);
    }
  }
  return result;
}
