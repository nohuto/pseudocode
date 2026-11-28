/*
 * XREFs of ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802CE5D4
 * Callers:
 *     ?ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802C8060 (-ViewEventsInvoke@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180035F98 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800544A4 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180298AB4 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___ @ 0x1802ACA24 (wil--ResultFromException__lambda_fda0422175190d460d254432a3063bb4___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802B06A4 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B19B0 (--1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802BACE8 (-StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z @ 0x1802BF508 (-Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802C8514 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x1802C94E8 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802CB46C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x1802CEE54 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x1802CFB00 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x1802D17A8 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_OnViewDestroyed(NotesManager *this, struct IUnknown *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned __int8 v6; // r13
  char v7; // r15
  RTL_SRWLOCK *v8; // rbx
  __int64 *v9; // rdi
  __int64 *i; // r14
  int v11; // eax
  unsigned int v12; // edi
  volatile signed __int32 *v13; // rdx
  signed __int32 *v14; // roff
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  const struct ViewInfo *v17; // r14
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  int ShouldApplicationRestart; // eax
  int started; // eax
  __int64 v23; // rdx
  int ViewCount; // eax
  __int64 v26; // [rsp+28h] [rbp-E0h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-D8h]
  PSRWLOCK SRWLock_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 *v29; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v30[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v31[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v30[2] = -2LL;
  _m_prefetchw((char *)this + 224);
  v4 = *((_DWORD *)this + 56);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 56, v4, v4);
  }
  while ( v5 != v4 );
  v6 = v4 != 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"ViewDestroyedActivity");
  v31[0] = &NotesManagerTelemetry::ViewDestroyedActivity::`vftable';
  NotesManagerTelemetry::ViewDestroyedActivity::StartActivity((NotesManagerTelemetry::ViewDestroyedActivity *)v31);
  v7 = 0;
  v26 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 81);
  if ( a2 == *((struct IUnknown **)this + 82) )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 82);
  if ( this != (NotesManager *)-648LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 81);
  *(_OWORD *)SRWLock_8 = 0LL;
  v8 = (RTL_SRWLOCK *)((char *)this + 352);
  SRWLock = (PSRWLOCK)((char *)this + 352);
  AcquireSRWLockExclusive((PSRWLOCK)this + 44);
  v9 = (__int64 *)*((_QWORD *)this + 47);
  for ( i = (__int64 *)*((_QWORD *)this + 46);
        i != v9 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*i + 24), a2);
        i += 2 )
  {
    ;
  }
  v29 = i;
  if ( i == *((__int64 **)this + 47) )
  {
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)v31,
      ((__int64)(*((_QWORD *)this + 47) - *((_QWORD *)this + 46)) >> 4) - 1,
      *((_BYTE *)this + 256),
      v6);
    v11 = NotesManager::_CheckForClosingViewDestruction((RTL_SRWLOCK *)this, a2);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD80,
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
    v7 = 1;
    Microsoft::WRL::ComPtr<IPopupWindow>::operator=(&v26, (__int64 *)&SRWLock_8[0][4]);
  }
  v30[0] = this;
  v30[1] = &v29;
  v18 = wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___((__int64)v30);
  v12 = v18;
  if ( v18 >= 0 )
  {
    v19 = (__int64)(*((_QWORD *)this + 47) - *((_QWORD *)this + 46)) >> 4;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 66) + 32LL))(*((_QWORD *)this + 66), v26);
    v20 = NotesManager::_RemoveFromPresentationRegistration(this, v17);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD99,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v20);
    if ( v7 && v19 == 1 )
    {
      if ( !*((_BYTE *)this + 259) )
      {
        ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
        if ( ShouldApplicationRestart < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xD9F,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)ShouldApplicationRestart);
      }
      started = NotesManager::_StartCloseApplication(this);
      v12 = started;
      if ( started < 0 )
      {
        v23 = 3490LL;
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
        v23 = 3501LL;
        goto LABEL_39;
      }
    }
    ViewCount = NotesManager::_GetViewCount((RTL_SRWLOCK *)this);
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)v31,
      ViewCount - 1,
      *((_BYTE *)this + 256),
      v6);
    v12 = 0;
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD8F,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v18);
  v8 = SRWLock;
LABEL_21:
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
LABEL_41:
  if ( SRWLock_8[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)SRWLock_8[1]);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  NotesManagerTelemetry::ViewDestroyedActivity::~ViewDestroyedActivity((NotesManagerTelemetry::ViewDestroyedActivity *)v31);
  return v12;
}
