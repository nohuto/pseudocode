/*
 * XREFs of sub_1800E163C @ 0x1800E163C
 * Callers:
 *     sub_1800E14FC @ 0x1800E14FC (sub_1800E14FC.c)
 *     sub_18038BA4C @ 0x18038BA4C (sub_18038BA4C.c)
 *     sub_1803B4FCC @ 0x1803B4FCC (sub_1803B4FCC.c)
 *     sub_180509E8C @ 0x180509E8C (sub_180509E8C.c)
 *     SHELL32_883 @ 0x18050A000 (SHELL32_883.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800D8C84 @ 0x1800D8C84 (sub_1800D8C84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_1800E163C(WCHAR *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // eax
  PWSTR v7; // rax
  DWORD v8; // edx
  DWORD dwUrlLength[4]; // [rsp+20h] [rbp-E0h] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+A0h] [rbp-60h] BYREF
  char v12; // [rsp+E0h] [rbp-20h] BYREF
  char v13; // [rsp+1E0h] [rbp+E0h] BYREF
  char v14; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v15; // [rsp+4E0h] [rbp+3E0h] BYREF
  WCHAR szUrl[2088]; // [rsp+14E0h] [rbp+13E0h] BYREF

  v2 = a2;
  v4 = 0;
  v5 = sub_1800D8C84(a1);
  if ( v5 && (v5 <= 2 || v5 == 11) )
  {
    memset(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    UrlComponents.lpszUserName = (LPWSTR)&v12;
    UrlComponents.dwSchemeLength = 32;
    UrlComponents.lpszPassword = (LPWSTR)&v13;
    UrlComponents.dwHostNameLength = 256;
    UrlComponents.lpszHostName = (LPWSTR)&v14;
    UrlComponents.dwUrlPathLength = 2048;
    UrlComponents.lpszScheme = (LPWSTR)&v11;
    UrlComponents.lpszUrlPath = (LPWSTR)&v15;
    UrlComponents.dwUserNameLength = 128;
    UrlComponents.dwPasswordLength = 128;
    if ( InternetCrackUrlW(a1, 0, 0, &UrlComponents) )
    {
      UrlComponents.dwUserNameLength = 0;
      UrlComponents.dwPasswordLength = 0;
      UrlComponents.lpszPassword = 0LL;
      UrlComponents.lpszUserName = 0LL;
      dwUrlLength[0] = 2084;
      v7 = StrPBrkW(UrlComponents.lpszHostName, &word_18064B390);
      v8 = 0;
      if ( v7 )
        v8 = 0x2000;
      if ( InternetCreateUrlW(&UrlComponents, v8, szUrl, dwUrlLength) && (unsigned int)v2 > dwUrlLength[0] )
      {
        sub_180055790(a1, v2, (__int64)szUrl);
        return 1;
      }
    }
  }
  return v4;
}
