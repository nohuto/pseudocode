/*
 * XREFs of ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x180015DD0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_&___ptr64_::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_&___ptr64___lambda_c187d6c8acd2e4e0d90285de1d71497c__const_&___ptr64_ @ 0x18001618C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_-__.c)
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_ @ 0x18001620C (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--__lambda_c187d6c8acd2e4e0d90285de1d71497c_.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18003D8B8 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x18003D92C (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x18003D970 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800413D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_1800413D0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct IOcclusionBasedApplicationViewPosition *a3)
{
  struct IOcclusionBasedApplicationViewPosition *v6; // rbx
  char *v7; // rdi
  unsigned int v8; // r14d
  __int64 v9; // rsi
  void *v10; // rax
  void (__fastcall *v11)(char *); // rax
  void (__fastcall *v12)(struct IOcclusionBasedApplicationViewPosition *); // rax
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  char *v15; // [rsp+38h] [rbp-18h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v16; // [rsp+40h] [rbp-10h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v17; // [rsp+48h] [rbp-8h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v18; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v18);
  v6 = v18;
  if ( v18 )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (char *)v18 + 8,
                a2,
                -1LL) >= 0 )
    {
      v7 = (char *)this - 144;
      v18 = (DataPersistence::CDataPersistence *)((char *)this - 144);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
      v18 = a3;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
      v15 = (char *)this - 144;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
      v16 = v6;
      Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(&v16);
      v17 = a3;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
      v8 = *((_DWORD *)this + 6);
      v9 = 0LL;
      v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
        v9 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_____ptr64_::CTaskWrapper__lambda_c187d6c8acd2e4e0d90285de1d71497c__const_____ptr64___lambda_c187d6c8acd2e4e0d90285de1d71497c__const_____ptr64_(
               v10,
               &v15);
      v14 = v9;
      Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v8);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v14);
      lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_(&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      if ( v7 )
      {
        v11 = *(void (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL);
        if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(v7);
        else
          v11(v7);
      }
    }
    v12 = *(void (__fastcall **)(struct IOcclusionBasedApplicationViewPosition *))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v12 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v6);
    else
      v12(v6);
  }
  return 0LL;
}
