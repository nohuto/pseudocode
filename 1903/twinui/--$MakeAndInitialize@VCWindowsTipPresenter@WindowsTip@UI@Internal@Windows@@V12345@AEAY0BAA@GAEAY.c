/*
 * XREFs of ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1@Z @ 0x18020D9E0
 * Callers:
 *     _lambda_af4f2eb9d2866cee972301e37f371905_::operator() @ 0x18020E5A0 (_lambda_af4f2eb9d2866cee972301e37f371905_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B520 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1803CD524 (--0CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803D3014 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256]>(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **result,
        wchar_t (*<args_0>)[256],
        wchar_t (*<args_1>)[256])
{
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v6; // rax
  int v7; // edi
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v8; // rax
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v9; // rbx
  Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter> object; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter> allocator; // [rsp+68h] [rbp+20h]

  *result = 0LL;
  v6 = (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)operator new(0x188uLL, &std::nothrow);
  if ( v6 )
  {
    Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::CWindowsTipPresenter(v6);
    v9 = v8;
    object.ptr_ = v8;
    allocator.buffer_ = 0LL;
    v7 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize(
           v8,
           (const wchar_t *)<args_0>,
           (const wchar_t *)<args_1>);
    if ( v7 >= 0 )
    {
      if ( v9 )
        _InterlockedIncrement(&v9->refcount_);
      *result = v9;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
