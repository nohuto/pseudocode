/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x1801BD798
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x1801BC170 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18008D1A4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18008EF2C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180097BFC (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011C7C8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x1801BC0B4 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z @ 0x1801BDD80 (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        struct IImageDownloadedEventHandler *a4)
{
  __int64 v4; // r13
  unsigned __int64 v5; // rsi
  char *v7; // r15
  __int64 v8; // r12
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  int Error; // ebx
  unsigned int v12; // eax
  __int64 v13; // rdi
  int v14; // edi
  int v15; // eax
  int v16; // eax
  char *v17; // rax
  void *v18; // r8
  int v19; // ecx
  int v20; // eax
  _QWORD *v21; // rcx
  HANDLE Event; // rax
  void *v23; // rdi
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int64 i; // rdi
  void *v29; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v30; // [rsp+30h] [rbp-51h] BYREF
  void *v31; // [rsp+38h] [rbp-49h] BYREF
  __int64 v32; // [rsp+40h] [rbp-41h] BYREF
  __int64 v33; // [rsp+48h] [rbp-39h]
  __int64 v34; // [rsp+50h] [rbp-31h]
  __int64 v35; // [rsp+58h] [rbp-29h]
  char *v36; // [rsp+60h] [rbp-21h] BYREF
  __int64 v37; // [rsp+68h] [rbp-19h]
  __int64 v38; // [rsp+70h] [rbp-11h]
  __int64 v39; // [rsp+78h] [rbp-9h]
  __int64 v40; // [rsp+80h] [rbp-1h] BYREF
  __int64 v41; // [rsp+88h] [rbp+7h]
  __int64 v42; // [rsp+90h] [rbp+Fh]
  struct IImageDownloadCallback *v43; // [rsp+98h] [rbp+17h] BYREF

  v31 = 0LL;
  v4 = 0LL;
  v38 = 0LL;
  v5 = 0LL;
  v39 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  v30 = 0;
  Error = CEnumerableObjectCollection::CreateInstance(v10, v9, &v31);
  if ( Error < 0 )
    goto LABEL_28;
  v12 = 0;
  do
  {
    v13 = v12;
    if ( v12 >= a3 )
      break;
    v29 = 0LL;
    v43 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    Error = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
              &v29,
              (const unsigned __int16 **)&a2[v13],
              &v30,
              &v43);
    v14 = v8;
    if ( Error < 0 )
      goto LABEL_10;
    Error = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v31 + 40LL))(v31, v29);
    if ( Error < 0 )
      goto LABEL_10;
    Error = 0;
    v15 = v8;
    if ( v4 != v39
      || (v16 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                  &v36,
                  v4 + 1),
          v4 = v37,
          Error = v16,
          v7 = v36,
          v15 = v8,
          Error >= 0) )
    {
      ++v4;
      v14 = v15;
      v37 = v4;
      v17 = &v7[v4 - 1];
      if ( v17 )
        *v17 = 0;
LABEL_10:
      if ( Error >= 0 )
      {
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v40,
                  (__int64)a2[v30],
                  0xFFFFFFFFFFFFFFFFuLL);
        if ( Error >= 0 )
        {
          v19 = v14;
          if ( v5 != v35
            || (v20 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v32,
                        v5 + 1,
                        v18),
                v5 = v33,
                v19 = v14,
                v20 >= 0) )
          {
            v14 = v19;
            v33 = ++v5;
            v21 = (_QWORD *)(v32 - 8 + 8 * v5);
            if ( v21 )
              *v21 = v40;
            v40 = 0LL;
            v42 = 0LL;
            v41 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v30 = v14 + 1;
    v12 = v14 + 1;
    LODWORD(v8) = v14 + 1;
  }
  while ( Error >= 0 );
  if ( Error < 0
    || ((Event = CreateEventExW(0LL, 0LL, 1u, 0x100002u), (*((_QWORD *)this + 7) = Event) != 0LL)
      ? (Error = 0)
      : (Error = ResultFromKnownLastError()),
        Error < 0) )
  {
    v8 = v32;
  }
  else
  {
    Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 19, (__int64)a4);
    v23 = v31;
    if ( *((void **)this + 6) != v31 )
    {
      v29 = v31;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
      v29 = (void *)*((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = v23;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    }
    v8 = 0LL;
    *((_QWORD *)this + 12) = v38;
    *((_QWORD *)this + 13) = v39;
    v24 = v32;
    *((_QWORD *)this + 10) = v7;
    v7 = 0LL;
    *((_QWORD *)this + 11) = v4;
    *((_QWORD *)this + 15) = v24;
    v25 = v34;
    v34 = 0LL;
    *((_QWORD *)this + 17) = v25;
    v26 = v35;
    *((_QWORD *)this + 16) = v5;
    v5 = 0LL;
    v35 = 0LL;
    *((_QWORD *)this + 18) = v26;
    v32 = 0LL;
    v33 = 0LL;
  }
LABEL_28:
  for ( i = 0LL; i < v5; ++i )
    CoTaskMemFree(*(LPVOID *)(v8 + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v32);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v32);
  if ( v7 )
    CoTaskMemFree(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  return (unsigned int)Error;
}
