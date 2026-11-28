/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x18026C690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     DefView_CopyHook @ 0x180195FC0 (DefView_CopyHook.c)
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
  struct _GUID v14; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR *v15; // [rsp+30h] [rbp-D0h]
  unsigned int v16; // [rsp+38h] [rbp-C8h]
  WCHAR *v17; // [rsp+40h] [rbp-C0h]
  unsigned int v18; // [rsp+48h] [rbp-B8h]
  WCHAR pwszDst[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v20[264]; // [rsp+260h] [rbp+160h] BYREF

  v8 = 0LL;
  v12 = 0LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 260);
    v12 = pwszDst;
  }
  if ( a7 )
  {
    SHAnsiToUnicode(a7, v20, 260);
    v8 = v20;
  }
  v16 = a6;
  v18 = a8;
  *(_QWORD *)&v14.Data1 = a2;
  *(_DWORD *)v14.Data4 = a3;
  *(_DWORD *)&v14.Data4[4] = a4;
  v15 = v12;
  v17 = v8;
  return DefView_CopyHook(&v14);
}
