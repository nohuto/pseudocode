/*
 * XREFs of sub_1804731E8 @ 0x1804731E8
 * Callers:
 *     sub_18047241C @ 0x18047241C (sub_18047241C.c)
 *     sub_180472520 @ 0x180472520 (sub_180472520.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

char __fastcall sub_1804731E8(LPCWSTR lpszUrl, char **a2)
{
  char v4; // bl
  unsigned __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-2B8h]
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+30h] [rbp-2A8h] BYREF
  WCHAR v12[264]; // [rsp+A0h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( lpszUrl )
  {
    memset(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    memset(v12, 0, 0x202uLL);
    UrlComponents.dwHostNameLength = 257;
    v5 = -1LL;
    UrlComponents.lpszHostName = v12;
    v6 = -1LL;
    do
      ++v6;
    while ( lpszUrl[v6] );
    if ( InternetCrackUrlW(lpszUrl, v6, 0, &UrlComponents) || sub_180036360() >= 0 )
    {
      v4 = 1;
      do
        ++v5;
      while ( v12[v5] );
      sub_180062A10(v8, v7, v12, v5, v10, a2);
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
