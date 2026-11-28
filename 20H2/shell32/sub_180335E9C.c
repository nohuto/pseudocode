/*
 * XREFs of sub_180335E9C @ 0x180335E9C
 * Callers:
 *     sub_1803334B4 @ 0x1803334B4 (sub_1803334B4.c)
 *     sub_180335C3C @ 0x180335C3C (sub_180335C3C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18033081C @ 0x18033081C (sub_18033081C.c)
 *     sub_180331AD4 @ 0x180331AD4 (sub_180331AD4.c)
 *     sub_180331EDC @ 0x180331EDC (sub_180331EDC.c)
 *     sub_18033293C @ 0x18033293C (sub_18033293C.c)
 *     sub_180335B94 @ 0x180335B94 (sub_180335B94.c)
 */

__int64 __fastcall sub_180335E9C(__int64 a1)
{
  unsigned int v2; // esi
  WCHAR *v3; // rdi
  int v4; // eax
  int v5; // ecx
  const WCHAR *lpString2; // rbp
  LCID ThreadLocale; // eax
  WPARAM v8; // r8
  HWND v9; // rcx
  int v11; // [rsp+30h] [rbp-28h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-20h] BYREF

  v2 = sub_18033081C(a1);
  if ( !v2 )
  {
    sub_180335B94(a1);
    lpString = 0LL;
    if ( (int)sub_180331EDC(a1, (char **)&lpString, &v11) < 0 )
    {
      sub_18033293C(a1);
    }
    else
    {
      v3 = (WCHAR *)lpString;
      if ( lstrlenW(lpString) )
      {
        sub_180331AD4(a1, (LPARAM)&lpString);
        v4 = *(_DWORD *)(a1 + 684);
        v5 = *(_DWORD *)(a1 + 680);
        if ( v4 <= v5 || (int)lpString < v5 || SHIDWORD(lpString) > v4 )
        {
          lpString2 = *(const WCHAR **)(a1 + 648);
          if ( !lpString2
            || (ThreadLocale = GetThreadLocale(), CompareStringW(ThreadLocale, 1u, v3, -1, lpString2, -1) != 2) )
          {
            CoTaskMemFree(*(LPVOID *)(a1 + 656));
            v8 = v11;
            v9 = *(HWND *)(a1 + 344);
            *(_QWORD *)(a1 + 656) = v3;
            v3 = 0LL;
            PostMessageW(v9, 0x400u, v8, 0LL);
          }
        }
      }
      CoTaskMemFree(v3);
    }
  }
  return v2;
}
