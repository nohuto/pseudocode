/*
 * XREFs of ?PackageContainsCentennialApp@CApplicationPreLaunch@@AEAAJPEBGPEAH@Z @ 0x18005C6A8
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x18005C314 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x18005EA00 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunch::PackageContainsCentennialApp(
        CApplicationPreLaunch *this,
        const wchar_t *pszAppUserModelId,
        int *packageHasCentennialOut)
{
  __int64 *v5; // rax
  __int64 v6; // rbx
  int ActivationFactory; // ebx
  Windows::Internal::StateRepository::IPackageStatics *ptr; // rbx
  unsigned __int8 packageHasCentennial[8]; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> package; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics> packageStatics; // [rsp+40h] [rbp-30h] BYREF
  Windows::Internal::StringReference v13; // [rsp+48h] [rbp-28h] BYREF

  packageStatics.ptr_ = 0LL;
  package.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v13,
    (const wchar_t (*)[41])RuntimeClass_Windows_Internal_StateRepository_Package);
  v6 = *v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageStatics);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_6795a838_4013_4a1a_943d_0f8db4f3d396, &packageStatics);
  if ( ActivationFactory >= 0 )
  {
    ptr = packageStatics.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&package);
    Windows::Internal::StringReference::_ConstructorHelper(&v13, pszAppUserModelId);
    ActivationFactory = ptr->GetByUserAndApplicationUserModelId(ptr, 0LL, v13._hstring, &package.ptr_);
    if ( ActivationFactory >= 0 )
    {
      ActivationFactory = package.ptr_->get_HasCentennial(package.ptr_, packageHasCentennial);
      if ( ActivationFactory >= 0 )
        *packageHasCentennialOut = packageHasCentennial[0];
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&package);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageStatics);
  return (unsigned int)ActivationFactory;
}
