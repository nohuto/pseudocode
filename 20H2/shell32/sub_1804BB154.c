/*
 * XREFs of sub_1804BB154 @ 0x1804BB154
 * Callers:
 *     sub_1804B9680 @ 0x1804B9680 (sub_1804B9680.c)
 *     sub_1804B97A0 @ 0x1804B97A0 (sub_1804B97A0.c)
 *     sub_1804BA120 @ 0x1804BA120 (sub_1804BA120.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180100EEC @ 0x180100EEC (sub_180100EEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804BAC9C @ 0x1804BAC9C (sub_1804BAC9C.c)
 *     sub_1804BBC6C @ 0x1804BBC6C (sub_1804BBC6C.c)
 */

__int64 __fastcall sub_1804BB154(LPCWSTR pszValue, WCHAR *lpszStart, char a3)
{
  signed int v6; // ebx
  int v7; // eax
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  signed int v12; // eax
  __int64 v13; // rdx
  WCHAR pszMore[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = -2147024809;
  if ( lpszStart )
    *lpszStart = 0;
  if ( pszValue )
  {
    if ( (a3 & 0x20) != 0 && !*pszValue || !lstrcmpiW(pszValue, L"StartUp") )
      return (unsigned int)SHGetFolderPathEx_0(&unk_18064F110, 0x8000LL, 0LL, lpszStart, 260);
    if ( (a3 & 0x10) != 0 )
    {
      v7 = lstrcmpiW(pszValue, L"MediaRecorder");
      v8 = 260LL;
      v9 = pszMore;
      if ( !v7 )
      {
        do
        {
          if ( v8 == -2147483386 )
            break;
          v10 = *(WCHAR *)((char *)v9 + (char *)L"Media Recorder" - (char *)pszMore);
          if ( !v10 )
            break;
          *v9++ = v10;
          --v8;
        }
        while ( v8 );
        v11 = v9 - 1;
        if ( v8 )
          v11 = v9;
        v6 = v8 == 0 ? 0x8007007A : 0;
        *v11 = 0;
        goto LABEL_19;
      }
      v12 = sub_180055790(pszMore, 260LL, (__int64)pszValue);
    }
    else
    {
      v12 = sub_1804BBC6C(pszValue);
    }
    v6 = v12;
LABEL_19:
    if ( v6 >= 0 )
    {
      v6 = SHGetFolderPathEx_0(&unk_180610750, 0x8000LL, 0LL, lpszStart, 260);
      if ( v6 >= 0 )
      {
        sub_1804BAC9C(pszMore);
        PathCchAppend(lpszStart, 0x104uLL, pszMore);
        sub_180100EEC(lpszStart, v13, 0LL, 0);
      }
    }
  }
  return (unsigned int)v6;
}
