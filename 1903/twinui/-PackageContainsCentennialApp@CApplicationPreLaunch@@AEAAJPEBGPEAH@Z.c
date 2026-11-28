/*
 * XREFs of ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x180064514
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18006424C (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800645FC (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x1800815F8 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::PackageContainsCentennialApp(
        CApplicationPreLaunch *this,
        const wchar_t *pszAppUserModelId,
        int *packageHasCentennialOut)
{
  HSTRING__ **v5; // rax
  int v6; // ebx
  Windows::Internal::StateRepository::IPackageStatics *ptr; // rbx
  unsigned __int8 packageHasCentennial[8]; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> package; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> packageStatics; // [rsp+40h] [rbp-30h] BYREF
  Windows::Internal::StringReference v12; // [rsp+48h] [rbp-28h] BYREF

  packageStatics.ptr_ = 0LL;
  package.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v12,
    (const wchar_t (*)[41])RuntimeClass_Windows_Internal_StateRepository_Package);
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
         *v5,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> >)&packageStatics);
  if ( v6 >= 0 )
  {
    ptr = packageStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
    Windows::Internal::StringReference::_ConstructorHelper(&v12, pszAppUserModelId);
    v6 = ptr->GetByUserAndApplicationUserModelId(ptr, 0LL, v12._hstring, &package.ptr_);
    if ( v6 >= 0 )
    {
      v6 = package.ptr_->get_HasCentennial(package.ptr_, packageHasCentennial);
      if ( v6 >= 0 )
        *packageHasCentennialOut = packageHasCentennial[0];
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&packageStatics);
  return (unsigned int)v6;
}
