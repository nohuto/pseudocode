/*
 * XREFs of sub_1804DBB40 @ 0x1804DBB40
 * Callers:
 *     sub_1804DB750 @ 0x1804DB750 (sub_1804DB750.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804DA8F0 @ 0x1804DA8F0 (sub_1804DA8F0.c)
 *     sub_1804DB5A0 @ 0x1804DB5A0 (sub_1804DB5A0.c)
 *     sub_1804DB8B8 @ 0x1804DB8B8 (sub_1804DB8B8.c)
 *     sub_1804DBF78 @ 0x1804DBF78 (sub_1804DBF78.c)
 *     sub_1804DBFD4 @ 0x1804DBFD4 (sub_1804DBFD4.c)
 *     sub_1804E3604 @ 0x1804E3604 (sub_1804E3604.c)
 *     sub_180565018 @ 0x180565018 (sub_180565018.c)
 */

__int64 __fastcall sub_1804DBB40(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  int v6; // ebx
  WCHAR *v7; // r8
  _DWORD v9[4]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  v6 = -2147024882;
  if ( (unsigned __int8)sub_1804DBFD4(a1 - 32) )
  {
    memset(pszPath, 0, 0x208uLL);
    if ( !a3 || !*a3 )
      goto LABEL_9;
    v6 = -2147024894;
    if ( PathFileExistsW(a3) )
    {
      v6 = sub_180565018(a3, pszPath);
      if ( v6 >= 0 )
      {
        if ( !(unsigned __int8)sub_1804E3604(pszPath) )
          v6 = -2147024809;
        if ( v6 >= 0 )
        {
LABEL_9:
          v7 = pszPath;
          if ( !a3 )
            v7 = (WCHAR *)&pszStart;
          v6 = sub_1804DB8B8(*(_QWORD *)(a1 + 1016), a2, v7);
          if ( v6 >= 0 )
          {
            if ( a2 && (int)sub_1804DA8F0(a1, v9) >= 0 && ((v9[0] - 1) & 0xFFFFFFFB) == 0 )
              sub_1804DB5A0(a1, 4u);
            return (unsigned int)sub_1804DBF78(a1 - 32);
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
