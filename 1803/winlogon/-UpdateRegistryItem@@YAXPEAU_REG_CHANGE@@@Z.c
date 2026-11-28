/*
 * XREFs of ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x14003E750
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14003E0D4 (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x14000A940 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14000AA38 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall UpdateRegistryItem(struct _REG_CHANGE *a1)
{
  const wchar_t *v2; // rcx
  int v3; // r13d
  __int64 v4; // rdi
  wchar_t *v5; // r14
  WCHAR *v6; // rax
  WCHAR *v7; // rax
  const WCHAR *v8; // rdx
  BYTE *v9; // rsi
  LSTATUS v10; // eax
  BYTE *v11; // rax
  HKEY v12; // rcx
  wchar_t *v13; // rdi
  wchar_t *v14; // r12
  __int64 v15; // r15
  unsigned int v16; // eax
  _WORD *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned int v20; // eax
  const BYTE *v21; // rcx
  __int64 v22; // r15
  bool v23; // zf
  __int64 v24; // rcx
  SIZE_T v25; // rdi
  unsigned __int16 *v26; // r12
  SIZE_T v27; // r13
  int v28; // edx
  SIZE_T v29; // rcx
  unsigned __int16 *v30; // rax
  SIZE_T v31; // r8
  char *v32; // rcx
  SIZE_T v33; // rdx
  __int64 v34; // r9
  signed __int64 v35; // r8
  __int16 v36; // ax
  char *v37; // rax
  __int64 v38; // rdi
  int v39; // ecx
  __int64 v40; // r8
  unsigned __int16 *i; // rax
  __int64 v42; // rdx
  char *v43; // rcx
  __int64 v44; // r8
  __int64 v45; // r9
  char *v46; // r13
  __int16 v47; // ax
  char *v48; // rax
  DWORD nSize; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v51; // [rsp+40h] [rbp-C0h]
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  BYTE Data[256]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (const wchar_t *)*((_QWORD *)a1 + 1);
  v3 = 0;
  v4 = 0LL;
  v51 = 0LL;
  v5 = wcschr(v2, 0x25u);
  if ( !v5 )
    goto LABEL_9;
  v6 = (WCHAR *)LocalAlloc(0, 0x208uLL);
  v5 = (wchar_t *)v6;
  if ( !v6 )
    return;
  nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v6, 0x104u);
  if ( nSize - 1 <= 0x103 )
  {
LABEL_8:
    v4 = *((_QWORD *)a1 + 1);
    v51 = v4;
    *((_QWORD *)a1 + 1) = v5;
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
    v8 = *(const WCHAR **)a1;
    v9 = Data;
    nSize = 256;
    v10 = RegQueryValueExW(hKey, v8, 0LL, &Type, Data, &nSize);
    if ( v10 )
    {
      if ( (unsigned int)(v10 - 2) <= 1 )
      {
        if ( *((_DWORD *)a1 + 4) <= 1u )
        {
          v21 = (const BYTE *)*((_QWORD *)a1 + 1);
          v22 = -1LL;
          do
            v23 = *(_WORD *)&v21[2 * v22++ + 2] == 0;
          while ( !v23 );
          RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v21, 2 * v22 + 2);
        }
        goto LABEL_95;
      }
      v11 = (BYTE *)LocalAlloc(0, nSize);
      v12 = hKey;
      v9 = v11;
      if ( !v11 )
      {
LABEL_96:
        RegCloseKey(v12);
        return;
      }
      if ( RegQueryValueExW(hKey, *(LPCWSTR *)a1, 0LL, &Type, v11, &nSize) )
      {
LABEL_91:
        if ( v9 != Data )
          LocalFree(v9);
        if ( v5 )
        {
          LocalFree(v5);
          *((_QWORD *)a1 + 1) = v4;
        }
LABEL_95:
        v12 = hKey;
        goto LABEL_96;
      }
    }
    v13 = (wchar_t *)v9;
    v14 = (wchar_t *)v9;
    *(_WORD *)&v9[2 * ((unsigned __int64)nSize >> 1) - 2] = 0;
    v15 = -1LL;
    if ( v9 )
    {
      do
      {
        if ( !*v13 )
          break;
        v13 = wcschr(v13, 0x2Cu);
        if ( v13 )
          *v13 = 0;
        if ( _wcsicmp(v14, *((const wchar_t **)a1 + 1)) )
          goto LABEL_99;
        v16 = *((_DWORD *)a1 + 4);
        if ( v16 <= 1 )
          goto LABEL_90;
        if ( v16 != 2 )
        {
LABEL_99:
          if ( !v13 )
            break;
          *v13++ = 44;
          v14 = v13;
        }
        else
        {
          if ( v13 )
          {
            v17 = v13 + 1;
            v18 = -1LL;
            do
              ++v18;
            while ( v17[v18] );
            if ( (int)v18 + 1 >= (unsigned int)((__int64)&v9[2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v13 - 2] >> 1) )
            {
              v20 = (__int64)&v9[2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v13 - 2] >> 1;
            }
            else
            {
              v19 = -1LL;
              do
                ++v19;
              while ( v17[v19] );
              v20 = v19 + 1;
            }
            memmove(v14, v17, 2LL * v20);
          }
          else
          {
            *v14 = 0;
          }
          v3 = 1;
        }
      }
      while ( v13 );
    }
    if ( *((_DWORD *)a1 + 4) > 1u )
      goto LABEL_87;
    v24 = -1LL;
    do
      v23 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v24++ + 2) == 0;
    while ( !v23 );
    v25 = nSize + 4LL + 2 * v24;
    v26 = (unsigned __int16 *)LocalAlloc(0, v25);
    if ( v26 )
    {
      *v26 = 0;
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        v27 = v25 >> 1;
        StringCchCopyW(v26, v25 >> 1, *((size_t **)a1 + 1));
        v28 = 0;
        if ( (v25 >> 1) - 1 > 0x7FFFFFFE )
          v28 = -2147024809;
        if ( v28 < 0 )
        {
          v31 = 0LL;
        }
        else
        {
          v29 = v25 >> 1;
          v30 = v26;
          if ( v27 )
          {
            do
            {
              if ( !*v30 )
                break;
              ++v30;
              --v29;
            }
            while ( v29 );
          }
          v28 = -2147024809;
          v31 = 0LL;
          if ( v29 )
          {
            v28 = 0;
            v31 = v27 - v29;
          }
        }
        if ( v28 >= 0 )
        {
          v32 = (char *)&v26[v31];
          v33 = v27 - v31;
          if ( v27 != v31 )
          {
            v34 = 2147483646LL;
            v35 = (char *)L"," - v32;
            do
            {
              if ( !v34 )
                break;
              v36 = *(_WORD *)&v32[v35];
              if ( !v36 )
                break;
              *(_WORD *)v32 = v36;
              --v34;
              v32 += 2;
              --v33;
            }
            while ( v33 );
          }
          v37 = v32 - 2;
          if ( v33 )
            v37 = v32;
          *(_WORD *)v37 = 0;
        }
      }
      v38 = v25 >> 1;
      StringCchCatW(v26, v38, (size_t *)v9);
      if ( !*((_DWORD *)a1 + 4) )
      {
        v39 = 0;
        if ( (unsigned __int64)(v38 - 1) > 0x7FFFFFFE )
          v39 = -2147024809;
        if ( v39 < 0 )
        {
          v42 = 0LL;
        }
        else
        {
          v40 = v38;
          for ( i = v26; v40; --v40 )
          {
            if ( !*i )
              break;
            ++i;
          }
          v39 = -2147024809;
          v42 = 0LL;
          if ( v40 )
          {
            v39 = 0;
            v42 = v38 - v40;
          }
        }
        if ( v39 >= 0 )
        {
          v43 = (char *)&v26[v42];
          v44 = v38 - v42;
          if ( v38 != v42 )
          {
            v45 = 2147483646LL;
            v46 = (char *)((char *)L"," - v43);
            do
            {
              if ( !v45 )
                break;
              v47 = *(_WORD *)&v46[(_QWORD)v43];
              if ( !v47 )
                break;
              *(_WORD *)v43 = v47;
              --v45;
              v43 += 2;
              --v44;
            }
            while ( v44 );
          }
          v48 = v43 - 2;
          if ( v44 )
            v48 = v43;
          *(_WORD *)v48 = 0;
        }
        StringCchCatW(v26, v38, *((size_t **)a1 + 1));
      }
      if ( v9 != Data )
        LocalFree(v9);
      v9 = (BYTE *)v26;
    }
    else
    {
LABEL_87:
      if ( !v3 )
      {
LABEL_90:
        v4 = v51;
        goto LABEL_91;
      }
    }
    do
      v23 = *(_WORD *)&v9[2 * v15++ + 2] == 0;
    while ( !v23 );
    RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v9, 2 * v15 + 2);
    goto LABEL_90;
  }
  LocalFree(v5);
  if ( nSize )
  {
    v7 = (WCHAR *)LocalAlloc(0, 2LL * (nSize + 1));
    v5 = (wchar_t *)v7;
    if ( v7 )
    {
      nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v7, nSize);
      if ( !nSize )
      {
        LocalFree(v5);
        return;
      }
      goto LABEL_8;
    }
  }
}
