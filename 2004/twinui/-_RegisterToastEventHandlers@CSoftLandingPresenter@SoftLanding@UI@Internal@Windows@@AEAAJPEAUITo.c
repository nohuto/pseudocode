/*
 * XREFs of ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803A8C30
 * Callers:
 *     CreateAndShowNotification__lambda_b576bf00696f8b90c3274e3810bf4e84___ @ 0x1803A3A98 (CreateAndShowNotification__lambda_b576bf00696f8b90c3274e3810bf4e84___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$Initialize@UIToastNotification@Notifications@UI@Windows@@@?$GitPtrSupportsAgile@UIToastNotification@Notifications@UI@Windows@@@Internal@Windows@@QEAAJPEAUIToastNotification@Notifications@UI@2@@Z @ 0x180398424 (--$Initialize@UIToastNotification@Notifications@UI@Windows@@@-$GitPtrSupportsAgile@UIToastNotifi.c)
 *     ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803A925C (-_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterToastEventHandlers(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        IUnknown *a2)
{
  int v4; // eax
  RTL_SRWLOCK *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x235,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
  v5 = (RTL_SRWLOCK *)((char *)this + 400);
  AcquireSRWLockExclusive((PSRWLOCK)this + 50);
  Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification>::Initialize<Windows::UI::Notifications::IToastNotification>(
    (__int64 *)this + 39,
    a2);
  v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, char *))a2->__vftable[3].Release)(
         a2,
         ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
         (char *)this + 288);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 573LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v6);
    if ( this != (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)-400LL )
      ReleaseSRWLockExclusive(v5);
    return v7;
  }
  v6 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, char *))a2->__vftable[3].QueryInterface)(
         a2,
         ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
         (char *)this + 296);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 574LL;
    goto LABEL_9;
  }
  v6 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))a2->__vftable[4].AddRef)(
         a2,
         ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
         (char *)this + 304);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 575LL;
    goto LABEL_9;
  }
  if ( this != (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)-400LL )
    ReleaseSRWLockExclusive(v5);
  return 0LL;
}
