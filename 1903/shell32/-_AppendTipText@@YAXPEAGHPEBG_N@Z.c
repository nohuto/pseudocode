/*
 * XREFs of ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x18021ED24
 * Callers:
 *     _lambda_81846c2d87d5196a55ccef4c084c4d7e_::operator() @ 0x18021E1E4 (_lambda_81846c2d87d5196a55ccef4c084c4d7e_--operator().c)
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x18021E8C0 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800498A0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

void __fastcall _AppendTipText(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char a4)
{
  __int64 v6; // rcx
  WCHAR *v7; // rdx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  WCHAR *v10; // r9
  WCHAR Buffer[16]; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 v12[128]; // [rsp+50h] [rbp-118h] BYREF

  if ( a4 )
  {
    LoadStringW(g_hinst, 0x1076u, Buffer, 10);
  }
  else
  {
    v6 = 10LL;
    v7 = Buffer;
    do
    {
      if ( v6 == -2147483636 )
        break;
      v8 = *(WCHAR *)((char *)v7 + (char *)L"\n" - (char *)Buffer);
      if ( !v8 )
        break;
      *v7++ = v8;
      --v6;
    }
    while ( v6 );
    v9 = v7 - 1;
    if ( v6 )
      v9 = v7;
    *v9 = 0;
  }
  v10 = Buffer;
  if ( !*a1 )
    v10 = (WCHAR *)&pszStart;
  StringCchPrintfW(v12, 128LL, L"%s%s", v10, a3);
  StringCchCatW(a1, 1024LL, (char *)v12);
}
