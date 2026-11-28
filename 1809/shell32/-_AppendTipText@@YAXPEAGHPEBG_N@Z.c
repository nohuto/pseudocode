/*
 * XREFs of ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x180219D64
 * Callers:
 *     _lambda_67f3dade75cc6bebcc582ab4149b29fe_::operator() @ 0x18011B708 (_lambda_67f3dade75cc6bebcc582ab4149b29fe_--operator().c)
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x180219900 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_HandleTipTruncation@@YAXPEAGH@Z @ 0x18011BA0C (-_HandleTipTruncation@@YAXPEAGH@Z.c)
 */

void __fastcall _AppendTipText(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, char a4)
{
  __int64 v6; // rdx
  WCHAR *v7; // rcx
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
  if ( (unsigned int)StringCchPrintfW(v12, 128LL, L"%s%s", v10, a3) == -2147024774 )
    _HandleTipTruncation(v12);
  StringCchCatW(a1, 1024LL, (char *)v12);
}
