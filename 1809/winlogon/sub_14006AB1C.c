/*
 * XREFs of sub_14006AB1C @ 0x14006AB1C
 * Callers:
 *     sub_14006A480 @ 0x14006A480 (sub_14006A480.c)
 * Callees:
 *     sub_140006AF4 @ 0x140006AF4 (sub_140006AF4.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memmove @ 0x14003960E (memmove.c)
 */

int __fastcall sub_14006AB1C(__int64 a1)
{
  const wchar_t *v2; // rcx
  int v3; // r13d
  wchar_t *v4; // rsi
  WCHAR *v5; // rax
  const WCHAR *v6; // rdx
  BYTE *v7; // rdi
  LSTATUS v8; // eax
  BYTE *v9; // rax
  HKEY v10; // rcx
  __int64 v11; // r15
  wchar_t *v12; // r12
  wchar_t *v13; // r14
  _WORD *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  const BYTE *v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rcx
  SIZE_T v20; // r12
  BYTE *v21; // r14
  __int64 v22; // r12
  DWORD nSize; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h]
  BYTE Data[256]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = *(const wchar_t **)(a1 + 8);
  v3 = 0;
  v27 = 0LL;
  v4 = wcschr(v2, 0x25u);
  if ( !v4 )
    goto LABEL_9;
  v5 = (WCHAR *)LocalAlloc(0, 0x208uLL);
  v4 = (wchar_t *)v5;
  if ( v5 )
  {
    nSize = ExpandEnvironmentStringsW(*(LPCWSTR *)(a1 + 8), v5, 0x104u);
    if ( nSize - 1 <= 0x103 )
    {
LABEL_8:
      v27 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 8) = v4;
LABEL_9:
      LODWORD(v5) = RegOpenKeyExW(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      0,
                      0x2001Fu,
                      &hKey);
      if ( (_DWORD)v5 )
        return (int)v5;
      v6 = *(const WCHAR **)a1;
      v7 = Data;
      nSize = 256;
      v8 = RegQueryValueExW(hKey, v6, 0LL, &Type, Data, &nSize);
      if ( !v8 )
        goto LABEL_14;
      if ( (unsigned int)(v8 - 2) <= 1 )
      {
        if ( *(_DWORD *)(a1 + 16) <= 1u )
        {
          v17 = *(const BYTE **)(a1 + 8);
          v18 = -1LL;
          do
            ++v18;
          while ( *(_WORD *)&v17[2 * v18] );
          RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v17, 2 * v18 + 2);
        }
        goto LABEL_56;
      }
      v9 = (BYTE *)LocalAlloc(0, nSize);
      v10 = hKey;
      v7 = v9;
      if ( !v9 )
      {
LABEL_57:
        LODWORD(v5) = RegCloseKey(v10);
        return (int)v5;
      }
      if ( !RegQueryValueExW(hKey, *(LPCWSTR *)a1, 0LL, &Type, v9, &nSize) )
      {
LABEL_14:
        v11 = -1LL;
        v12 = (wchar_t *)v7;
        *(_WORD *)&v7[2 * ((unsigned __int64)nSize >> 1) - 2] = 0;
        v13 = (wchar_t *)v7;
        if ( v7 )
        {
          do
          {
            if ( !*v13 )
              break;
            v13 = wcschr(v13, 0x2Cu);
            if ( v13 )
              *v13 = 0;
            if ( wcsicmp(v12, *(const wchar_t **)(a1 + 8)) )
              goto LABEL_61;
            if ( *(_DWORD *)(a1 + 16) <= 1u )
              goto LABEL_52;
            if ( *(_DWORD *)(a1 + 16) != 2 )
            {
LABEL_61:
              if ( !v13 )
                break;
              *v13++ = 44;
              v12 = v13;
            }
            else
            {
              if ( v13 )
              {
                v14 = v13 + 1;
                v15 = -1LL;
                v16 = (__int64)&v7[2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v13 - 2] >> 1;
                do
                  ++v15;
                while ( v14[v15] );
                if ( (int)v15 + 1 < (unsigned int)v16 )
                {
                  v16 = -1LL;
                  do
                    ++v16;
                  while ( v14[v16] );
                  LODWORD(v16) = v16 + 1;
                }
                memmove(v12, v14, 2LL * (unsigned int)v16);
              }
              else
              {
                *v12 = 0;
              }
              v3 = 1;
            }
          }
          while ( v13 );
        }
        if ( *(_DWORD *)(a1 + 16) <= 1u )
        {
          v19 = -1LL;
          do
            ++v19;
          while ( *(_WORD *)(*(_QWORD *)(a1 + 8) + 2 * v19) );
          v20 = nSize + 4LL + 2 * v19;
          v21 = (BYTE *)LocalAlloc(0, v20);
          if ( v21 )
          {
            v22 = v20 >> 1;
            *(_WORD *)v21 = 0;
            if ( *(_DWORD *)(a1 + 16) == 1 )
            {
              sub_14002B870(v21, v22, *(_QWORD *)(a1 + 8));
              sub_140006AF4(v21, v22, (__int64)L",");
            }
            sub_140006AF4(v21, v22, (__int64)v7);
            if ( !*(_DWORD *)(a1 + 16) )
            {
              sub_140006AF4(v21, v22, (__int64)L",");
              sub_140006AF4(v21, v22, *(_QWORD *)(a1 + 8));
            }
            if ( v7 != Data )
              LocalFree(v7);
            v7 = v21;
            v3 = 1;
          }
        }
        if ( v3 )
        {
          do
            ++v11;
          while ( *(_WORD *)&v7[2 * v11] );
          RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v7, 2 * v11 + 2);
        }
      }
LABEL_52:
      if ( v7 != Data )
        LocalFree(v7);
      if ( v4 )
      {
        LocalFree(v4);
        *(_QWORD *)(a1 + 8) = v27;
      }
LABEL_56:
      v10 = hKey;
      goto LABEL_57;
    }
    LocalFree(v4);
    LODWORD(v5) = nSize;
    if ( nSize )
    {
      v5 = (WCHAR *)LocalAlloc(0, 2LL * (nSize + 1));
      v4 = (wchar_t *)v5;
      if ( v5 )
      {
        nSize = ExpandEnvironmentStringsW(*(LPCWSTR *)(a1 + 8), v5, nSize);
        if ( !nSize )
        {
          LODWORD(v5) = (unsigned int)LocalFree(v4);
          return (int)v5;
        }
        goto LABEL_8;
      }
    }
  }
  return (int)v5;
}
