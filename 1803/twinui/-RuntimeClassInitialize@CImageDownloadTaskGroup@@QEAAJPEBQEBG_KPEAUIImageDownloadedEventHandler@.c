/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x18014BB80
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x18014A704 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180051228 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800566C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180096C48 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x18014A64C (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z @ 0x18014C114 (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1803C1650 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        struct IImageDownloadedEventHandler *a4)
{
  char *v5; // r15
  __int64 v6; // r14
  __int64 v7; // r13
  unsigned __int64 v8; // rdi
  const struct _GUID *v9; // rdx
  __int64 v10; // rcx
  signed int v11; // ebx
  unsigned int v12; // eax
  __int64 v13; // r12
  __int64 v14; // r9
  int v15; // eax
  char *v16; // rax
  int v17; // eax
  _QWORD *v18; // rcx
  HANDLE Event; // rax
  void *v20; // r12
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int64 i; // rsi
  unsigned int v25; // [rsp+28h] [rbp-59h] BYREF
  CEnumerableObjectCollection *v26; // [rsp+30h] [rbp-51h] BYREF
  void *v27; // [rsp+38h] [rbp-49h] BYREF
  __int64 v28; // [rsp+40h] [rbp-41h] BYREF
  __int64 v29; // [rsp+48h] [rbp-39h]
  __int64 v30; // [rsp+50h] [rbp-31h]
  __int64 v31; // [rsp+58h] [rbp-29h]
  char *v32; // [rsp+60h] [rbp-21h] BYREF
  __int64 v33; // [rsp+68h] [rbp-19h]
  __int64 v34; // [rsp+70h] [rbp-11h]
  __int64 v35; // [rsp+78h] [rbp-9h]
  __int64 v36; // [rsp+80h] [rbp-1h] BYREF
  __int64 v37; // [rsp+88h] [rbp+7h]
  __int64 v38; // [rsp+90h] [rbp+Fh]
  struct IImageDownloadCallback *v39; // [rsp+98h] [rbp+17h] BYREF

  v27 = 0LL;
  v5 = 0LL;
  v32 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v7 = 0LL;
  v35 = 0LL;
  v8 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  v25 = 0;
  v11 = CEnumerableObjectCollection::CreateInstance(v10, v9, &v27);
  if ( v11 >= 0 )
  {
    v12 = 0;
    do
    {
      v13 = v12;
      if ( v12 >= a3 )
        break;
      v26 = 0LL;
      v39 = this;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
              &v26,
              (const unsigned __int16 **)&a2[v13],
              &v25,
              &v39);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, CEnumerableObjectCollection *))(*(_QWORD *)v27 + 40LL))(v27, v26);
        if ( v11 >= 0 )
        {
          v11 = 0;
          if ( v6 != v35
            || (v15 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                        &v32,
                        v6 + 1),
                v6 = v33,
                v11 = v15,
                v5 = v32,
                v15 >= 0) )
          {
            v33 = ++v6;
            v16 = &v5[v6 - 1];
            if ( v16 )
              *v16 = 0;
          }
        }
      }
      if ( v11 >= 0 )
      {
        v36 = 0LL;
        v37 = 0LL;
        v38 = 0LL;
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v36,
                (__int64)a2[v25],
                0xFFFFFFFFFFFFFFFFuLL,
                v14);
        if ( v11 >= 0 )
        {
          if ( v8 != v31
            || (v17 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        &v28,
                        v8 + 1),
                v8 = v29,
                v7 = v28,
                v17 >= 0) )
          {
            v29 = ++v8;
            v18 = (_QWORD *)(v7 + 8 * v8 - 8);
            if ( v18 )
              *v18 = v36;
            v36 = 0LL;
            v38 = 0LL;
            v37 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v12 = ++v25;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 )
    {
      Event = CreateEventExW(0LL, 0LL, 1u, 0x100002u);
      *((_QWORD *)this + 7) = Event;
      v11 = Event ? 0 : ResultFromKnownLastError();
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 19, (__int64)a4);
        v20 = v27;
        if ( *((void **)this + 6) != v27 )
        {
          v26 = (CEnumerableObjectCollection *)v27;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
          v26 = (CEnumerableObjectCollection *)*((_QWORD *)this + 6);
          *((_QWORD *)this + 6) = v20;
          Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v26);
        }
        *((_QWORD *)this + 12) = v34;
        *((_QWORD *)this + 13) = v35;
        v21 = v30;
        *((_QWORD *)this + 10) = v5;
        v5 = 0LL;
        *((_QWORD *)this + 11) = v6;
        *((_QWORD *)this + 17) = v21;
        v22 = v31;
        *((_QWORD *)this + 15) = v7;
        v7 = 0LL;
        *((_QWORD *)this + 16) = v8;
        v8 = 0LL;
        *((_QWORD *)this + 18) = v22;
        v28 = 0LL;
        v30 = 0LL;
        v29 = 0LL;
        v31 = 0LL;
      }
    }
  }
  for ( i = 0LL; i < v8; ++i )
    CoTaskMemFree(*(LPVOID *)(v7 + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v28);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v28);
  if ( v5 )
    CoTaskMemFree(v5);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  return (unsigned int)v11;
}
