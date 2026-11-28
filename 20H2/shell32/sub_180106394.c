/*
 * XREFs of sub_180106394 @ 0x180106394
 * Callers:
 *     sub_18010CDB0 @ 0x18010CDB0 (sub_18010CDB0.c)
 *     sub_18010D0A0 @ 0x18010D0A0 (sub_18010D0A0.c)
 *     sub_18010DAC0 @ 0x18010DAC0 (sub_18010DAC0.c)
 *     sub_180250500 @ 0x180250500 (sub_180250500.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180267AD0 @ 0x180267AD0 (sub_180267AD0.c)
 */

__int64 __fastcall sub_180106394(__int64 a1, __int64 a2, int a3, LPWSTR *a4, unsigned int a5, int a6, unsigned int a7)
{
  __int64 v7; // rcx
  __int64 v10; // r12
  __int64 v12; // rsi
  UINT v13; // esi
  UINT v14; // eax
  int v15; // ebx
  WCHAR *v16; // rdi
  int v17; // eax
  PCWSTR pszSource[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-258h] BYREF

  v7 = a7;
  *a4 = 0LL;
  v10 = *(_QWORD *)(a2 + 8);
  if ( !a7 || !a6 )
  {
    if ( !a3 )
      return (unsigned int)-2147467259;
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(v10 + 2 * v12) );
    v13 = v12 + 9;
    if ( !a6 )
    {
      v14 = a5;
      v7 = v13 + 1;
      if ( (unsigned int)v7 > a5 )
        v14 = v13 + 1;
      v13 = v14;
    }
    v15 = sub_1800A6EE0(v7, 1u, v13, pszSource);
    if ( v15 < 0 )
    {
      v16 = (WCHAR *)pszSource[0];
      goto LABEL_14;
    }
    v16 = (WCHAR *)pszSource[0];
    if ( a6 )
    {
      v17 = sub_180056860((char *)pszSource[0], v13, (const char *)L"%s,-%u", v10, a3);
    }
    else
    {
      v15 = sub_180056860((char *)pszSource[0], v13, (const char *)L"@%s,-%u", *(_QWORD *)(a2 + 8), a3);
      if ( v15 < 0 )
        goto LABEL_21;
      v17 = SHLoadIndirectString(v16, v16, v13, 0LL);
    }
    v15 = v17;
    if ( v17 >= 0 )
    {
LABEL_14:
      *a4 = v16;
      return (unsigned int)v15;
    }
LABEL_21:
    CoTaskMemFree(v16);
    v16 = 0LL;
    goto LABEL_14;
  }
  v15 = sub_180267AD0(a7, psz);
  if ( v15 >= 0 )
    return (unsigned int)SHStrDupW(psz, a4);
  return (unsigned int)v15;
}
