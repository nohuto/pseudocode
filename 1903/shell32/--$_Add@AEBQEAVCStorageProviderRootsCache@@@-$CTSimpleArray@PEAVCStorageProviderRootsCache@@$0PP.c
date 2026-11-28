/*
 * XREFs of ??$_Add@AEBQEAVCStorageProviderRootsCache@@@?$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAJAEBQEAVCStorageProviderRootsCache@@PEA_K@Z @ 0x1803D5E34
 * Callers:
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x180040F98 (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z @ 0x1803DD39C (-SetStorageProviderInfo@CSyncRootManagerCache@@QEAAJPEAUIStorageProviderInfo@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18009AAA4 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<CStorageProviderRootsCache *,4294967294,CTPolicyCoTaskMem<CStorageProviderRootsCache *>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>,CSimpleArrayStandardMergeHelper<CStorageProviderRootsCache *>>::_Add<CStorageProviderRootsCache * const &>(
        __int64 a1,
        _QWORD *a2)
{
  int v3; // r8d
  __int64 v4; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // r10
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r9
  bool v12; // cc
  unsigned __int64 v13; // rax
  _QWORD *v14; // r9
  void *v16[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v4 != v6 )
  {
LABEL_19:
    v14 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
    if ( v14 )
      *v14 = *a2;
    return (unsigned int)v3;
  }
  v7 = v4 + 1;
  v8 = 4294967294LL;
  v3 = -2147024774;
  if ( v7 > 0xFFFFFFFE || (v3 = 0, v7 <= v6) )
  {
LABEL_18:
    if ( v3 < 0 )
      return (unsigned int)v3;
    goto LABEL_19;
  }
  v9 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
  {
    v9 = -1LL;
    v3 = -2147024362;
  }
  if ( v3 >= 0 )
  {
    v10 = v9 - v6;
    v11 = v6 + 4096;
    v12 = v10 <= 0x1000;
    v13 = v7;
    if ( v12 )
      v11 = v9;
    if ( v7 <= v11 )
      v13 = v11;
    if ( v13 <= 0xFFFFFFFE )
    {
      v8 = v11;
      if ( v7 > v11 )
        v8 = v7;
    }
    v16[0] = 0LL;
    if ( is_mul_ok(v8, 8uLL) )
    {
      v3 = CTCoAllocPolicy::Realloc(v16, (v8 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v8, v16);
      if ( v3 >= 0 )
      {
        *(void **)a1 = v16[0];
        *(_QWORD *)(a1 + 24) = v8;
      }
    }
    else
    {
      v3 = -2147024362;
    }
    goto LABEL_18;
  }
  return (unsigned int)v3;
}
