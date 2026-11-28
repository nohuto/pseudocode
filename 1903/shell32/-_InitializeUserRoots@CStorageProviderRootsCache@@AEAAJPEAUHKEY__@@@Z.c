/*
 * XREFs of ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x1803DE6E4
 * Callers:
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1803DA124 (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019F318 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18025C3AC (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x1803CF118 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     SHEnumStringValueW @ 0x18052DDEC (SHEnumStringValueW.c)
 */

__int64 __fastcall CStorageProviderRootsCache::_InitializeUserRoots(CStorageProviderRootsCache *this, HKEY a2)
{
  int v2; // ebx
  unsigned int v3; // r15d
  HKEY v4; // rax
  CStorageProviderRootsCache *v5; // rdi
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  DWORD v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // rcx
  DWORD v11; // r12d
  const WCHAR *v12; // r14
  void *v13; // rcx
  HLOCAL v14; // rsi
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  _QWORD *v20; // rdi
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  unsigned __int64 v23; // rdi
  char v24; // si
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int64 v28; // r9
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  PHKEY phkResulta; // [rsp+20h] [rbp-E0h]
  unsigned int v32; // [rsp+64h] [rbp-9Ch]
  HLOCAL hMem; // [rsp+78h] [rbp-88h] BYREF
  HKEY v35; // [rsp+80h] [rbp-80h]
  HKEY hKey; // [rsp+88h] [rbp-78h] BYREF
  DWORD cbMaxValueLen; // [rsp+90h] [rbp-70h] BYREF
  DWORD cValues; // [rsp+94h] [rbp-6Ch] BYREF
  int v39; // [rsp+98h] [rbp-68h] BYREF
  const WCHAR *v40; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-58h]
  __int64 v42; // [rsp+B0h] [rbp-50h]
  WCHAR v43[184]; // [rsp+C0h] [rbp-40h] BYREF

  v35 = a2;
  v2 = 0;
  v32 = 0;
  v3 = 0;
  v4 = a2;
  v5 = this;
  do
  {
    if ( v3 >= 2 )
      break;
    v6 = RegOpenKeyExW(v4, (LPCWSTR)(&CStorageProviderRootsCache::s_rgUserRootsRegistryKey)[v3], 0, 0x20119u, &hKey);
    v2 = v6;
    if ( v6 > 0 )
      v2 = (unsigned __int16)v6 | 0x80070000;
    if ( v2 < 0 )
    {
      if ( (unsigned int)IsErrorNotFoundHResult(v2) )
        v2 = 0;
    }
    else
    {
      v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, &cbMaxValueLen, 0LL, 0LL);
      v2 = v7;
      if ( v7 > 0 )
        v2 = (unsigned __int16)v7 | 0x80070000;
      if ( v2 >= 0 )
      {
        v8 = cbMaxValueLen >> 1;
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
        v41 = -1LL;
        v42 = -1LL;
        v2 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0LL, v8, (__int64)phkResult, (char **)&v40);
        v11 = 0;
        if ( v2 >= 0 )
        {
          v12 = v40;
          do
          {
            if ( v11 >= cValues )
              break;
            v39 = 184;
            v2 = SHEnumStringValueW(hKey, v11, v43, &v39);
            if ( v2 >= 0 )
            {
              if ( v3 )
              {
                v23 = 0LL;
                do
                {
                  if ( v23 >= *((_QWORD *)this + 35) )
                    break;
                  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                         *(const WCHAR ***)(*((_QWORD *)this + 34) + 8 * v23),
                         v43,
                         -1) == 2 )
                  {
                    v24 = 1;
                    v25 = *(_QWORD *)(*((_QWORD *)this + 34) + 8 * v23) + 48LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
                    *(_QWORD *)(v25 + 8) = -1LL;
                    v28 = -1LL;
                    *(_QWORD *)(v25 + 16) = -1LL;
                    do
                      ++v28;
                    while ( v12[v28] );
                    v2 = _AllocStringWorker<CTCoAllocPolicy>(v27, v26, v12, v28, (__int64)phkResulta, (char **)v25);
                  }
                  else
                  {
                    v24 = 0;
                  }
                  ++v23;
                }
                while ( !v24 );
                v3 = v32;
              }
              else
              {
                v2 = CTLocalAllocPolicy::Alloc(v13, 64, 0x48uLL, &hMem);
                if ( v2 >= 0 )
                {
                  v14 = hMem;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)hMem);
                  *((_QWORD *)v14 + 1) = -1LL;
                  v16 = -1LL;
                  *((_QWORD *)v14 + 2) = -1LL;
                  do
                    ++v16;
                  while ( v43[v16] );
                  v2 = _AllocStringWorker<CTCoAllocPolicy>(
                         (__int64)v43,
                         v15,
                         v43,
                         v16,
                         (__int64)phkResulta,
                         (char **)v14);
                  if ( v2 < 0 )
                    goto LABEL_26;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14 + 24);
                  *((_QWORD *)v14 + 4) = -1LL;
                  v19 = -1LL;
                  *((_QWORD *)v14 + 5) = -1LL;
                  do
                    ++v19;
                  while ( v12[v19] );
                  v2 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, v12, v19, (__int64)phkResulta, (char **)v14 + 3);
                  if ( v2 < 0 )
                    goto LABEL_26;
                  v20 = (_QWORD *)((char *)v5 + 272);
                  v2 = 0;
                  v21 = v20[1];
                  if ( v21 != v20[3]
                    || (v2 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                               (__int64)v20,
                               v21 + 1),
                        v2 >= 0) )
                  {
                    v22 = (_QWORD *)(*v20 + 8 * v20[1]++);
                    if ( v22 )
                      *v22 = v14;
                  }
                  if ( v2 < 0 )
LABEL_26:
                    LocalFree(v14);
                }
              }
            }
            if ( v12 )
              *v12 = 0;
            v5 = this;
            ++v11;
            v41 = 0LL;
          }
          while ( v2 >= 0 );
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      }
      RegCloseKey(hKey);
    }
    v4 = v35;
    v32 = ++v3;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
