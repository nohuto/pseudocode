/*
 * XREFs of sub_180278354 @ 0x180278354
 * Callers:
 *     sub_180278158 @ 0x180278158 (sub_180278158.c)
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     SHGetPathFromIDListEx @ 0x1800ADEA0 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     ExtractIconW @ 0x1801B2D50 (ExtractIconW.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_180267B60 @ 0x180267B60 (sub_180267B60.c)
 */

__int64 __fastcall sub_180278354(__int64 a1, HWND a2)
{
  const ITEMIDLIST *v4; // rcx
  unsigned int v5; // edi
  unsigned int v6; // esi
  unsigned int *v7; // rbx
  HICON IconW; // rax
  __m128i si128; // [rsp+20h] [rbp-268h] BYREF
  int v11; // [rsp+30h] [rbp-258h]
  int v12; // [rsp+34h] [rbp-254h]
  WCHAR pszPath[264]; // [rsp+40h] [rbp-248h] BYREF

  v11 = 14;
  v4 = *(const ITEMIDLIST **)(a1 + 24);
  v5 = 0;
  v12 = 111;
  si128 = _mm_load_si128((const __m128i *)&xmmword_180654F70);
  if ( SHGetPathFromIDListEx(v4, pszPath, 0x104u, 2) )
  {
    v6 = 0;
    v7 = &si128.m128i_u32[1];
    do
    {
      if ( v6 >= 3 )
        break;
      if ( (SHELL32_850((WCHAR *)*((unsigned __int16 *)v7 - 2), pszPath) & 2) != 0 )
      {
        if ( (int)sub_180267B60(*v7, (_WORD *)(a1 + 584), 0x104u, (_DWORD *)(a1 + 1104)) >= 0 )
        {
          IconW = ExtractIconW(hInstance, (LPCWSTR)(a1 + 584), *(_DWORD *)(a1 + 1104));
          if ( IconW )
            sub_1801CBCA8(a2, 14184, (WPARAM)IconW);
        }
        v5 = 1;
      }
      ++v6;
      v7 += 2;
    }
    while ( !v5 );
  }
  return v5;
}
