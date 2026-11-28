/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@345@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@456@AEAI@Z @ 0x1803D9D38
 * Callers:
 *     ?CreateVectorChangedEventArgs@CObservableObjectFactory@@UEAAJW4CollectionChange@Collections@Foundation@Windows@@IPEAPEAUIVectorChangedEventArgs@345@@Z @ 0x1803DCF40 (-CreateVectorChangedEventArgs@CObservableObjectFactory@@UEAAJW4CollectionChange@Collections@Foun.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z @ 0x1801E3FC4 (-Attach@-$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollect.c)
 *     ??0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ @ 0x1803DB068 (--0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,Windows::Foundation::Collections::IVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange &,unsigned int &>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3)
{
  CObservableItemCollectionVectorChangedEventArgs *v6; // rax
  unsigned int v7; // ebx
  CObservableItemCollectionVectorChangedEventArgs *v8; // rax
  __int64 v9; // rcx
  int v10; // edx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (CObservableItemCollectionVectorChangedEventArgs *)operator new(
                                                            0x28uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CObservableItemCollectionVectorChangedEventArgs::CObservableItemCollectionVectorChangedEventArgs(v6);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach(&v12, (__int64)v8);
    v9 = v12;
    v10 = *a3;
    *(_DWORD *)(v12 + 32) = *a2;
    *(_DWORD *)(v9 + 36) = v10;
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v9)(v9, &GUID_575933df_34fe_4480_af15_07691f3d5d9b, a1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
