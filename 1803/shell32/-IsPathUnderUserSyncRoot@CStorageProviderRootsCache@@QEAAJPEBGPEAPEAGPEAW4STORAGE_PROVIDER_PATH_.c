/*
 * XREFs of ?IsPathUnderUserSyncRoot@CStorageProviderRootsCache@@QEAAJPEBGPEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004C2E0
 * Callers:
 *     ?GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18004BF60 (-GetStorageProviderInfoFromPath@CSyncRootManager@@UEAAJPEBGPEAPEAUIStorageProviderInfo@@PEAPEAGP.c)
 *     ?GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18036FA50 (-GetHandlerFromPathHelper@CSyncRootManagerCache@@AEAAJW4HandlerType@1@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsCache@@@Z @ 0x180371068 (-GetStorageProviderInfoForSyncRoot@CSyncRootManagerCache@@AEAAJPEBGPEAPEAVCStorageProviderRootsC.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18004B038 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z @ 0x18014F650 (-_PathIsEqualOrSubFolder@CStorageProviderRootsCache@@AEAA_NPEBG0PEAK@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::IsPathUnderUserSyncRoot(
        CStorageProviderRootsCache *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *a4)
{
  CStorageProviderRootsCache *v6; // rdi
  unsigned __int64 i; // r12
  const WCHAR *v8; // r15
  unsigned __int64 v9; // rax
  WCHAR *v10; // rsi
  unsigned __int64 v11; // rax
  unsigned int v12; // ebp
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rax
  int v16; // edx
  int v17; // ebx
  CStorageProviderRootsCache *v18; // rcx
  const unsigned __int16 *v19; // rdx
  int v20; // ecx
  unsigned __int64 v22; // rax
  __int64 v23; // rsi
  WCHAR *v24; // rbp
  unsigned __int64 v25; // rax
  char v26; // r15
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // rbx
  int v29; // eax
  int v30; // eax
  const WCHAR *v31; // rax
  const WCHAR *v32; // rcx
  _WORD *v33; // rax
  unsigned __int64 j; // rcx
  unsigned int v35; // [rsp+30h] [rbp-288h]
  unsigned int v37; // [rsp+40h] [rbp-278h] BYREF
  _QWORD *v38; // [rsp+48h] [rbp-270h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-268h] BYREF

  v38 = a3;
  v6 = this;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  v35 = 1;
  for ( i = 0LL; i < *((_QWORD *)v6 + 35); ++i )
  {
    v8 = a2;
    v9 = -1LL;
    v10 = *(WCHAR **)(*(_QWORD *)(*((_QWORD *)v6 + 34) + 8 * i) + 24LL);
    do
      ++v9;
    while ( a2[v9] );
    if ( v9 >= 6 && iswalpha(a2[4]) && a2[5] == 58 && !wcsncmp(a2, L"\\\\?\\", 4uLL) )
      v8 = a2 + 4;
    v11 = -1LL;
    do
      ++v11;
    while ( v10[v11] );
    if ( v11 >= 6 && iswalpha(v10[4]) && v10[5] == 58 && !wcsncmp(v10, L"\\\\?\\", 4uLL) )
      v10 += 4;
    v12 = 1;
    if ( (unsigned __int64)v10 < 0x10000 )
    {
      if ( SHGetFolderPathW(0LL, (unsigned int)v10 | 0x4000, 0LL, 0, pszPath) < 0 )
        goto LABEL_34;
      v10 = pszPath;
    }
    v13 = -1LL;
    do
      ++v13;
    while ( v10[v13] );
    if ( v13 && v10[v13 - 1] == 92 )
      --v13;
    v14 = -1LL;
    do
      ++v14;
    while ( v8[v14] );
    if ( v14 && v8[v14 - 1] == 92 )
      --v14;
    if ( v13 <= v14 )
    {
      v15 = v13;
      v16 = v14;
      if ( v8[v13] == 92 )
        v16 = v13;
      else
        v15 = v14;
      if ( v15 == v13 && CompareStringOrdinal(v8, v16, v10, v13, 1) == 2 )
      {
        if ( v13 < v14 )
        {
          v12 = 8;
          v31 = &v8[v13 + 1];
          v32 = &v8[v14];
          if ( v31 >= v32 )
            goto LABEL_86;
          do
          {
            if ( *v31 == 92 )
              break;
            ++v31;
          }
          while ( v31 < v32 );
          if ( v31 >= v32 )
LABEL_86:
            v12 = 12;
        }
        else
        {
          v12 = 2;
        }
      }
    }
    v6 = this;
LABEL_34:
    v37 = v12;
    v17 = v12 & 0xE;
    if ( (v12 & 0xE) != 0 )
      goto LABEL_72;
    v18 = *(CStorageProviderRootsCache **)(*((_QWORD *)v6 + 34) + 8 * i);
    v19 = (const unsigned __int16 *)*((_QWORD *)v18 + 6);
    if ( v19 && *v19 && CStorageProviderRootsCache::_PathIsEqualOrSubFolder(v18, v19, a2, &v37) )
    {
      LOBYTE(v12) = v37;
LABEL_72:
      if ( v38 )
      {
        v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                *(__int64 **)(*((_QWORD *)v6 + 34) + 8 * i),
                v38);
        v35 = v20;
      }
      else
      {
        v20 = v35;
      }
      if ( a4 )
      {
        if ( !v17 )
          *(_DWORD *)a4 |= 1u;
        if ( (v12 & 2) != 0 )
        {
          v30 = *(_DWORD *)a4 | 2;
          *(_DWORD *)a4 = v30;
          if ( (*((_DWORD *)v6 + 64) & 0x200) == 0 )
            *(_DWORD *)a4 = v30 | 4;
        }
      }
      if ( v20 >= 0 )
      {
        v20 = 0;
        v35 = 0;
      }
      goto LABEL_38;
    }
    if ( a4 )
    {
      v22 = -1LL;
      v23 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 34) + 8 * i) + 24LL);
      do
        ++v22;
      while ( *(_WORD *)(v23 + 2 * v22) );
      if ( v22 >= 6
        && iswalpha(*(_WORD *)(v23 + 8))
        && *(_WORD *)(v23 + 10) == 58
        && !wcsncmp((const wchar_t *)v23, L"\\\\?\\", 4uLL) )
      {
        v23 += 8LL;
      }
      v24 = (WCHAR *)a2;
      v25 = -1LL;
      do
        ++v25;
      while ( a2[v25] );
      if ( v25 >= 6 && iswalpha(a2[4]) && a2[5] == 58 && !wcsncmp(a2, L"\\\\?\\", 4uLL) )
        v24 = (WCHAR *)(a2 + 4);
      v26 = 1;
      if ( (unsigned __int64)v24 < 0x10000 )
      {
        if ( SHGetFolderPathW(0LL, (unsigned int)v24 | 0x4000, 0LL, 0, pszPath) >= 0 )
        {
          v24 = pszPath;
          goto LABEL_54;
        }
      }
      else
      {
LABEL_54:
        v27 = -1LL;
        do
          ++v27;
        while ( v24[v27] );
        if ( v27 && v24[v27 - 1] == 92 )
          --v27;
        v28 = -1LL;
        do
          ++v28;
        while ( *(_WORD *)(v23 + 2 * v28) );
        if ( v28 && *(_WORD *)(v23 + 2 * v28 - 2) == 92 )
          --v28;
        if ( v27 <= v28 )
        {
          v29 = v28;
          if ( *(_WORD *)(v23 + 2 * v27) == 92 )
          {
            v29 = v27;
          }
          else if ( v28 != v27 )
          {
            goto LABEL_65;
          }
          if ( CompareStringOrdinal((LPCWCH)v23, v29, v24, v27, 1) == 2 )
          {
            if ( v27 >= v28 )
            {
              v26 = 2;
            }
            else
            {
              v33 = (_WORD *)(v23 + 2 * (v27 + 1));
              for ( j = v23 + 2 * v28; (unsigned __int64)v33 < j; ++v33 )
              {
                if ( *v33 == 92 )
                  break;
              }
              v26 = 12;
              if ( (unsigned __int64)v33 < j )
                v26 = 8;
            }
          }
        }
LABEL_65:
        v6 = this;
      }
      if ( (v26 & 0xE) != 0 && (v26 & 4) != 0 )
      {
        v20 = v35;
        if ( (*((_DWORD *)v6 + 64) & 0x202) == 0x202 )
          *(_DWORD *)a4 |= 4u;
        goto LABEL_38;
      }
    }
    v20 = v35;
LABEL_38:
    if ( v20 != 1 )
      return v35;
  }
  return v35;
}
