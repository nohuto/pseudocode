/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateRequest@@V1@AEAVWeakRef@WRL@Microsoft@@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCFileUpdateRequest@@AEAVWeakRef@12@AEAW4LOCAL_FILE_UPDATE_DISPOSITION@@AEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18032E1A4
 * Callers:
 *     ?OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x18032FA30 (-OnUpdateRequested@CCachedFileUpdaterUI@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileUpdateRequest@@QEAA@XZ @ 0x18032EAF0 (--0CFileUpdateRequest@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x18032F7DC (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18032FFD8 (-RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DIS.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateRequest,CFileUpdateRequest,Microsoft::WRL::WeakRef &,enum LOCAL_FILE_UPDATE_DISPOSITION &,Windows::Storage::IStorageFile * &>(
        CFileUpdateRequest **result,
        Microsoft::WRL::WeakRef *<args_0>,
        LOCAL_FILE_UPDATE_DISPOSITION *<args_1>,
        Windows::Storage::IStorageFile **<args_2>)
{
  CFileUpdateRequest *v8; // rax
  int v9; // edi
  CFileUpdateRequest *v10; // rax
  CFileUpdateRequest *v11; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v13; // rtt
  Microsoft::WRL::ComPtr<CFileUpdateRequest> object; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h]
  void **p_buffer; // [rsp+38h] [rbp-8h]
  void *buffer; // [rsp+60h] [rbp+20h] BYREF

  v16 = -2LL;
  *result = 0LL;
  v8 = (CFileUpdateRequest *)operator new(0x88uLL, &std::nothrow);
  buffer = v8;
  if ( v8 )
  {
    CFileUpdateRequest::CFileUpdateRequest(v8);
    v11 = v10;
    object.ptr_ = v10;
    p_buffer = &buffer;
    buffer = <args_0>->ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&buffer);
    v9 = CFileUpdateRequest::RuntimeClassInitialize(v11, (Microsoft::WRL::WeakRef)&buffer, *<args_1>, *<args_2>);
    if ( v9 >= 0 )
    {
      if ( v11 )
      {
        rawValue = v11->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v13 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v11->refCount_, rawValue + 1, rawValue);
          if ( v13 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
      }
LABEL_10:
      *result = v11;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
