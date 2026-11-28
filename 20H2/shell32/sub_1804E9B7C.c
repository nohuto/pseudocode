/*
 * XREFs of sub_1804E9B7C @ 0x1804E9B7C
 * Callers:
 *     sub_1804E9CD0 @ 0x1804E9CD0 (sub_1804E9CD0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804E3D8C @ 0x1804E3D8C (sub_1804E3D8C.c)
 */

__int64 __fastcall sub_1804E9B7C(__int64 a1)
{
  __int64 *v1; // r14
  unsigned int v2; // ebp
  int *v3; // rsi
  signed int i; // edi
  __int64 v6; // rdx
  int v7; // r12d
  __int64 v8; // rbx
  WCHAR pszIconFile[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+240h] [rbp-248h] BYREF

  v1 = (__int64 *)&off_1805DA600;
  v2 = 0;
  v3 = (int *)(a1 + 1100);
  for ( i = 0; (unsigned int)i < 5; ++i )
  {
    v6 = *v1;
    pszIconFile[0] = 0;
    sub_1804E3D8C(0, v6, (__int64)L"DefaultIcon", (const WCHAR *)&unk_1805DA608 + 32 * (__int64)i, pszIconFile);
    v7 = PathParseIconLocationW(pszIconFile);
    if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u) )
    {
      v8 = 1048LL * i;
      sub_180055790((_WORD *)(v8 + a1 + 56), 260LL, (__int64)Dst);
      sub_180055790((_WORD *)(v8 + a1 + 580), 260LL, (__int64)Dst);
      *(v3 - 131) = v7;
      *v3 = v7;
    }
    else
    {
      v2 = -2147467259;
    }
    v1 += 8;
    v3 += 262;
  }
  return v2;
}
