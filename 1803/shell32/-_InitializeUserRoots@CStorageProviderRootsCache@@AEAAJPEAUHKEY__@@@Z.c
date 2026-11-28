/*
 * XREFs of ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x18004CB68
 * Callers:
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x18004CF40 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHEnumStringValueW @ 0x18004B11C (SHEnumStringValueW.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004B200 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18004B248 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x18004E1B0 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1800DDF90 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageProviderRootsCache::_InitializeUserRoots(CStorageProviderRootsCache *this, HKEY a2)
{
  DWORD v2; // r12d
  int v3; // ebx
  unsigned int v4; // esi
  HKEY v5; // rax
  CStorageProviderRootsCache *v6; // r14
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r13
  wchar_t *v11; // r15
  unsigned __int64 v12; // rax
  SIZE_T v13; // rax
  wchar_t *v14; // rax
  LPVOID *v15; // rax
  _QWORD *v16; // rdi
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // r14
  wchar_t *v19; // rax
  void *v20; // rcx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // r14
  wchar_t *v23; // rax
  __int64 v24; // rdx
  _QWORD *v25; // rdx
  unsigned __int64 v27; // rdi
  char v28; // si
  __int64 v29; // rbx
  __int64 v30; // rdx
  unsigned __int64 v31; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  DWORD v34; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v35; // [rsp+6Ch] [rbp-94h]
  HKEY v36; // [rsp+70h] [rbp-90h]
  HKEY hKey; // [rsp+78h] [rbp-88h] BYREF
  DWORD cbMaxValueLen; // [rsp+80h] [rbp-80h] BYREF
  DWORD cValues; // [rsp+84h] [rbp-7Ch] BYREF
  DWORD v40; // [rsp+88h] [rbp-78h] BYREF
  WCHAR v41[184]; // [rsp+90h] [rbp-70h] BYREF

  v2 = 0;
  v36 = a2;
  v3 = 0;
  v35 = 0;
  v4 = 0;
  v5 = a2;
  v6 = this;
  while ( v4 < 2 )
  {
    v7 = RegOpenKeyExW(v5, (LPCWSTR)(&CStorageProviderRootsCache::s_rgUserRootsRegistryKey)[v4], 0, 0x20119u, &hKey);
    v3 = v7;
    if ( v7 > 0 )
      v3 = (unsigned __int16)v7 | 0x80070000;
    if ( v3 < 0 )
    {
      if ( (unsigned int)IsErrorNotFoundHResult(v3) )
        v3 = 0;
      goto LABEL_51;
    }
    v8 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, &cbMaxValueLen, 0LL, 0LL);
    v3 = v8;
    if ( v8 > 0 )
      v3 = (unsigned __int16)v8 | 0x80070000;
    if ( v3 >= 0 )
    {
      v9 = -1LL;
      v10 = cbMaxValueLen >> 1;
      v11 = 0LL;
      v12 = v10 + 1;
      v34 = cbMaxValueLen >> 1;
      if ( v10 + 1 >= v10 )
        v9 = (cbMaxValueLen >> 1) + 1LL;
      v3 = v12 < v10 ? 0x80070216 : 0;
      if ( v12 >= v10 )
      {
        v13 = 2 * v9;
        if ( is_mul_ok(v9, 2uLL) )
        {
          v3 = 0;
        }
        else
        {
          v13 = -1LL;
          v3 = -2147024362;
        }
        if ( v3 >= 0 )
        {
          v14 = (wchar_t *)CoTaskMemAlloc(v13);
          v11 = v14;
          if ( v14 )
          {
            v3 = 0;
            StringCchCopyNExW(v14, v9, 0LL, v10, 0LL, 0LL, 0x300u);
            goto LABEL_46;
          }
          v3 = -2147024882;
        }
LABEL_48:
        v2 = 0;
        if ( v11 )
          CoTaskMemFree(v11);
        goto LABEL_50;
      }
LABEL_46:
      while ( 2 )
      {
        if ( v3 < 0 || v2 >= cValues )
          goto LABEL_48;
        v40 = 184;
        v3 = SHEnumStringValueW(hKey, v2, v41, &v40, (DWORD)phkResult, (LPBYTE)v11, &v34);
        if ( v3 < 0 )
          goto LABEL_43;
        if ( v4 )
        {
          v27 = 0LL;
          do
          {
            if ( v27 >= *((_QWORD *)v6 + 35) )
              break;
            if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                                 *(_QWORD *)(*((_QWORD *)v6 + 34) + 8 * v27),
                                 v41,
                                 -1LL) == 2 )
            {
              v28 = 1;
              v29 = *(_QWORD *)(*((_QWORD *)v6 + 34) + 8 * v27) + 48LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v29);
              *(_QWORD *)(v29 + 8) = -1LL;
              v31 = -1LL;
              *(_QWORD *)(v29 + 16) = -1LL;
              do
                ++v31;
              while ( v11[v31] );
              v3 = _AllocStringWorker<CTCoAllocPolicy>(0LL, v30, v11, v31, (__int64)phkResult, (char **)v29);
            }
            else
            {
              v28 = 0;
            }
            ++v27;
          }
          while ( !v28 );
          goto LABEL_43;
        }
        v15 = (LPVOID *)LocalAlloc(0x40u, 0x48uLL);
        v16 = v15;
        if ( !v15 )
        {
          v3 = -2147024882;
          goto LABEL_43;
        }
        if ( *v15 )
        {
          CoTaskMemFree(*v15);
          *v16 = 0LL;
        }
        v16[1] = -1LL;
        v17 = -1LL;
        v16[2] = -1LL;
        do
          ++v17;
        while ( v41[v17] );
        v18 = v17 + 1;
        *v16 = 0LL;
        if ( v17 + 1 >= v17 )
        {
          *v16 = 0LL;
          if ( is_mul_ok(v18, 2uLL) )
          {
            v19 = (wchar_t *)CoTaskMemAlloc(2 * v18);
            *v16 = v19;
            if ( v19 )
            {
              v3 = 0;
              StringCchCopyNExW(v19, v17 + 1, v41, v17, 0LL, 0LL, 0x300u);
              goto LABEL_28;
            }
LABEL_63:
            v3 = -2147024882;
LABEL_64:
            v6 = this;
LABEL_65:
            LocalFree(v16);
LABEL_43:
            if ( v11 )
              *v11 = 0;
            v4 = v35;
            ++v2;
            v34 = v10;
            continue;
          }
          v3 = -2147024362;
LABEL_28:
          if ( v3 < 0 )
            goto LABEL_64;
          v20 = (void *)v16[3];
          if ( v20 )
          {
            CoTaskMemFree(v20);
            v16[3] = 0LL;
          }
          v16[4] = -1LL;
          v21 = -1LL;
          v16[5] = -1LL;
          do
            ++v21;
          while ( v11[v21] );
          v22 = v21 + 1;
          v16[3] = 0LL;
          if ( v21 + 1 >= v21 )
          {
            v16[3] = 0LL;
            if ( is_mul_ok(v22, 2uLL) )
            {
              v23 = (wchar_t *)CoTaskMemAlloc(2 * v22);
              v16[3] = v23;
              if ( !v23 )
                goto LABEL_63;
              v3 = 0;
              StringCchCopyNExW(v23, v21 + 1, v11, v21, 0LL, 0LL, 0x300u);
            }
            else
            {
              v3 = -2147024362;
            }
            v6 = this;
            if ( v3 < 0 )
              goto LABEL_65;
            v3 = 0;
            v24 = *((_QWORD *)this + 35);
            if ( v24 != *((_QWORD *)this + 37)
              || (v3 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                         (__int64)this + 272,
                         v24 + 1),
                  v3 >= 0) )
            {
              v25 = (_QWORD *)(*((_QWORD *)this + 34) + 8 * (*((_QWORD *)this + 35))++);
              if ( v25 )
                *v25 = v16;
            }
            if ( v3 < 0 )
              goto LABEL_65;
            goto LABEL_43;
          }
        }
        break;
      }
      v3 = -2147024362;
      goto LABEL_64;
    }
LABEL_50:
    RegCloseKey(hKey);
LABEL_51:
    v5 = v36;
    v35 = ++v4;
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  return (unsigned int)v3;
}
