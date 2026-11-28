/*
 * XREFs of ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1801FB664
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x18008EF34 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x1801FB438 (--_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r14
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *v4; // rdi
  unsigned int LastError; // ebx
  HRESULT v6; // r9d
  unsigned int v7; // edx
  IApplicationViewCollection *ptr; // rax
  int v9; // eax
  IImmersiveApplicationNotificationService *v10; // rax
  HRESULT v11; // eax
  HANDLE EventW; // rbx
  const char *v13; // r9
  char *obj; // rcx
  unsigned int v15; // edx
  char *v16; // rcx
  Microsoft::WRL::ComPtr<IEnterpriseChromeServiceProvider> enterpriseChromeService; // [rsp+20h] [rbp-10h] BYREF
  __int64 v19; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+28h]
  MARSHAL_KIND v21; // [rsp+68h] [rbp+38h] BYREF
  IUnknown *v22; // [rsp+70h] [rbp+40h] BYREF
  CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA> initThreadData; // [rsp+78h] [rbp+48h]

  v19 = -2LL;
  v2 = operator new(0x20uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2[3] = 0LL;
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3;
  initThreadData._obj = (EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3;
  if ( !v3 )
  {
    LastError = -2147024882;
    v6 = -2147024882;
    v7 = 175;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v6);
    goto LABEL_27;
  }
  ptr = this->m_viewCollection.ptr_;
  v21 = MK_STRONG;
  v22 = ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v3);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         (CMarshaledInterface::CMarshalStream **)v3,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &v22,
         &v21);
  LastError = v9;
  if ( v9 < 0 )
  {
    v7 = 177;
LABEL_10:
    v6 = v9;
    goto LABEL_11;
  }
  v10 = this->m_immersiveAppNotificationService.ptr_;
  v21 = MK_STRONG;
  v22 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v3 + 2);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         (CMarshaledInterface::CMarshalStream **)v3 + 2,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         &v22,
         &v21);
  LastError = v9;
  if ( v9 < 0 )
  {
    v7 = 178;
    goto LABEL_10;
  }
  enterpriseChromeService.ptr_ = &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IEnterpriseChromeServiceProvider> >;
  if ( this != (EnterpriseChromeServiceProvider *)-88LL )
    this->AddRef(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IEnterpriseChromeServiceProvider> >);
  v21 = MK_STRONG;
  v22 = &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeServiceProvider>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IEnterpriseChromeServiceProvider> >;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v3 + 1);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          (CMarshaledInterface::CMarshalStream **)v3 + 1,
          &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
          &v22,
          &v21);
  LastError = v11;
  if ( v11 >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    obj = (char *)this->m_eventShutdownThread._obj;
    this->m_eventShutdownThread._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
    this->m_eventShutdownThread._obj = EventW;
    if ( EventW )
    {
      v3[3] = EventW;
      v4 = 0LL;
      initThreadData._obj = 0LL;
      if ( SHCreateThread(EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc, v3, 8u, 0LL) )
      {
        this->m_enterpriseChromeManagerThreadRunning = 1;
        LastError = 0;
        goto LABEL_26;
      }
      v16 = (char *)this->m_eventShutdownThread._obj;
      this->m_eventShutdownThread._obj = 0LL;
      if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v16);
      EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'((EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)v3);
      v15 = 193;
    }
    else
    {
      v15 = 184;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v15,
                  "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
                  v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB5u,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v11);
  }
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&enterpriseChromeService);
LABEL_27:
  if ( v4 )
    EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(v4);
  return LastError;
}
