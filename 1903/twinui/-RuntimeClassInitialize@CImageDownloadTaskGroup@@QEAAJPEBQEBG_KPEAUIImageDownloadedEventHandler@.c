/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x1801BECD8
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x1801BD6C0 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180049624 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18006CD4C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x18009372C (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x1801BD604 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z @ 0x1801BF2C0 (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const wchar_t *const *rgpszImages,
        unsigned __int64 cImages,
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *pHandler)
{
  bool *v4; // r13
  unsigned __int64 parrayT; // rsi
  bool *celem; // r15
  unsigned __int64 v8; // r12
  const _GUID *v9; // rdx
  int v10; // ecx
  int Instance; // ebx
  unsigned int v12; // eax
  __int64 v13; // rdi
  int v14; // edi
  unsigned __int64 v15; // r8
  int v16; // eax
  HRESULT v17; // eax
  bool *v18; // rax
  BUCKET **v19; // r8
  int v20; // ecx
  int v21; // eax
  unsigned __int64 *v22; // rcx
  HANDLE Event; // rax
  wchar_t **parray; // rdi
  wchar_t **v25; // rax
  wchar_t **celemCapacity; // rax
  bool *v27; // rax
  unsigned __int64 i; // rdi
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > idx; // [rsp+28h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IObjectCollection> spTasks; // [rsp+30h] [rbp-51h] BYREF
  CSimpleCaseInsensitiveOrdinalStringArray sprgImageUrls; // [rsp+38h] [rbp-49h] BYREF
  CCoSimpleArray<bool,4294967294,CSimpleArrayStandardCompareHelper<bool> > rgfDownloadComplete; // [rsp+58h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszImageUrl; // [rsp+78h] [rbp-9h] BYREF
  __int64 v35; // [rsp+90h] [rbp+Fh]
  CImageDownloadTaskGroup *v36; // [rsp+98h] [rbp+17h] BYREF

  memset(&sprgImageUrls, 0, sizeof(sprgImageUrls));
  v4 = 0LL;
  parrayT = 0LL;
  spszImageUrl._pszStringData = 0LL;
  memset(&rgfDownloadComplete, 0, sizeof(rgfDownloadComplete));
  celem = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sprgImageUrls);
  LODWORD(spTasks.ptr_) = 0;
  Instance = CEnumerableObjectCollection::CreateInstance(v10, v9, (void **)&sprgImageUrls._parray);
  if ( Instance < 0 )
    goto LABEL_28;
  v12 = 0;
  do
  {
    v13 = v12;
    if ( v12 >= cImages )
      break;
    idx.ptr_ = 0LL;
    v36 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&idx);
    Instance = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
                 (IImageDownloadTask **)&idx,
                 (const wchar_t **)&rgpszImages[v13],
                 (unsigned int *)&spTasks,
                 &v36);
    v14 = v8;
    if ( Instance < 0 )
      goto LABEL_10;
    Instance = (*((__int64 (__fastcall **)(wchar_t **, CRefCountedObject<CAutoHandle<HBITMAP__ *> > *))*sprgImageUrls._parray
                + 5))(
                 sprgImageUrls._parray,
                 idx.ptr_);
    if ( Instance < 0 )
      goto LABEL_10;
    Instance = 0;
    v16 = v8;
    if ( v4 != (bool *)spszImageUrl._pszStringData
      || (v17 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                  (CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool> > *)&rgfDownloadComplete._celem,
                  (unsigned __int64)(v4 + 1),
                  v15),
          v4 = rgfDownloadComplete._parrayT,
          Instance = v17,
          celem = (bool *)rgfDownloadComplete._celem,
          v16 = v8,
          Instance >= 0) )
    {
      ++v4;
      v14 = v16;
      rgfDownloadComplete._parrayT = v4;
      v18 = &v4[(_QWORD)celem - 1];
      if ( v18 )
        *v18 = 0;
LABEL_10:
      if ( Instance >= 0 )
      {
        spszImageUrl._cchStringData = 0LL;
        spszImageUrl._cchStringDataCapacity = 0LL;
        v35 = 0LL;
        Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszImageUrl._cchStringData,
                     rgpszImages[LODWORD(spTasks.ptr_)],
                     0xFFFFFFFFFFFFFFFFuLL);
        if ( Instance >= 0 )
        {
          v20 = v14;
          if ( (bool *)parrayT != rgfDownloadComplete._parray
            || (v21 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&sprgImageUrls._celem,
                        parrayT + 1,
                        v19),
                parrayT = (unsigned __int64)sprgImageUrls._parrayT,
                v20 = v14,
                v21 >= 0) )
          {
            v14 = v20;
            sprgImageUrls._parrayT = (wchar_t **)++parrayT;
            v22 = (unsigned __int64 *)(sprgImageUrls._celem - 8 + 8 * parrayT);
            if ( v22 )
              *v22 = spszImageUrl._cchStringData;
            spszImageUrl._cchStringData = 0LL;
            v35 = 0LL;
            spszImageUrl._cchStringDataCapacity = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszImageUrl._cchStringData);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&idx);
    LODWORD(spTasks.ptr_) = v14 + 1;
    v12 = v14 + 1;
    LODWORD(v8) = v14 + 1;
  }
  while ( Instance >= 0 );
  if ( Instance < 0
    || ((Event = CreateEventExW(0LL, 0LL, 1u, 0x100002u), (this->_shAllDownloadsComplete._obj = Event) != 0LL)
      ? (Instance = 0)
      : (Instance = ResultFromKnownLastError()),
        Instance < 0) )
  {
    v8 = sprgImageUrls._celem;
  }
  else
  {
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(
      (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> > *)&this->_spImageDownloadedHandler,
      pHandler);
    parray = sprgImageUrls._parray;
    if ( this->_spTasks.ptr_ != (IObjectCollection *)sprgImageUrls._parray )
    {
      idx.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)sprgImageUrls._parray;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&idx);
      idx.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->_spTasks.ptr_;
      this->_spTasks.ptr_ = (IObjectCollection *)parray;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&idx);
    }
    v8 = 0LL;
    this->_rgfDownloadComplete._parrayT = (bool *)rgfDownloadComplete._celemCapacity;
    this->_rgfDownloadComplete._celemCapacity = (unsigned __int64)spszImageUrl._pszStringData;
    v25 = (wchar_t **)sprgImageUrls._celem;
    this->_rgfDownloadComplete._parray = celem;
    celem = 0LL;
    this->_rgfDownloadComplete._celem = (unsigned __int64)v4;
    this->_sprgImageUrls._parray = v25;
    celemCapacity = (wchar_t **)sprgImageUrls._celemCapacity;
    sprgImageUrls._celemCapacity = 0LL;
    this->_sprgImageUrls._parrayT = celemCapacity;
    v27 = rgfDownloadComplete._parray;
    this->_sprgImageUrls._celem = parrayT;
    parrayT = 0LL;
    rgfDownloadComplete._parray = 0LL;
    this->_sprgImageUrls._celemCapacity = (unsigned __int64)v27;
    sprgImageUrls._celem = 0LL;
    sprgImageUrls._parrayT = 0LL;
  }
LABEL_28:
  for ( i = 0LL; i < parrayT; ++i )
    CoTaskMemFree(*(LPVOID *)(v8 + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgImageUrls._celem);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&sprgImageUrls._celem);
  if ( celem )
    CoTaskMemFree(celem);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sprgImageUrls);
  return (unsigned int)Instance;
}
