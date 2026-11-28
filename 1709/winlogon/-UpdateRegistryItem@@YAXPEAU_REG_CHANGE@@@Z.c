/*
 * XREFs of ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x140062438
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x140061DF4 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1400080FC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400081D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 */

void __fastcall UpdateRegistryItem(struct _REG_CHANGE *a1)
{
  const wchar_t *v2; // rcx
  wchar_t *v3; // r14
  WCHAR *v4; // rax
  WCHAR *v5; // rax
  const WCHAR *v6; // rdx
  char *v7; // rsi
  LSTATUS v8; // eax
  BYTE *v9; // rax
  HKEY v10; // rcx
  __int64 v11; // r15
  wchar_t *v12; // rbx
  wchar_t *v13; // r12
  wchar_t *v14; // rax
  _WORD *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // eax
  const BYTE *v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rcx
  SIZE_T v22; // r13
  unsigned __int16 *v23; // r12
  __int64 v24; // r13
  int v25; // eax
  DWORD nSize; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh]
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h]
  BYTE Data[256]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (const wchar_t *)*((_QWORD *)a1 + 1);
  v27 = 0;
  v30 = 0LL;
  v3 = wcschr(v2, 0x25u);
  if ( !v3 )
    goto LABEL_9;
  v4 = (WCHAR *)LocalAlloc(0, 0x208uLL);
  v3 = (wchar_t *)v4;
  if ( !v4 )
    return;
  nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v4, 0x104u);
  if ( nSize - 1 <= 0x103 )
  {
LABEL_8:
    v30 = *((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = v3;
LABEL_9:
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x2001Fu,
           &hKey) )
    {
      return;
    }
    v6 = *(const WCHAR **)a1;
    v7 = (char *)Data;
    nSize = 256;
    v8 = RegQueryValueExW(hKey, v6, 0LL, &Type, Data, &nSize);
    if ( !v8 )
      goto LABEL_14;
    if ( (unsigned int)(v8 - 2) <= 1 )
    {
      if ( *((_DWORD *)a1 + 4) <= 1u )
      {
        v19 = (const BYTE *)*((_QWORD *)a1 + 1);
        v20 = -1LL;
        do
          ++v20;
        while ( *(_WORD *)&v19[2 * v20] );
        RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v19, 2 * v20 + 2);
      }
      goto LABEL_59;
    }
    v9 = (BYTE *)LocalAlloc(0, nSize);
    v10 = hKey;
    v7 = (char *)v9;
    if ( !v9 )
    {
LABEL_60:
      RegCloseKey(v10);
      return;
    }
    if ( !RegQueryValueExW(hKey, *(LPCWSTR *)a1, 0LL, &Type, v9, &nSize) )
    {
LABEL_14:
      v11 = -1LL;
      v12 = (wchar_t *)v7;
      v13 = (wchar_t *)v7;
      *(_WORD *)&v7[2 * ((unsigned __int64)nSize >> 1) - 2] = 0;
      if ( v7 )
      {
        do
        {
          if ( !*v12 )
            break;
          v14 = wcschr(v12, 0x2Cu);
          v12 = v14;
          if ( v14 )
            *v14 = 0;
          if ( _wcsicmp(v13, *((const wchar_t **)a1 + 1)) )
            goto LABEL_63;
          if ( *((_DWORD *)a1 + 4) <= 1u )
            goto LABEL_55;
          if ( *((_DWORD *)a1 + 4) != 2 )
          {
LABEL_63:
            if ( !v12 )
              break;
            *v12++ = 44;
            v13 = v12;
          }
          else
          {
            if ( v12 )
            {
              v15 = v12 + 1;
              v16 = -1LL;
              do
                ++v16;
              while ( v15[v16] );
              if ( (int)v16 + 1 >= (unsigned int)((__int64)&v7[2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v12 - 2] >> 1) )
              {
                v18 = (__int64)&v7[2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v12 - 2] >> 1;
              }
              else
              {
                v17 = -1LL;
                do
                  ++v17;
                while ( v15[v17] );
                v18 = v17 + 1;
              }
              memmove(v13, v15, 2LL * v18);
            }
            else
            {
              *v13 = 0;
            }
            v27 = 1;
          }
        }
        while ( v12 );
      }
      if ( *((_DWORD *)a1 + 4) > 1u )
      {
        v25 = v27;
      }
      else
      {
        v21 = -1LL;
        do
          ++v21;
        while ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v21) );
        v22 = nSize + 4LL + 2 * v21;
        v23 = (unsigned __int16 *)LocalAlloc(0, v22);
        if ( v23 )
        {
          *v23 = 0;
          if ( *((_DWORD *)a1 + 4) == 1 )
          {
            StringCchCopyW(v23, v22 >> 1, *((size_t **)a1 + 1));
            StringCchCatW(v23, v22 >> 1, (char *)L",");
          }
          v24 = v22 >> 1;
          StringCchCatW(v23, v24, v7);
          if ( !*((_DWORD *)a1 + 4) )
          {
            StringCchCatW(v23, v24, (char *)L",");
            StringCchCatW(v23, v24, *((char **)a1 + 1));
          }
          if ( v7 != (char *)Data )
            LocalFree(v7);
          v7 = (char *)v23;
          v25 = 1;
        }
        else
        {
          v25 = v27;
        }
      }
      if ( v25 )
      {
        do
          ++v11;
        while ( *(_WORD *)&v7[2 * v11] );
        RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, (const BYTE *)v7, 2 * v11 + 2);
      }
    }
LABEL_55:
    if ( v7 != (char *)Data )
      LocalFree(v7);
    if ( v3 )
    {
      LocalFree(v3);
      *((_QWORD *)a1 + 1) = v30;
    }
LABEL_59:
    v10 = hKey;
    goto LABEL_60;
  }
  LocalFree(v3);
  if ( nSize )
  {
    v5 = (WCHAR *)LocalAlloc(0, 2LL * (nSize + 1));
    v3 = (wchar_t *)v5;
    if ( v5 )
    {
      nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v5, nSize);
      if ( !nSize )
      {
        LocalFree(v3);
        return;
      }
      goto LABEL_8;
    }
  }
}
