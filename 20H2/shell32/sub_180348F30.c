/*
 * XREFs of sub_180348F30 @ 0x180348F30
 * Callers:
 *     sub_18034B338 @ 0x18034B338 (sub_18034B338.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_180046434 @ 0x180046434 (sub_180046434.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180349910 @ 0x180349910 (sub_180349910.c)
 *     sub_18034D4F8 @ 0x18034D4F8 (sub_18034D4F8.c)
 *     sub_18034D640 @ 0x18034D640 (sub_18034D640.c)
 *     sub_18034D6DC @ 0x18034D6DC (sub_18034D6DC.c)
 *     sub_180350CC4 @ 0x180350CC4 (sub_180350CC4.c)
 *     sub_180350EB8 @ 0x180350EB8 (sub_180350EB8.c)
 */

__int64 __fastcall sub_180348F30(__int64 a1, const WCHAR *a2, char a3)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  int v7; // ebx
  __int64 v8; // rdi
  LPWSTR FileNameW; // rax
  __int64 v11; // [rsp+20h] [rbp-2D8h]
  __int64 v12; // [rsp+30h] [rbp-2C8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-2B8h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-238h] BYREF

  LoadStringW(hInstance, ((a3 & 6) != 0) + 17419, Buffer, 64);
  v6 = -1LL;
  do
    ++v6;
  while ( Buffer[v6] );
  v7 = sub_180062A10((__int64)Buffer, v5, Buffer, v6, v11, (char **)(a1 + 24));
  if ( v7 >= 0 )
  {
    v7 = sub_180349910(a1, L"MSAutoRun");
    if ( v7 >= 0 && (int)sub_180046434(a2, 1u, &v12) >= 0 )
    {
      v8 = v12;
      if ( (int)sub_180350EB8(v12, pszPath) >= 0 || (v7 = sub_180350CC4(v8, pszPath), v7 >= 0) )
      {
        PathRemoveArgsW(pszPath);
        PathUnquoteSpacesW(pszPath);
        FileNameW = PathFindFileNameW(pszPath);
        v7 = sub_18034D4F8(a1, v8, FileNameW);
        if ( v7 >= 0 )
          v7 = sub_18034D6DC(a1, pszPath);
      }
      sub_18034D640(a1, v8);
      sub_180045DDC(v8);
    }
  }
  return (unsigned int)v7;
}
