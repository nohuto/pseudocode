/*
 * XREFs of ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180238404
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180093F34 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z @ 0x180238240 (--_GINIT_THREAD_DATA@EnterpriseChromeServiceProvider@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *v2; // rax
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *v3; // rdi
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *v4; // r15
  unsigned int LastError; // ebx
  IApplicationViewCollection *ptr; // rax
  CMarshaledInterface::CMarshalStream *v7; // rcx
  CMarshaledInterface::CMarshalStream *v8; // rcx
  HRESULT v9; // eax
  unsigned int v10; // edx
  IImmersiveApplicationNotificationService *v11; // rax
  CMarshaledInterface *p_immersiveAppNotificationServiceMarshaled; // rbx
  CMarshaledInterface::CMarshalStream *v13; // rcx
  CMarshaledInterface::CMarshalStream *v14; // rcx
  CMarshaledInterface *p_enterpriseChromeServiceMarshaled; // r14
  CMarshaledInterface::CMarshalStream *v16; // rcx
  CMarshaledInterface::CMarshalStream *v17; // rcx
  HRESULT v18; // eax
  HANDLE EventW; // rbx
  const char *v20; // r9
  char *obj; // rcx
  unsigned int v22; // edx
  char *v23; // rcx
  Microsoft::WRL::ComPtr<IEnterpriseChromeServiceProvider> enterpriseChromeService; // [rsp+20h] [rbp-10h] BYREF
  __int64 v26; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+38h]
  EnterpriseChromeServiceProvider::INIT_THREAD_DATA *v28; // [rsp+78h] [rbp+48h] BYREF
  CAutoMemPtr<EnterpriseChromeServiceProvider::INIT_THREAD_DATA> initThreadData; // [rsp+80h] [rbp+50h]
  IUnknown *v30; // [rsp+88h] [rbp+58h] BYREF

  v26 = -2LL;
  v2 = (EnterpriseChromeServiceProvider::INIT_THREAD_DATA *)operator new(0x20uLL, &std::nothrow);
  v3 = v2;
  v28 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, sizeof(EnterpriseChromeServiceProvider::INIT_THREAD_DATA));
    v3->viewCollectionMarshaled._spMarshal.ptr_ = 0LL;
    v3->enterpriseChromeServiceMarshaled._spMarshal.ptr_ = 0LL;
    v3->immersiveAppNotificationServiceMarshaled._spMarshal.ptr_ = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3;
  initThreadData._obj = v3;
  if ( !v3 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xAFu,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      -2147024882);
    goto LABEL_38;
  }
  ptr = this->m_viewCollection.ptr_;
  LODWORD(v28) = 2;
  v30 = ptr;
  v7 = v3->viewCollectionMarshaled._spMarshal.ptr_;
  if ( v3->viewCollectionMarshaled._spMarshal.ptr_ )
  {
    v3->viewCollectionMarshaled._spMarshal.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = v3->viewCollectionMarshaled._spMarshal.ptr_;
  if ( v3->viewCollectionMarshaled._spMarshal.ptr_ )
  {
    v3->viewCollectionMarshaled._spMarshal.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &v3->viewCollectionMarshaled._spMarshal.ptr_,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &v30,
         (MARSHAL_KIND *)&v28);
  LastError = v9;
  if ( v9 < 0 )
  {
    v10 = 177;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v9);
    goto LABEL_38;
  }
  v11 = this->m_immersiveAppNotificationService.ptr_;
  p_immersiveAppNotificationServiceMarshaled = &v3->immersiveAppNotificationServiceMarshaled;
  LODWORD(v28) = 2;
  v30 = v11;
  v13 = v3->immersiveAppNotificationServiceMarshaled._spMarshal.ptr_;
  if ( v13 )
  {
    p_immersiveAppNotificationServiceMarshaled->_spMarshal.ptr_ = 0LL;
    v13->Release(v13);
  }
  v14 = p_immersiveAppNotificationServiceMarshaled->_spMarshal.ptr_;
  if ( p_immersiveAppNotificationServiceMarshaled->_spMarshal.ptr_ )
  {
    p_immersiveAppNotificationServiceMarshaled->_spMarshal.ptr_ = 0LL;
    v14->Release(v14);
  }
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &v3->immersiveAppNotificationServiceMarshaled._spMarshal.ptr_,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         &v30,
         (MARSHAL_KIND *)&v28);
  LastError = v9;
  if ( v9 < 0 )
  {
    v10 = 178;
    goto LABEL_18;
  }
  enterpriseChromeService.ptr_ = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeServiceProvider>;
  if ( this != (EnterpriseChromeServiceProvider *)-88LL )
    this->AddRef(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeServiceProvider>);
  p_enterpriseChromeServiceMarshaled = &v3->enterpriseChromeServiceMarshaled;
  LODWORD(v28) = 2;
  v30 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEnterpriseChromeServiceProvider>;
  v16 = v3->enterpriseChromeServiceMarshaled._spMarshal.ptr_;
  if ( v16 )
  {
    p_enterpriseChromeServiceMarshaled->_spMarshal.ptr_ = 0LL;
    v16->Release(v16);
  }
  v17 = p_enterpriseChromeServiceMarshaled->_spMarshal.ptr_;
  if ( p_enterpriseChromeServiceMarshaled->_spMarshal.ptr_ )
  {
    p_enterpriseChromeServiceMarshaled->_spMarshal.ptr_ = 0LL;
    v17->Release(v17);
  }
  v18 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
          &v3->enterpriseChromeServiceMarshaled._spMarshal.ptr_,
          &GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
          &v30,
          (MARSHAL_KIND *)&v28);
  LastError = v18;
  if ( v18 >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    obj = (char *)this->m_eventShutdownThread._obj;
    this->m_eventShutdownThread._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
    this->m_eventShutdownThread._obj = EventW;
    if ( EventW )
    {
      v3->hEventShutdownThread = EventW;
      v4 = 0LL;
      initThreadData._obj = 0LL;
      if ( SHCreateThread(EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc, v3, 8u, 0LL) )
      {
        this->m_enterpriseChromeManagerThreadRunning = 1;
        LastError = 0;
        goto LABEL_37;
      }
      v23 = (char *)this->m_eventShutdownThread._obj;
      this->m_eventShutdownThread._obj = 0LL;
      if ( (unsigned __int64)(v23 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v23);
      EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(v3);
      v22 = 193;
    }
    else
    {
      v22 = 184;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v22,
                  "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
                  v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB5u,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v18);
  }
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&enterpriseChromeService);
LABEL_38:
  initThreadData._obj = 0LL;
  if ( v4 )
    EnterpriseChromeServiceProvider::INIT_THREAD_DATA::`scalar deleting destructor'(v4);
  return LastError;
}
