/*
 * XREFs of ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803D2FF8
 * Callers:
 *     _lambda_af4f2eb9d2866cee972301e37f371905_::operator() @ 0x180219C74 (_lambda_af4f2eb9d2866cee972301e37f371905_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180013FE0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18001DBC4 (--0srwlock@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004B760 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180077528 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     wil::details::ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___::_ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___ @ 0x1800C8A28 (wil--details--ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___--_ScopeExitFn__lambda_0681.c)
 *     wil::details::ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___::_ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___ @ 0x1800C8AAC (wil--details--ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___--_ScopeExitFn__lambda_a0d0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801113D8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803D2524 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ @ 0x1803D28B4 (--1ActivatePresenter@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803D6D94 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x1803D9208 (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 *     ?StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803D9DEC (-StartActivity@ActivatePresenter@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803DBF64 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this)
{
  wil::details **v1; // rsi
  void *v3; // rbx
  DWORD v4; // eax
  const char *v5; // r9
  const unsigned __int16 *StringRawBuffer; // rbx
  int v8; // eax
  wil::details *v9; // rcx
  wil::details *Event; // rbx
  signed int LastErrorFailHr; // ebx
  int v12; // eax
  _QWORD *ThreadLocalStoragePointer; // rax
  LSTATUS DWORD; // eax
  DWORD v15; // ecx
  DWORD v16; // eax
  const char *v17; // r9
  int v18; // eax
  int v19[4]; // [rsp+28h] [rbp-E0h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v20; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v21[3]; // [rsp+40h] [rbp-C8h] BYREF
  char v22; // [rsp+58h] [rbp-B0h]
  _QWORD v23[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v1 = (wil::details **)((char *)this + 360);
  v3 = (void *)*((_QWORD *)this + 45);
  if ( v3 )
  {
    v4 = WaitForSingleObjectEx(*((HANDLE *)this + 45), 0, 0);
    if ( v4 == 258 )
      return 2147947423LL;
    if ( v4 || WaitForSingleObjectEx(v3, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x9C8,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v5);
      __debugbreak();
    }
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"ActivatePresenter");
  v23[0] = &SoftLandingTelemetry::ActivatePresenter::`vftable';
  SoftLandingTelemetry::ActivatePresenter::StartActivity(
    (SoftLandingTelemetry::ActivatePresenter *)v23,
    StringRawBuffer);
  v8 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(this, 0LL);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x533,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v8);
  v20 = this;
  LOBYTE(v21[0]) = 1;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( Event )
  {
    GetLastError();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      v1,
      Event);
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v9);
  }
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53A,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
LABEL_19:
    wil::details::ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___::_ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___((__int64)&v20);
    SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v23);
    return (unsigned int)LastErrorFailHr;
  }
  *(_QWORD *)v19 = this;
  *(_QWORD *)&v19[2] = v23;
  v22 = 1;
  *(_OWORD *)&v21[1] = *(_OWORD *)v19;
  v12 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::PresentCreative(this);
  LastErrorFailHr = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -2147319765 && v12 != -2147024713 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x547,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v12);
    wil::details::ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___::_ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___((__int64)&v21[1]);
    goto LABEL_19;
  }
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  LOBYTE(v21[0]) = 0;
  if ( dword_1805D7E44 > *(_DWORD *)(ThreadLocalStoragePointer[(unsigned int)tls_index] + 64LL) )
  {
    Init_thread_header(&dword_1805D7E44);
    if ( dword_1805D7E44 == -1 )
    {
      wil::srwlock::srwlock((wil::srwlock *)&stru_1805D7E48);
      Init_thread_footer(&dword_1805D7E44);
    }
  }
  wil::srwlock::lock_exclusive(&stru_1805D7E48, (RTL_SRWLOCK **)v19);
  if ( dwMilliseconds == -1 )
  {
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
              (const WCHAR *)L"BubbleTimeInMilliseconds",
              &dwMilliseconds);
    v15 = dwMilliseconds;
    if ( DWORD < 0 )
      v15 = 300000;
    dwMilliseconds = v15;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v19);
  v16 = WaitForSingleObjectEx(*v1, dwMilliseconds, 0);
  if ( v16 == 258 )
  {
    v18 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(this);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x55C,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v18);
  }
  else if ( v16 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x9D0,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v17);
    __debugbreak();
  }
  wil::details::ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___::_ScopeExitFn__lambda_a0d06b5a26dec952d0276b2aa9660657___((__int64)&v21[1]);
  wil::details::ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___::_ScopeExitFn__lambda_068193d44e05ad4ca1b23c9dbb894b79___((__int64)&v20);
  SoftLandingTelemetry::ActivatePresenter::~ActivatePresenter((SoftLandingTelemetry::ActivatePresenter *)v23);
  return 0LL;
}
