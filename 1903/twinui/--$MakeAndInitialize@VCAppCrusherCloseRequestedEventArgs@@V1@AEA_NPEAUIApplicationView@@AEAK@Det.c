/*
 * XREFs of ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@AEAK@Z @ 0x180129304
 * Callers:
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x18012A08C (_lambda_15500d8de98fdd4fac2699c80c3322b6_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180012230 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ @ 0x180129AF0 (--0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B520 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *,unsigned long &>(
        CAppCrusherCloseRequestedEventArgs **result,
        bool *<args_0>,
        IImmersiveApplication **<args_1>,
        unsigned int *<args_2>)
{
  unsigned int v4; // esi
  CAppCrusherCloseRequestedEventArgs *v9; // rax
  CAppCrusherCloseRequestedEventArgs *v10; // rax
  CAppCrusherCloseRequestedEventArgs *v11; // rdi
  unsigned int v12; // ebx
  IImmersiveApplication *v13; // rdx
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs> object; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *result = 0LL;
  v9 = (CAppCrusherCloseRequestedEventArgs *)operator new(0x40uLL, &std::nothrow);
  if ( v9 )
  {
    CAppCrusherCloseRequestedEventArgs::CAppCrusherCloseRequestedEventArgs(v9);
    v11 = v10;
    v12 = *<args_2>;
    v13 = *<args_1>;
    v10->_fShouldSwitchSetForeground = *<args_0>;
    object.ptr_ = v10;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v10->_spView, v13);
    v11->m_telemetryCookie = v12;
    _InterlockedIncrement(&v11->refcount_);
    *result = v11;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
