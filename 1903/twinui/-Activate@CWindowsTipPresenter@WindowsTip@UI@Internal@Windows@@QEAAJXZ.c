/*
 * XREFs of ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803CDE68
 * Callers:
 *     _lambda_af4f2eb9d2866cee972301e37f371905_::operator() @ 0x18020E5A0 (_lambda_af4f2eb9d2866cee972301e37f371905_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015B6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18005E10C (--0srwlock@wil@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085698 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     wil::details::ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___::_ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___ @ 0x1800C40CC (wil--details--ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___--_ScopeExitFn__lambda_0681.c)
 *     wil::details::ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___::_ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___ @ 0x1800C4150 (wil--details--ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___--_ScopeExitFn__lambda_a0d0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803CD394 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1803CD724 (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D1C04 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803D4078 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803D4C5C (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803D6DD4 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > *p_m_completeHandle; // rsi
  void *m_ptr; // rbx
  DWORD v4; // eax
  const wchar_t *StringRawBuffer; // rbx
  bool v7; // r8
  HRESULT v8; // eax
  HANDLE Event; // rbx
  HRESULT LastErrorFailHr; // ebx
  HRESULT v11; // eax
  _QWORD *ThreadLocalStoragePointer; // rax
  HRESULT DWORD; // eax
  DWORD v14; // ecx
  DWORD v15; // eax
  HRESULT v16; // eax
  _BYTE result[24]; // [rsp+28h] [rbp-E0h] OVERLAPPED BYREF
  wil::details::ScopeExitFn<<lambda_a0d06b5a26dec952d0276b2aa9660657> > unregisterUiaEvents; // [rsp+40h] [rbp-C8h] BYREF
  char v19; // [rsp+58h] [rbp-B0h]
  SoftLandingTelemetry::ActivatePresenter activity; // [rsp+60h] [rbp-A8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  p_m_completeHandle = &this->m_completeHandle;
  m_ptr = this->m_completeHandle.m_ptr;
  if ( m_ptr )
  {
    v4 = WaitForSingleObjectEx(this->m_completeHandle.m_ptr, 0, 0);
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
  StringRawBuffer = WindowsGetStringRawBuffer(this->m_creativeId.hstr_, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "ActivatePresenter",
    v7);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(
    (SoftLandingTelemetry::ActivatePresenter *)&activity.m_callbackHolder,
    StringRawBuffer);
  v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, Shown);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x533u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v8);
  *(_QWORD *)&result[16] = this;
  LOBYTE(unregisterUiaEvents.m_exitFunctor.__this) = 1;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      p_m_completeHandle,
      Event);
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
  }
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x53Au,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      LastErrorFailHr);
LABEL_19:
    wil::details::ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___::_ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___((__int64)&result[16]);
    SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)&activity.m_callbackHolder);
    return (unsigned int)LastErrorFailHr;
  }
  *(_QWORD *)result = this;
  *(_QWORD *)&result[8] = &activity.m_callbackHolder;
  v19 = 1;
  *(_OWORD *)&unregisterUiaEvents.m_exitFunctor.activity = *(_OWORD *)result;
  v11 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(this);
  LastErrorFailHr = v11;
  if ( v11 < 0 )
  {
    if ( v11 != -2147319765 && v11 != -2147024713 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x547u,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v11);
    wil::details::ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___::_ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___((__int64)&unregisterUiaEvents.m_exitFunctor.activity);
    goto LABEL_19;
  }
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  LOBYTE(unregisterUiaEvents.m_exitFunctor.__this) = 0;
  if ( dword_1805D9E3C > *(_DWORD *)(ThreadLocalStoragePointer[(unsigned int)tls_index] + 64LL) )
  {
    Init_thread_header(&dword_1805D9E3C);
    if ( dword_1805D9E3C == -1 )
    {
      wil::srwlock::srwlock((CSRWLock *)&regKeyLock);
      Init_thread_footer(&dword_1805D9E3C);
    }
  }
  wil::srwlock::lock_exclusive(
    &regKeyLock,
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)result);
  if ( timeInMilliseconds == -1 )
  {
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
              L"BubbleTimeInMilliseconds",
              &timeInMilliseconds);
    v14 = timeInMilliseconds;
    if ( DWORD < 0 )
      v14 = 300000;
    timeInMilliseconds = v14;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)result);
  v15 = WaitForSingleObjectEx(p_m_completeHandle->m_ptr, timeInMilliseconds, 0);
  if ( v15 == 258 )
  {
    v16 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(this);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x55Cu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v16);
  }
  else if ( v15 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x9D0u,
      "internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  wil::details::ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___::_ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___((__int64)&unregisterUiaEvents.m_exitFunctor.activity);
  wil::details::ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___::_ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___((__int64)&result[16]);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)&activity.m_callbackHolder);
  return 0LL;
}
