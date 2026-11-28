/*
 * XREFs of sub_1801009D4 @ 0x1801009D4
 * Callers:
 *     sub_180044944 @ 0x180044944 (sub_180044944.c)
 * Callees:
 *     sub_1800449E8 @ 0x1800449E8 (sub_1800449E8.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A96BC @ 0x1800A96BC (sub_1800A96BC.c)
 *     sub_1800BB8B8 @ 0x1800BB8B8 (sub_1800BB8B8.c)
 *     sub_180100B04 @ 0x180100B04 (sub_180100B04.c)
 *     PathResolve @ 0x180100D10 (PathResolve.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 */

__int64 __fastcall sub_1801009D4(__int64 a1)
{
  unsigned int v2; // edi
  const WCHAR *v4; // rbp
  const WCHAR *v5; // rcx
  UINT v6; // r15d
  const WCHAR *v7; // rcx
  DWORD pcchOut; // [rsp+20h] [rbp-12A8h] BYREF
  __int128 v9; // [rsp+28h] [rbp-12A0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-1288h] BYREF
  WCHAR pszOut[2088]; // [rsp+250h] [rbp-1078h] BYREF

  v2 = 0;
  if ( !(unsigned int)sub_180100B04() )
  {
    v4 = &pszStart;
    v5 = &pszStart;
    v6 = 19;
    if ( *(_QWORD *)(a1 + 240) )
      v5 = *(const WCHAR **)(a1 + 240);
    v9 = 0LL;
    if ( (unsigned int)sub_1800BB8B8(v5) )
    {
      v6 = 23;
      if ( *(_QWORD *)(a1 + 240) )
        v4 = *(const WCHAR **)(a1 + 240);
      *(_QWORD *)&v9 = v4;
    }
    if ( (int)sub_180055790(pszPath, 260LL, *(_QWORD *)(a1 + 248)) >= 0 )
    {
      if ( PathResolve(pszPath, (PZPCWSTR)((unsigned __int64)&v9 & -(__int64)((_QWORD)v9 != 0LL)), v6) )
      {
        if ( (int)sub_1800A96BC((void **)(a1 + 248), (char *)pszPath) < 0 )
          return v2;
      }
      else
      {
        v7 = *(const WCHAR **)(a1 + 248);
        pcchOut = 2084;
        if ( UrlApplySchemeW(v7, pszOut, &pcchOut, 2u) )
        {
          *(_DWORD *)(a1 + 168) = 2;
          *(_DWORD *)(a1 + 208) = 1;
          return v2;
        }
        sub_1800A96BC((void **)(a1 + 248), (char *)pszOut);
        *(_DWORD *)(a1 + 196) = 1;
        *(_DWORD *)(a1 + 192) = 1;
      }
    }
  }
  return (unsigned int)sub_1800449E8(a1, 1u);
}
