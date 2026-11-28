/*
 * XREFs of sub_1804B9680 @ 0x1804B9680
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804BB154 @ 0x1804BB154 (sub_1804BB154.c)
 *     sub_1804BCF20 @ 0x1804BCF20 (sub_1804BCF20.c)
 *     sub_1804BCFC4 @ 0x1804BCFC4 (sub_1804BCFC4.c)
 *     sub_1804BD244 @ 0x1804BD244 (sub_1804BD244.c)
 */

__int64 __fastcall sub_1804B9680(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int v5; // edi
  _WORD *i; // rcx
  WCHAR *v7; // rbx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v5 = 0;
  if ( (unsigned int)(*a2 - 1) <= 2 )
  {
    if ( *a2 == 2 )
    {
      for ( i = (_WORD *)(a1 + 2LL * (unsigned int)a2[2]); *i && (unsigned __int16)(*i - 48) <= 9u; ++i )
        ;
    }
    if ( (int)sub_1804BB154((LPCWSTR)(a1 + 2LL * (unsigned int)a2[1]), pszPath) >= 0 )
    {
      v5 = 1;
      if ( !(unsigned int)sub_1804BCFC4(pszPath) )
      {
        v7 = (WCHAR *)(a3 + 48);
        if ( (int)sub_180055790(v7, 260LL, (__int64)pszPath) >= 0 )
        {
          if ( (unsigned int)PathFileExistsAndAttributesW(v7, 0LL) )
          {
LABEL_13:
            sub_1804BD244(v7);
            sub_1804BCF20(v7);
            return v5;
          }
          if ( CreateDirectoryW(v7, 0LL) )
          {
            SHChangeNotify(8, 5u, v7, 0LL);
            goto LABEL_13;
          }
        }
        return 0;
      }
    }
  }
  return v5;
}
