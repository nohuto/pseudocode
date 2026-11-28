/*
 * XREFs of ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18007FEF4
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ @ 0x180080268 (-RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18002095C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z @ 0x18006E4B0 (-MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMult.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CIconLoader_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180095F90 (-CIconLoader_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CAllUpViewService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AA468 (-CAllUpViewService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CPPIAllUpViewService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AAD98 (-CPPIAllUpViewService_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@AEBU_GUID@@PEAPEAX@.c)
 *     ?TabletModeViewManagerProxy_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6B4C (-TabletModeViewManagerProxy_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6C5C (-MultitaskingViewVisibilityService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::_InitChildServices(
        CMultitaskingViewServiceProvider *this,
        const _GUID *a2)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMultitaskingViewTaskScheduler> *v2; // rbp
  bool v3; // cf
  Microsoft::WRL::ComPtr<IAllUpViewService> *p_spAllUpViewService; // rsi
  IAllUpViewService *ptr; // rcx
  IMultitaskingViewTaskScheduler *v7; // rdi
  HRESULT Instance; // edi
  const _GUID *v9; // rdx
  IPPIAllUpViewService *v10; // rcx
  const _GUID *v11; // rcx
  const _GUID *v12; // r8
  IMultitaskingViewGestureHandler *v13; // rcx
  ITabletModeViewManagerProxy *v14; // rcx
  const _GUID *v15; // rcx
  HRESULT v16; // eax
  unsigned int v17; // ebx
  unsigned int v19; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IMultitaskingViewTaskScheduler>;
  v3 = this != 0LL;
  p_spAllUpViewService = &this->_spAllUpViewService;
  ptr = this->_spAllUpViewService.ptr_;
  v7 = (IMultitaskingViewTaskScheduler *)((unsigned __int64)v2 & -(__int64)v3);
  if ( ptr )
  {
    p_spAllUpViewService->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = CAllUpViewService_CreateInstance(v7, a2, (void **)&p_spAllUpViewService->ptr_);
  if ( Instance < 0 )
  {
    v19 = 220;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      Instance);
    return (unsigned int)Instance;
  }
  Instance = IUnknown_SetSite(p_spAllUpViewService->ptr_, this);
  if ( Instance < 0 )
  {
    v19 = 221;
    goto LABEL_20;
  }
  v10 = this->_spPPIAllUpViewService.ptr_;
  if ( v10 )
  {
    this->_spPPIAllUpViewService.ptr_ = 0LL;
    v10->Release(v10);
  }
  Instance = CPPIAllUpViewService_CreateInstance(v2, v9, (void **)&this->_spPPIAllUpViewService.ptr_);
  if ( Instance < 0 )
  {
    v19 = 222;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(&this->_spMTVVisibilityService);
  Instance = MultitaskingViewVisibilityService_CreateInstance(v11, (void **)&this->_spMTVVisibilityService.ptr_);
  if ( Instance < 0 )
  {
    v19 = 223;
    goto LABEL_20;
  }
  v13 = this->_spMTVGestureHandler.ptr_;
  if ( v13 )
  {
    this->_spMTVGestureHandler.ptr_ = 0LL;
    v13->Release(v13);
  }
  Instance = MultitaskingViewGestureHandler_CreateInstance(
               v2,
               this->_spMTVVisibilityService.ptr_,
               v12,
               (void **)&this->_spMTVGestureHandler.ptr_);
  if ( Instance < 0 )
  {
    v19 = 224;
    goto LABEL_20;
  }
  v14 = this->_spTabletModeViewManagerProxy.ptr_;
  if ( v14 )
  {
    this->_spTabletModeViewManagerProxy.ptr_ = 0LL;
    v14->Release(v14);
  }
  Instance = TabletModeViewManagerProxy_CreateInstance(
               (const _GUID *)v14,
               (void **)&this->_spTabletModeViewManagerProxy.ptr_);
  if ( Instance < 0 )
  {
    v19 = 225;
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spIconLoader);
  v16 = CIconLoader_CreateInstance(v15, (void **)&this->_spIconLoader.ptr_);
  v17 = v16;
  if ( v16 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xE2u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      v16);
  return v17;
}
