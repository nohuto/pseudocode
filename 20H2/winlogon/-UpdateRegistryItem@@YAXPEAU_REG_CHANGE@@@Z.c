/*
 * XREFs of ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x14007BEE4
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14007B76C (-ExecuteSetup@@YAKPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14003752C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     memmove_0 @ 0x14003D93A (memmove_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x14005DAE8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall UpdateRegistryItem(struct _REG_CHANGE *a1)
{
  const wchar_t *v2; // rcx
  int v3; // r13d
  wchar_t *v4; // r14
  WCHAR *v5; // rax
  WCHAR *v6; // rax
  const WCHAR *v7; // rdx
  size_t *v8; // rsi
  LSTATUS v9; // eax
  BYTE *v10; // rax
  HKEY v11; // rcx
  __int64 v12; // r15
  wchar_t *v13; // r12
  wchar_t *v14; // rdi
  _WORD *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  const BYTE *v18; // rcx
  __int64 v19; // r15
  __int64 v20; // rcx
  SIZE_T v21; // rdi
  unsigned __int16 *v22; // r12
  SIZE_T v23; // r13
  signed int v24; // edx
  SIZE_T v25; // r8
  unsigned __int16 *v26; // rax
  SIZE_T v27; // rcx
  char *v28; // rdx
  SIZE_T v29; // r8
  __int64 v30; // r9
  signed __int64 v31; // rcx
  __int16 v32; // ax
  char *v33; // rax
  __int64 v34; // rdi
  signed int v35; // ecx
  __int64 v36; // r8
  unsigned __int16 *i; // rax
  __int64 v38; // rdx
  char *v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  char *v42; // r13
  __int16 v43; // ax
  char *v44; // rax
  DWORD nSize; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+48h] [rbp-B8h]
  BYTE Data[256]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = (const wchar_t *)*((_QWORD *)a1 + 1);
  v3 = 0;
  v48 = 0LL;
  v4 = wcschr(v2, 0x25u);
  if ( !v4 )
    goto LABEL_9;
  v5 = (WCHAR *)LocalAlloc(0, 0x208uLL);
  v4 = (wchar_t *)v5;
  if ( !v5 )
    return;
  nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v5, 0x104u);
  if ( nSize - 1 <= 0x103 )
  {
LABEL_8:
    v48 = *((_QWORD *)a1 + 1);
    *((_QWORD *)a1 + 1) = v4;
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
    v7 = *(const WCHAR **)a1;
    v8 = (size_t *)Data;
    nSize = 256;
    v9 = RegQueryValueExW(hKey, v7, 0LL, &Type, Data, &nSize);
    if ( !v9 )
      goto LABEL_14;
    if ( (unsigned int)(v9 - 2) <= 1 )
    {
      if ( *((_DWORD *)a1 + 4) <= 1u )
      {
        v18 = (const BYTE *)*((_QWORD *)a1 + 1);
        v19 = -1LL;
        do
          ++v19;
        while ( *(_WORD *)&v18[2 * v19] );
        RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, v18, 2 * v19 + 2);
      }
      goto LABEL_91;
    }
    v10 = (BYTE *)LocalAlloc(0, nSize);
    v11 = hKey;
    v8 = (size_t *)v10;
    if ( !v10 )
    {
LABEL_92:
      RegCloseKey(v11);
      return;
    }
    if ( !RegQueryValueExW(hKey, *(LPCWSTR *)a1, 0LL, &Type, v10, &nSize) )
    {
LABEL_14:
      v12 = -1LL;
      v13 = (wchar_t *)v8;
      *((_WORD *)v8 + ((unsigned __int64)nSize >> 1) - 1) = 0;
      v14 = (wchar_t *)v8;
      if ( v8 )
      {
        do
        {
          if ( !*v14 )
            break;
          v14 = wcschr(v14, 0x2Cu);
          if ( v14 )
            *v14 = 0;
          if ( _wcsicmp(v13, *((const wchar_t **)a1 + 1)) )
            goto LABEL_95;
          if ( *((_DWORD *)a1 + 4) <= 1u )
            goto LABEL_87;
          if ( *((_DWORD *)a1 + 4) != 2 )
          {
LABEL_95:
            if ( !v14 )
              break;
            *v14++ = 44;
            v13 = v14;
          }
          else
          {
            if ( v14 )
            {
              v15 = v14 + 1;
              v16 = -1LL;
              v17 = (__int64)((__int64)v8 + 2 * ((unsigned __int64)nSize >> 1) - (_QWORD)v14 - 2) >> 1;
              do
                ++v16;
              while ( v15[v16] );
              if ( (int)v16 + 1 < (unsigned int)v17 )
              {
                v17 = -1LL;
                do
                  ++v17;
                while ( v15[v17] );
                LODWORD(v17) = v17 + 1;
              }
              memmove_0(v13, v15, 2LL * (unsigned int)v17);
            }
            else
            {
              *v13 = 0;
            }
            v3 = 1;
          }
        }
        while ( v14 );
      }
      if ( *((_DWORD *)a1 + 4) <= 1u )
      {
        v20 = -1LL;
        do
          ++v20;
        while ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v20) );
        v21 = nSize + 4LL + 2 * v20;
        v22 = (unsigned __int16 *)LocalAlloc(0, v21);
        if ( v22 )
        {
          *v22 = 0;
          if ( *((_DWORD *)a1 + 4) == 1 )
          {
            v23 = v21 >> 1;
            StringCchCopyW(v22, v21 >> 1, *((size_t **)a1 + 1));
            v24 = 0;
            if ( (v21 >> 1) - 1 > 0x7FFFFFFE )
              v24 = -2147024809;
            if ( v24 < 0 )
              goto LABEL_51;
            v25 = v21 >> 1;
            v26 = v22;
            if ( v23 )
            {
              do
              {
                if ( !*v26 )
                  break;
                ++v26;
                --v25;
              }
              while ( v25 );
            }
            v24 = v25 == 0 ? 0x80070057 : 0;
            if ( v25 )
              v27 = v23 - v25;
            else
LABEL_51:
              v27 = 0LL;
            if ( v24 >= 0 )
            {
              v28 = (char *)&v22[v27];
              v29 = v23 - v27;
              if ( v23 != v27 )
              {
                v30 = 2147483646LL;
                v31 = (char *)L"," - v28;
                do
                {
                  if ( !v30 )
                    break;
                  v32 = *(_WORD *)&v28[v31];
                  if ( !v32 )
                    break;
                  *(_WORD *)v28 = v32;
                  --v30;
                  v28 += 2;
                  --v29;
                }
                while ( v29 );
              }
              v33 = v28 - 2;
              if ( v29 )
                v33 = v28;
              *(_WORD *)v33 = 0;
            }
          }
          v34 = v21 >> 1;
          StringCchCatW(v22, v34, v8);
          if ( !*((_DWORD *)a1 + 4) )
          {
            v35 = 0;
            if ( (unsigned __int64)(v34 - 1) > 0x7FFFFFFE )
              v35 = -2147024809;
            if ( v35 < 0 )
              goto LABEL_70;
            v36 = v34;
            for ( i = v22; v36; --v36 )
            {
              if ( !*i )
                break;
              ++i;
            }
            v35 = v36 == 0 ? 0x80070057 : 0;
            if ( v36 )
              v38 = v34 - v36;
            else
LABEL_70:
              v38 = 0LL;
            if ( v35 >= 0 )
            {
              v39 = (char *)&v22[v38];
              v40 = v34 - v38;
              if ( v34 != v38 )
              {
                v41 = 2147483646LL;
                v42 = (char *)((char *)L"," - v39);
                do
                {
                  if ( !v41 )
                    break;
                  v43 = *(_WORD *)&v42[(_QWORD)v39];
                  if ( !v43 )
                    break;
                  *(_WORD *)v39 = v43;
                  --v41;
                  v39 += 2;
                  --v40;
                }
                while ( v40 );
              }
              v44 = v39 - 2;
              if ( v40 )
                v44 = v39;
              *(_WORD *)v44 = 0;
            }
            StringCchCatW(v22, v34, *((size_t **)a1 + 1));
          }
          if ( v8 != (size_t *)Data )
            LocalFree(v8);
          v8 = (size_t *)v22;
          v3 = 1;
        }
      }
      if ( v3 )
      {
        do
          ++v12;
        while ( *((_WORD *)v8 + v12) );
        RegSetValueExW(hKey, *(LPCWSTR *)a1, 0, 1u, (const BYTE *)v8, 2 * v12 + 2);
      }
    }
LABEL_87:
    if ( v8 != (size_t *)Data )
      LocalFree(v8);
    if ( v4 )
    {
      LocalFree(v4);
      *((_QWORD *)a1 + 1) = v48;
    }
LABEL_91:
    v11 = hKey;
    goto LABEL_92;
  }
  LocalFree(v4);
  if ( nSize )
  {
    v6 = (WCHAR *)LocalAlloc(0, 2LL * (nSize + 1));
    v4 = (wchar_t *)v6;
    if ( v6 )
    {
      nSize = ExpandEnvironmentStringsW(*((LPCWSTR *)a1 + 1), v6, nSize);
      if ( !nSize )
      {
        LocalFree(v4);
        return;
      }
      goto LABEL_8;
    }
  }
}
