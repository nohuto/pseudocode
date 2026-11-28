/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x1801A00CC
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x18019E964 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180040D68 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CEnumerableObjectCollection@@IEAA@HI@Z @ 0x180095ED0 (--0CEnumerableObjectCollection@@IEAA@HI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009D1F4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800A43A0 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011CFFC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x18019E8A8 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z @ 0x1801A07C4 (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        struct IImageDownloadedEventHandler *a4)
{
  CEnumerableObjectCollection *v4; // r12
  char *v6; // r15
  __int64 v7; // r14
  __int64 v8; // r13
  unsigned __int64 v9; // rdi
  signed int v10; // ebx
  CEnumerableObjectCollection *v11; // rax
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rax
  int v14; // eax
  char *v15; // rax
  void *v16; // r8
  int v17; // eax
  _QWORD *v18; // rcx
  HANDLE Event; // rax
  __int64 v20; // r12
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int64 i; // rsi
  __int64 v25; // [rsp+28h] [rbp-59h] BYREF
  __int64 v26; // [rsp+30h] [rbp-51h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-49h] BYREF
  int v28; // [rsp+3Ch] [rbp-45h]
  __int64 v29; // [rsp+40h] [rbp-41h] BYREF
  __int64 v30; // [rsp+48h] [rbp-39h]
  __int64 v31; // [rsp+50h] [rbp-31h]
  __int64 v32; // [rsp+58h] [rbp-29h]
  char *v33; // [rsp+60h] [rbp-21h] BYREF
  __int64 v34; // [rsp+68h] [rbp-19h]
  __int64 v35; // [rsp+70h] [rbp-11h]
  __int64 v36; // [rsp+78h] [rbp-9h]
  __int64 v37; // [rsp+80h] [rbp-1h] BYREF
  __int64 v38; // [rsp+88h] [rbp+7h]
  __int64 v39; // [rsp+90h] [rbp+Fh]
  unsigned __int64 v40; // [rsp+98h] [rbp+17h]
  struct IImageDownloadCallback *v41; // [rsp+A0h] [rbp+1Fh] BYREF

  v4 = 0LL;
  v26 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v7 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v8 = 0LL;
  v36 = 0LL;
  v9 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v26 = 0LL;
  v10 = -2147024882;
  v11 = (CEnumerableObjectCollection *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
    v4 = CEnumerableObjectCollection::CEnumerableObjectCollection(v11, 4, 0);
  if ( v4 )
  {
    v10 = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, __int64 *))v4)(
            v4,
            &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
            &v26);
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v12 = 0LL;
  v27 = 0;
  if ( v10 >= 0 )
  {
    v13 = 0LL;
    v28 = 0;
    do
    {
      v40 = v13;
      if ( v13 >= a3 )
        break;
      v25 = 0LL;
      v41 = this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v10 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
              &v25,
              (const unsigned __int16 **)&a2[v40],
              &v27,
              &v41);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v26 + 40LL))(v26, v25);
        if ( v10 >= 0 )
        {
          v10 = 0;
          if ( v7 != v36
            || (v14 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                        &v33,
                        v7 + 1),
                v7 = v34,
                v10 = v14,
                v6 = v33,
                v14 >= 0) )
          {
            v34 = ++v7;
            v15 = &v6[v7 - 1];
            if ( v15 )
              *v15 = 0;
          }
        }
      }
      if ( v10 >= 0 )
      {
        v37 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v37,
                (__int64)a2[v12],
                0xFFFFFFFFFFFFFFFFuLL);
        if ( v10 >= 0 )
        {
          if ( v9 != v32
            || (v17 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v29,
                        v9 + 1,
                        v16),
                v9 = v30,
                v8 = v29,
                v17 >= 0) )
          {
            v30 = ++v9;
            v18 = (_QWORD *)(v8 + 8 * v9 - 8);
            if ( v18 )
              *v18 = v37;
            v37 = 0LL;
            v39 = 0LL;
            v38 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v12 = (unsigned int)(v28 + 1);
      v27 = v28 + 1;
      v13 = v12;
      ++v28;
    }
    while ( v10 >= 0 );
    if ( v10 >= 0 )
    {
      Event = CreateEventExW(0LL, 0LL, 1u, 0x100002u);
      *((_QWORD *)this + 7) = Event;
      v10 = Event ? 0 : ResultFromKnownLastError();
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 19, (__int64)a4);
        v20 = v26;
        if ( *((_QWORD *)this + 6) != v26 )
        {
          v25 = v26;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
          v25 = *((_QWORD *)this + 6);
          *((_QWORD *)this + 6) = v20;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        }
        *((_QWORD *)this + 12) = v35;
        *((_QWORD *)this + 13) = v36;
        v21 = v31;
        *((_QWORD *)this + 15) = v8;
        v8 = 0LL;
        v31 = 0LL;
        *((_QWORD *)this + 17) = v21;
        v22 = v32;
        *((_QWORD *)this + 10) = v6;
        v6 = 0LL;
        *((_QWORD *)this + 16) = v9;
        v9 = 0LL;
        v32 = 0LL;
        *((_QWORD *)this + 18) = v22;
        *((_QWORD *)this + 11) = v7;
        v29 = 0LL;
        v30 = 0LL;
      }
    }
  }
  for ( i = 0LL; i < v9; ++i )
    CoTaskMemFree(*(LPVOID *)(v8 + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v29);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v29);
  if ( v6 )
    CoTaskMemFree(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)v10;
}
