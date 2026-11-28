/*
 * XREFs of _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x180174710
 * Callers:
 *     ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180174ED0 (-RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18003D8B8 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x18003D92C (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x18003D970 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800413D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_1800413D0.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b86fceade579e04334cab7b36485a96__const_&___ptr64___lambda_4b86fceade579e04334cab7b36485a96__const_&___ptr64_ @ 0x180174354 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b86fceade579.c)
 */

__int64 __fastcall lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator()(LPCWCH *a1, PCWSTR *a2)
{
  unsigned int v4; // r14d
  LONG v5; // eax
  bool v6; // sf
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned int v10; // r15d
  struct Windows::Internal::IComPoolTask **v11; // rax
  struct Windows::Internal::IComPoolTask *v12; // rsi
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64); // rax
  volatile int *v15; // rdx
  __int64 (__fastcall *v16)(__int64, volatile int *); // rax
  volatile int *v17; // rdx
  __int64 (__fastcall *v18)(__int64, volatile int *); // rax
  __int64 (__fastcall *v19)(__int64); // rax
  LPCWCH v21; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+38h] [rbp-C8h] BYREF
  UINT32 packageFamilyNameLength; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+E0h] [rbp-20h] BYREF

  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 66;
  v4 = 0;
  v5 = ParseApplicationUserModelId(
         *a2,
         &packageFamilyNameLength,
         packageFamilyName,
         &packageRelativeApplicationIdLength,
         packageRelativeApplicationId);
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
  {
    v4 = 1;
    if ( CompareStringOrdinal(a1[1], -1, packageFamilyName, -1, 1) == 2 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v21);
      v8 = (__int64)v21;
      if ( v21 )
      {
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (_QWORD *)v21 + 1,
                    (__int64)*a2,
                    0xFFFFFFFFFFFFFFFFuLL,
                    v7) >= 0 )
        {
          v21 = *a1;
          v9 = (__int64)v21;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
          v24 = v9;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v24);
          v25 = v8;
          Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(&v25);
          v10 = *((_DWORD *)*a1 + 42);
          v11 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b86fceade579e04334cab7b36485a96__const_____ptr64___lambda_4b86fceade579e04334cab7b36485a96__const_____ptr64_(
                                                             &v21,
                                                             &v24);
          v12 = *v11;
          *v11 = 0LL;
          v13 = (__int64)v21;
          v24 = (__int64)v12;
          if ( v21 )
          {
            v21 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          Windows::Internal::ComTaskPool::RunTask(3u, 2u, v10, 0, v12, 0LL);
          Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v24);
          v14 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
          if ( v14 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
            CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v8);
          else
            v14(v8);
          if ( v9 )
          {
            v16 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v9 + 16LL);
            if ( v16 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(
                v9,
                v15);
            else
              ((void (__fastcall *)(__int64))v16)(v9);
            v18 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v9 + 16LL);
            if ( v18 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::Release(
                v9,
                v17);
            else
              ((void (__fastcall *)(__int64))v18)(v9);
          }
        }
        v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
        if ( v19 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
          CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v8);
        else
          v19(v8);
      }
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
