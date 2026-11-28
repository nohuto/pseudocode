/*
 * XREFs of sub_18034D640 @ 0x18034D640
 * Callers:
 *     sub_180348F30 @ 0x180348F30 (sub_180348F30.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180350E34 @ 0x180350E34 (sub_180350E34.c)
 */

__int64 __fastcall sub_18034D640(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  LPVOID *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-248h]
  WCHAR v9[272]; // [rsp+30h] [rbp-238h] BYREF

  result = sub_180350E34(a2, v9, 272LL);
  if ( (int)result >= 0 )
  {
    v4 = (LPVOID *)(a1 + 40);
    CoTaskMemFree(*v4);
    v7 = -1LL;
    do
      ++v7;
    while ( v9[v7] );
    return sub_180062A10(v6, v5, v9, v7, v8, (char **)v4);
  }
  return result;
}
