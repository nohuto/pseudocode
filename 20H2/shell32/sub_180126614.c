/*
 * XREFs of sub_180126614 @ 0x180126614
 * Callers:
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_180126614(__int64 a1)
{
  const WCHAR *v1; // rbx
  const WCHAR *v3; // rax
  __int64 v4; // rbx
  int *v5; // rdi
  HWND DlgItem; // rax
  _OWORD v7[4]; // [rsp+20h] [rbp-68h] BYREF
  int v8; // [rsp+60h] [rbp-28h]
  char v9; // [rsp+64h] [rbp-24h] BYREF

  v1 = *(const WCHAR **)(a1 + 24);
  if ( v1 && (PathIsPrefixW(L"\\\\wsl.localhost", *(LPCWSTR *)(a1 + 24)) || PathIsPrefixW(L"\\\\wsl$", v1)) )
  {
    v3 = PathSkipRootW(v1);
    if ( v3 )
    {
      if ( !PathFindNextComponentW(v3) )
      {
        v4 = 0LL;
        v7[0] = _mm_load_si128((const __m128i *)&xmmword_180610A50);
        v5 = (int *)v7;
        v7[1] = _mm_load_si128((const __m128i *)&xmmword_180610A40);
        v7[2] = _mm_load_si128((const __m128i *)&xmmword_180610A60);
        v7[3] = _mm_load_si128((const __m128i *)&xmmword_180610A30);
        v8 = 13154;
        do
        {
          DlgItem = GetDlgItem(*(HWND *)(a1 + 16), *v5);
          if ( DlgItem )
            DestroyWindow(DlgItem);
          ++v5;
          ++v4;
        }
        while ( v4 != (&v9 < (char *)v7 ? 0 : 0x11) );
      }
    }
  }
}
