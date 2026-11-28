/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x1802CA950
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     DefView_CopyHook @ 0x1801DE00C (DefView_CopyHook.c)
 */

__int64 __fastcall CCopyHook::CopyCallback(
        CCopyHook *this,
        HWND a2,
        int a3,
        int a4,
        PCSTR pszSrc,
        unsigned int a6,
        PCSTR a7,
        unsigned int a8)
{
  WCHAR *v8; // rbx
  WCHAR *v12; // rsi
  HWND v14; // [rsp+20h] [rbp-E0h] BYREF
  int v15; // [rsp+28h] [rbp-D8h]
  int v16; // [rsp+2Ch] [rbp-D4h]
  WCHAR *v17; // [rsp+30h] [rbp-D0h]
  unsigned int v18; // [rsp+38h] [rbp-C8h]
  WCHAR *v19; // [rsp+40h] [rbp-C0h]
  unsigned int v20; // [rsp+48h] [rbp-B8h]
  WCHAR pwszDst[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v22[264]; // [rsp+260h] [rbp+160h] BYREF

  v8 = 0LL;
  v12 = 0LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 260);
    v12 = pwszDst;
  }
  if ( a7 )
  {
    SHAnsiToUnicode(a7, v22, 260);
    v8 = v22;
  }
  v18 = a6;
  v20 = a8;
  v14 = a2;
  v15 = a3;
  v16 = a4;
  v17 = v12;
  v19 = v8;
  return DefView_CopyHook((__int64)&v14);
}
