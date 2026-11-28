/*
 * XREFs of sub_180078374 @ 0x180078374
 * Callers:
 *     sub_180030A00 @ 0x180030A00 (sub_180030A00.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     sub_1800A7110 @ 0x1800A7110 (sub_1800A7110.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180078374(__int64 a1, HKEY a2, __int64 *a3, WCHAR **a4)
{
  int *v6; // rax
  int v9; // eax
  unsigned int v10; // edi
  signed int v11; // ebx
  DWORD v12; // eax
  WCHAR *v13; // rdi
  LSTATUS ValueW; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int *v17; // rax
  int v18; // edx
  _DWORD *v19; // rax
  const WCHAR *i; // rsi
  PWSTR v21; // rax
  const WCHAR *v22; // rbp
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  LSTATUS v27; // eax
  PCWSTR pszFirst[2]; // [rsp+40h] [rbp-58h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-48h] BYREF

  *a4 = 0LL;
  v6 = *(int **)(a1 + 64);
  if ( v6 )
    v9 = *v6;
  else
    v9 = 0;
  v10 = 42 * v9 + 1;
  v11 = sub_1800A6EE0(a1, 1LL, v10, pszFirst);
  if ( v11 >= 0 )
  {
    v12 = 2 * v10;
    v13 = (WCHAR *)pszFirst[0];
    pcbData = v12;
    ValueW = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
    v11 = ValueW;
    if ( ValueW > 0 )
      v11 = (unsigned __int16)ValueW | 0x80070000;
    if ( v11 == -2147024662 )
    {
      v11 = sub_1800A7110(v16, v15, v13, pcbData, pszFirst);
      if ( v11 < 0 )
      {
LABEL_19:
        CoTaskMemFree(v13);
        return (unsigned int)v11;
      }
      v13 = (WCHAR *)pszFirst[0];
      v27 = SHRegGetValueW(a2, 0LL, L"LastEnum", 32, 0LL, (void *)pszFirst[0], &pcbData);
      v11 = v27;
      if ( v27 > 0 )
        v11 = (unsigned __int16)v27 | 0x80070000;
    }
    if ( v11 >= 0 )
    {
      v17 = *(int **)(a1 + 64);
      if ( v17 )
        v18 = *v17;
      else
        v18 = 0;
      v19 = sub_180069C30(16, v18);
      *a3 = (__int64)v19;
      if ( v19 )
      {
        v11 = 0;
        for ( i = v13; *i; i += v25 + 1 )
        {
          v21 = StrStrW_0(i, &word_1805F68CC);
          if ( v21 )
          {
            v22 = v21 + 1;
            if ( v21[1] )
            {
              v23 = StrToIntW(i);
              v24 = *a3;
              LODWORD(pszFirst[0]) = v23;
              pszFirst[1] = v22;
              sub_1800A25B0(v24, 0x7FFFFFFFLL, pszFirst);
            }
          }
          v25 = -1LL;
          do
            ++v25;
          while ( i[v25] );
        }
        *a4 = v13;
        v13 = 0LL;
      }
      else
      {
        v11 = -2147024882;
      }
    }
    goto LABEL_19;
  }
  return (unsigned int)v11;
}
