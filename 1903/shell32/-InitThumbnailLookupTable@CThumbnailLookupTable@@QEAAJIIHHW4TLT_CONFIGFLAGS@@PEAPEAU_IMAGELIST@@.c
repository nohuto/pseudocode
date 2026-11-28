/*
 * XREFs of ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x18026BBA4
 * Callers:
 *     ?CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThumbnailLookupTable@@@Z @ 0x18026AAA0 (-CThumbnailLookupTable_CreateInstance@@YAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@PEAPEAVCThum.c)
 * Callees:
 *     SHGetImageList @ 0x18007D400 (SHGetImageList.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z @ 0x18026A9E0 (-CRefCountedCriticalSection_CreateInstance@@YAJPEAPEAUICriticalSection@@@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x18026CDC4 (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18026CF38 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18026CFE0 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x18026D860 (-s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::InitThumbnailLookupTable(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  HRESULT Instance; // edi
  const struct _GUID *v8; // r9
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rdx
  bool v13; // [rsp+20h] [rbp-40h]
  void *v14; // [rsp+40h] [rbp-20h] BYREF
  void *ppvObj[2]; // [rsp+48h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 60) = 1;
  *(GUID *)(a1 + 80) = CLSID_SparseImageList;
  *(_DWORD *)(a1 + 64) = a5;
  Instance = CRefCountedCriticalSection_CreateInstance((struct ICriticalSection **)(a1 + 72));
  if ( Instance >= 0 )
  {
    Instance = CTLTStore::s_CreateInstance(*(struct ICriticalSection **)(a1 + 72), (struct CTLTStore **)(a1 + 16));
    if ( Instance >= 0 )
    {
      Instance = CThumbnailLookupTable::_CreatePerfectImageList(
                   (CThumbnailLookupTable *)a1,
                   a2,
                   a2,
                   &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                   (void **)(a1 + 48));
      if ( Instance >= 0 )
      {
        v14 = 0LL;
        v9 = (*(_BYTE *)(a1 + 24) & 1) == 0;
        *(_DWORD *)(a1 + 32) = 1;
        if ( !v9
          && (int)CThumbnailLookupTable::_CreateOverlayImageListIfNeeded((CThumbnailLookupTable *)a1, a2, 0, v8, &v14) >= 0
          && v14 )
        {
          ++*(_DWORD *)(a1 + 32);
        }
        Instance = CThumbnailLookupTable::_CreateImageList(
                     (CThumbnailLookupTable *)a1,
                     &CLSID_GangImageList,
                     a2,
                     a2,
                     v13,
                     &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
                     (void **)(a1 + 40));
        if ( Instance >= 0 )
        {
          v10 = *(_QWORD *)(a1 + 40);
          v11 = *(unsigned int *)(a1 + 32);
          ppvObj[0] = *(void **)(a1 + 48);
          ppvObj[1] = v14;
          Instance = (*(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v10 + 24LL))(v10, v11, ppvObj);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
        if ( Instance >= 0 && !*(_DWORD *)(a1 + 56) )
        {
          ppvObj[0] = 0LL;
          Instance = SHGetImageList(4, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, ppvObj);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppvObj[0] + 128LL))(
                         ppvObj[0],
                         a1 + 56,
                         &v14);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)ppvObj);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 12) = Instance;
  return (unsigned int)Instance;
}
