/*
 * XREFs of ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803D918C
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803C5480 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z @ 0x1803CBD90 (-OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015B6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085698 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B520 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803CD394 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1803CD724 (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803D4C5C (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___::CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e_____lambda_323f18872dc92eeba7466eb2d167d94e___ @ 0x1803D7D8C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___--CTaskW.c)
 *     _lambda_323f18872dc92eeba7466eb2d167d94e_::_lambda_323f18872dc92eeba7466eb2d167d94e_ @ 0x1803D883C (_lambda_323f18872dc92eeba7466eb2d167d94e_--_lambda_323f18872dc92eeba7466eb2d167d94e_.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x1803DD4E8 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > *p_shCompleteHandle; // rsi
  void *m_ptr; // rbx
  DWORD v4; // eax
  const wchar_t *StringRawBuffer; // rbx
  bool v7; // r8
  HRESULT v8; // eax
  HANDLE Event; // rbx
  HRESULT LastErrorFailHr; // ebx
  __int64 v11; // rax
  __int64 v12; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rax
  DWORD CurrentThreadId; // eax
  HRESULT v17; // eax
  SoftLandingTelemetry::ActivatePresenter v18; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> v19; // [rsp+188h] [rbp+80h] BYREF
  SoftLandingTelemetry::ActivatePresenter v20; // [rsp+190h] [rbp+88h] BYREF
  void *retaddr; // [rsp+2F0h] [rbp+1E8h]

  p_shCompleteHandle = &this->_shCompleteHandle;
  m_ptr = this->_shCompleteHandle.m_ptr;
  if ( m_ptr )
  {
    v4 = WaitForSingleObjectEx(this->_shCompleteHandle.m_ptr, 0, 0);
    if ( v4 == 258 )
      return 2147947423LL;
    if ( v4 || WaitForSingleObjectEx(m_ptr, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        0x9C8u,
        "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
      __debugbreak();
    }
  }
  StringRawBuffer = WindowsGetStringRawBuffer(this->_creativeId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&v18.m_callbackHolder.m_pCallback,
    "ActivatePresenter",
    v7);
  v18.m_callbackHolder.m_pCallback = (wil::details::IFailureCallback *)SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(
    (SoftLandingTelemetry::ActivatePresenter *)&v18.m_callbackHolder.m_pCallback,
    StringRawBuffer);
  v8 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, Shown);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x3A3u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      p_shCompleteHandle,
      Event);
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
  }
  if ( LastErrorFailHr >= 0 )
  {
    v18.__vftable = (SoftLandingTelemetry::ActivatePresenter_vtbl *)this;
    if ( this )
      _InterlockedIncrement(&this->refcount_);
    lambda_323f18872dc92eeba7466eb2d167d94e_::_lambda_323f18872dc92eeba7466eb2d167d94e_(
      &v19,
      &v18,
      (const wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&v18.m_callbackHolder.m_pCallback,
      this);
    v12 = v11;
    v13 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x158uLL, &std::nothrow);
    v14 = 0LL;
    if ( v13 )
    {
      Windows::Internal::ComTaskPool::CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e___::CTaskWrapper__lambda_323f18872dc92eeba7466eb2d167d94e_____lambda_323f18872dc92eeba7466eb2d167d94e___(
        v13,
        v12);
      v14 = v15;
    }
    CurrentThreadId = GetCurrentThreadId();
    LastErrorFailHr = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter(&v20);
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v19);
    if ( LastErrorFailHr >= 0 )
    {
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&v18);
      SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)&v18.m_callbackHolder.m_pCallback);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3E3u,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      LastErrorFailHr);
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *)&v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3AAu,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      LastErrorFailHr);
  }
  v17 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(this, Hidden);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x3A7u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v17);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)&v18.m_callbackHolder.m_pCallback);
  return (unsigned int)LastErrorFailHr;
}
