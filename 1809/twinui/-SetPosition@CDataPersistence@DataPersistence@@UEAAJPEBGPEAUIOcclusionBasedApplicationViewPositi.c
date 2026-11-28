/*
 * XREFs of ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18000C230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _lambda_aab45e7a2601076547739f3cd6cc28c9_::__lambda_aab45e7a2601076547739f3cd6cc28c9_ @ 0x18000C3D8 (_lambda_aab45e7a2601076547739f3cd6cc28c9_--__lambda_aab45e7a2601076547739f3cd6cc28c9_.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aab45e7a2601076547739f3cd6cc28c9__const_&___ptr64_::CTaskWrapper__lambda_aab45e7a2601076547739f3cd6cc28c9__const_&___ptr64___lambda_aab45e7a2601076547739f3cd6cc28c9__const_&___ptr64_ @ 0x18000C694 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aab45e7a2601076547739f3cd6cc28c9__const_-__.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18001E750 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct IOcclusionBasedApplicationViewPosition *a3)
{
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // esi
  unsigned int v9; // r14d
  void *v10; // rax
  __int64 v11; // rsi
  __int64 v13; // rdx
  __int64 v14; // r9
  int v15; // [rsp+20h] [rbp-30h]
  char *v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v18; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IOcclusionBasedApplicationViewPosition *v20; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v20);
  v6 = (__int64)v20;
  if ( !v20 )
  {
    v8 = -2147024882;
    v13 = 294LL;
    v14 = 2147942414LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v14,
      v15);
    goto LABEL_9;
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (char *)v20 + 8,
         a2,
         -1LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v14 = (unsigned int)v7;
    v13 = 295LL;
    goto LABEL_14;
  }
  v20 = (DataPersistence::CDataPersistence *)((char *)this - 144);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
  v20 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
  v16 = (char *)this - 144;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
  v17 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
  v18 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
  v9 = *((_DWORD *)this + 6);
  v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = 0LL;
  if ( v10 )
    v11 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aab45e7a2601076547739f3cd6cc28c9__const_____ptr64_::CTaskWrapper__lambda_aab45e7a2601076547739f3cd6cc28c9__const_____ptr64___lambda_aab45e7a2601076547739f3cd6cc28c9__const_____ptr64_(
            v10,
            &v16);
  SHTaskPoolQueueTask(3LL, 2LL, v9);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  lambda_aab45e7a2601076547739f3cd6cc28c9_::__lambda_aab45e7a2601076547739f3cd6cc28c9_(&v16);
  v8 = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v20);
  if ( this != (DataPersistence::CDataPersistence *)144 )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 18) + 16LL))((char *)this - 144);
LABEL_9:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
