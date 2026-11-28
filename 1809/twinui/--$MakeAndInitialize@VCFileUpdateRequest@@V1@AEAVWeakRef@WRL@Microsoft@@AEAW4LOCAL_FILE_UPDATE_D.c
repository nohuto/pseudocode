/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18030DF8C
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18030F890 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800F180C (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CFileUpdateRequest@@QEAA@XZ @ 0x18030E9CC (--0CFileUpdateRequest@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x18030F63C (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18030FE68 (-RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DIS.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
        CFileUpdateRequest **a1,
        __int64 *a2,
        unsigned int *a3,
        _QWORD *a4)
{
  CFileUpdateRequest *v8; // rax
  int v9; // edi
  CFileUpdateRequest *updated; // rbx
  volatile int *v11; // rdx
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  CFileUpdateRequest *v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int64 *v17; // [rsp+38h] [rbp-8h]
  __int64 v18; // [rsp+60h] [rbp+20h] BYREF

  v16 = -2LL;
  *a1 = 0LL;
  v8 = (CFileUpdateRequest *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = (__int64)v8;
  if ( v8 )
  {
    updated = CFileUpdateRequest::CFileUpdateRequest(v8);
    v15 = updated;
    v17 = &v18;
    v18 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
    v9 = CFileUpdateRequest::RuntimeClassInitialize(updated, &v18, *a3, *a4, 0LL, updated, v16, &v18);
    if ( v9 >= 0 )
    {
      if ( updated )
      {
        v12 = *((_QWORD *)updated + 8);
        while ( v12 >= 0 )
        {
          if ( (_DWORD)v12 != 0x7FFFFFFF )
          {
            v13 = v12;
            v12 = _InterlockedCompareExchange64((volatile signed __int64 *)updated + 8, v12 + 1, v12);
            if ( v13 != v12 )
              continue;
          }
          goto LABEL_11;
        }
        Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
          (Microsoft::WRL::Details *)(2 * v12 + 16),
          v11);
      }
LABEL_11:
      *a1 = updated;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
