/*
 * XREFs of ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DF5D8
 * Callers:
 *     ?ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802D9100 (-ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000D700 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A92D8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802AC3F0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___ @ 0x1802BEC0C (wil--ResultFromException__lambda_fda0422175190d460d254432a3063bb4___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C0A7C (--1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802C9EBC (-StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z @ 0x1802CF110 (-Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802D958C (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x1802DA578 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x1802DFE68 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x1802E0A8C (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802E273C (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_OnViewDestroyed(NotesManager *this, struct IUnknown *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  char v6; // r12
  __int64 v7; // rbx
  RTL_SRWLOCK *v8; // rdi
  __int64 *v9; // rsi
  __int64 *i; // r15
  int v11; // eax
  unsigned int v12; // esi
  volatile signed __int32 *v13; // rdx
  signed __int32 *v14; // roff
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  const struct ViewInfo *v17; // r15
  int v18; // eax
  __int64 v19; // rdi
  int v20; // eax
  int ShouldApplicationRestart; // eax
  int started; // eax
  __int64 v23; // rdx
  int ViewCount; // eax
  unsigned __int8 v26; // [rsp+28h] [rbp-E0h]
  __int64 v27; // [rsp+30h] [rbp-D8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-D0h]
  PSRWLOCK SRWLock_8[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v30; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v31[3]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v32[40]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v31[2] = -2LL;
  _m_prefetchw((char *)this + 216);
  v4 = *((_DWORD *)this + 54);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 54, v4, v4);
  }
  while ( v5 != v4 );
  v26 = v4 != 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"ViewDestroyedActivity");
  v32[0] = &NotesManagerTelemetry::ViewDestroyedActivity::`vftable';
  NotesManagerTelemetry::ViewDestroyedActivity::StartActivity((NotesManagerTelemetry::ViewDestroyedActivity *)v32);
  v6 = 0;
  v7 = 0LL;
  v27 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 76);
  if ( a2 == *((struct IUnknown **)this + 77) )
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 77);
  if ( this != (NotesManager *)-608LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 76);
  *(_OWORD *)SRWLock_8 = 0LL;
  v8 = (RTL_SRWLOCK *)((char *)this + 328);
  SRWLock = (PSRWLOCK)((char *)this + 328);
  AcquireSRWLockExclusive((PSRWLOCK)this + 41);
  v9 = (__int64 *)*((_QWORD *)this + 44);
  for ( i = (__int64 *)*((_QWORD *)this + 43);
        i != v9 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*i + 24), a2);
        i += 2 )
  {
    ;
  }
  v30 = i;
  if ( i == *((__int64 **)this + 44) )
  {
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)v32,
      ((__int64)(*((_QWORD *)this + 44) - *((_QWORD *)this + 43)) >> 4) - 1,
      *((_BYTE *)this + 248),
      v26);
    v11 = NotesManager::_CheckForClosingViewDestruction((RTL_SRWLOCK *)this, a2);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC0D,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v11);
    v12 = 0;
    goto LABEL_21;
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)SRWLock_8, i);
  v13 = (volatile signed __int32 *)SRWLock_8[0];
  v14 = (signed __int32 *)SRWLock_8[0];
  _m_prefetchw(SRWLock_8[0]);
  v15 = *v14;
  do
  {
    v16 = v15;
    v15 = _InterlockedCompareExchange(v13, v15, v15);
  }
  while ( v16 != v15 );
  v17 = (const struct ViewInfo *)SRWLock_8[0];
  if ( !v15 )
  {
    v6 = 1;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
      &v27,
      (__int64 *)&SRWLock_8[0][4]);
  }
  v31[0] = this;
  v31[1] = &v30;
  v18 = wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___((__int64)v31);
  v12 = v18;
  if ( v18 >= 0 )
  {
    v19 = (__int64)(*((_QWORD *)this + 44) - *((_QWORD *)this + 43)) >> 4;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v7 = v27;
    if ( v6 )
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 61) + 32LL))(*((_QWORD *)this + 61), v27);
    v20 = NotesManager::_RemoveFromPresentationRegistration(this, v17);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC26,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v20);
    if ( v6 && v19 == 1 )
    {
      if ( !*((_BYTE *)this + 251) )
      {
        ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
        if ( ShouldApplicationRestart < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xC2C,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)ShouldApplicationRestart);
      }
      started = NotesManager::_StartCloseApplication(this);
      v12 = started;
      if ( started < 0 )
      {
        v23 = 3119LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)started);
        goto LABEL_41;
      }
    }
    else if ( !(unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) )
    {
      started = NotesManager::_DestroyTopWindow(this);
      v12 = started;
      if ( started < 0 )
      {
        v23 = 3130LL;
        goto LABEL_39;
      }
    }
    ViewCount = NotesManager::_GetViewCount((RTL_SRWLOCK *)this);
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)v32,
      ViewCount - 1,
      *((_BYTE *)this + 248),
      v26);
    v12 = 0;
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC1C,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v18);
  v7 = v27;
  v8 = SRWLock;
LABEL_21:
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
LABEL_41:
  if ( SRWLock_8[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)SRWLock_8[1]);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  NotesManagerTelemetry::ViewDestroyedActivity::~ViewDestroyedActivity((NotesManagerTelemetry::ViewDestroyedActivity *)v32);
  return v12;
}
