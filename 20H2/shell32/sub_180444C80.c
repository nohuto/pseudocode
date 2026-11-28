/*
 * XREFs of sub_180444C80 @ 0x180444C80
 * Callers:
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 * Callees:
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800BB2FC @ 0x1800BB2FC (sub_1800BB2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B5084 @ 0x1801B5084 (sub_1801B5084.c)
 *     sub_180442B80 @ 0x180442B80 (sub_180442B80.c)
 *     sub_180445560 @ 0x180445560 (sub_180445560.c)
 *     sub_180446A20 @ 0x180446A20 (sub_180446A20.c)
 *     sub_180448228 @ 0x180448228 (sub_180448228.c)
 *     sub_1804486D0 @ 0x1804486D0 (sub_1804486D0.c)
 *     sub_180448FA4 @ 0x180448FA4 (sub_180448FA4.c)
 *     sub_18044A48C @ 0x18044A48C (sub_18044A48C.c)
 *     sub_18044B07C @ 0x18044B07C (sub_18044B07C.c)
 *     sub_18044B6A4 @ 0x18044B6A4 (sub_18044B6A4.c)
 */

__int64 __fastcall sub_180444C80(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbp
  signed int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  ULONG v12; // eax
  signed int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-38h]
  int v16; // [rsp+28h] [rbp-30h]
  LPCWSTR pszFile; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1 - 8;
  v6 = sub_180448FA4(a1 - 8, a2, 0LL, 3LL, a3);
  if ( v6 < 0 )
    goto LABEL_29;
  v6 = -2147467259;
  if ( !sub_180002F8C(a2) && !*(_BYTE *)(a1 + 200) )
    goto LABEL_29;
  v6 = 2555909;
  if ( (unsigned int)sub_18044B07C(v7, a2) )
    goto LABEL_29;
  v8 = sub_180002F2C(a2, &pszFile);
  v6 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147024774 )
      v6 = sub_180442B80(a1 + 8, a2, 0LL, 0x8027001D);
    goto LABEL_29;
  }
  while ( sub_1800BB2FC(a2) )
  {
    v6 = sub_18044A48C(v9, pszFile);
    if ( v6 >= 0 )
      goto LABEL_22;
    if ( !(unsigned int)sub_180448228(v10, a2)
      || (v12 = sub_180448228(v11, a2), RtlIsNonEmptyDirectoryReparsePointAllowed(v12)) )
    {
      if ( v6 != -2147024891 && v6 != -2147024864 )
      {
        *(_DWORD *)(a1 + 80) = 1;
        v6 = 2555907;
      }
    }
LABEL_15:
    if ( v6 < 0 )
    {
      v13 = sub_1804486D0(v3, (unsigned int)v6, 0x10000LL, 0LL, v15, v16);
      if ( v13 != 2555907 )
        v6 = v13;
      if ( v6 < 0 )
      {
        v16 = 0;
        v15 = 0LL;
        v6 = sub_180442B80(a1 + 8, a2, 0LL, v6);
      }
    }
    if ( v6 != 2555908 )
      goto LABEL_23;
  }
  sub_180448228(v9, a2);
  if ( !(unsigned int)sub_1801B5084(pszFile) )
  {
    v6 = sub_180036360();
    goto LABEL_15;
  }
LABEL_22:
  v6 = 2555912;
LABEL_23:
  if ( (unsigned int)sub_180445560((unsigned int)v6) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    sub_18044B6A4(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_29:
  sub_180446A20(v3);
  return (unsigned int)v6;
}
