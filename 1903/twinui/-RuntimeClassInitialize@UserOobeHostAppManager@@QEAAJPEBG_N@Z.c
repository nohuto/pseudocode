/*
 * XREFs of ?RuntimeClassInitialize@UserOobeHostAppManager@@QEAAJPEBG_N@Z @ 0x18044A104
 * Callers:
 *     ??$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@@YAJPEAPEAUIHostAppManager@@AEAPEBG$$QEA_N@Z @ 0x180447790 (--$MakeAndInitialize@VUserOobeHostAppManager@@UIHostAppManager@@AEAPEBG_N@Details@WRL@Microsoft@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILambda@@@WRL@Microsoft@@QEAA@XZ @ 0x180447F9C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UILambda@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x180449544 (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 */

__int64 __fastcall UserOobeHostAppManager::RuntimeClassInitialize(
        UserOobeHostAppManager *this,
        const wchar_t *userOobeAppArgument,
        bool isNthUser)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda> *v7; // rbx
  ILambda *v8; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda> *v9; // rbx
  ILambda *v10; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  this->m_isNthUser = isNthUser;
  v4 = CXHHostAppManagerBase::Initialize(
         this,
         (const _GUID *)&SID_OOBEExperienceManager_1,
         isNthUser,
         userOobeAppArgument,
         (wchar_t *)L"Windows.Internal.ShellExperience.OOBE");
  if ( v4 < 0 )
  {
    v5 = 530;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v4);
    return (unsigned int)v4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_retryHandler._spLambdaRetry);
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda> *)operator new(
                                                                                       0x18uLL,
                                                                                       &std::nothrow);
  v8 = 0LL;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>(v7);
    v7[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>_vtbl *)this;
    v7->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>_vtbl *)LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::_vftable_;
    v8 = v7;
  }
  this->m_retryHandler._spLambdaRetry.ptr_ = v8;
  if ( !v8 )
  {
    v4 = -2147024882;
    v5 = 540;
    goto LABEL_3;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_retryHandler._spLambdaMaxRetriesReached);
  v9 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda> *)operator new(
                                                                                       0x18uLL,
                                                                                       &std::nothrow);
  v10 = 0LL;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>(v9);
    v9[1].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>_vtbl *)this;
    v9->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILambda>_vtbl *)LambdaHelpers::CLambda__lambda_837c3541253671ea9d171df844563b65___::_vftable_;
    v10 = v9;
  }
  this->m_retryHandler._spLambdaMaxRetriesReached.ptr_ = v10;
  if ( !v10 )
  {
    v4 = -2147024882;
    v5 = 546;
    goto LABEL_3;
  }
  return 0LL;
}
