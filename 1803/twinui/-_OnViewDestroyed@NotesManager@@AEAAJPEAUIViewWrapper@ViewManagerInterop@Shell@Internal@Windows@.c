/*
 * XREFs of ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802777A4
 * Callers:
 *     ?Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18025B280 (-Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIView.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___ @ 0x180255CE8 (wil--ResultFromException__lambda_fda0422175190d460d254432a3063bb4___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180256828 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x180258088 (--1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802580B0 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x180261AB4 (-StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z @ 0x1802670C4 (-Stop@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXH_N0@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802719E4 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x180272990 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802747C8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z @ 0x180278224 (-_RemoveFromPresentationRegistration@NotesManager@@AEAAJAEBUViewInfo@1@@Z.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x180278EB4 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 *     ?_StartCloseApplication@NotesManager@@AEAAJXZ @ 0x18027AAE4 (-_StartCloseApplication@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_OnViewDestroyed(NotesManager *this, struct IUnknown *a2)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned __int8 v6; // r13
  char v7; // r12
  RTL_SRWLOCK *v8; // rbx
  __int64 *v9; // rdi
  __int64 *i; // r14
  int v11; // eax
  unsigned int v12; // edi
  volatile signed __int32 *v13; // rdx
  signed __int32 *v14; // roff
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  const struct ViewInfo *v17; // r15
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  int v21; // eax
  int ShouldApplicationRestart; // eax
  int started; // eax
  __int64 v24; // rdx
  int ViewCount; // eax
  __int64 v27; // [rsp+28h] [rbp-E0h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-D8h]
  PSRWLOCK SRWLock_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 *v30; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v31[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v32[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v31[2] = -2LL;
  _m_prefetchw((char *)this + 224);
  v4 = *((_DWORD *)this + 56);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)this + 56, v4, v4);
  }
  while ( v5 != v4 );
  v6 = v4 != 0;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v32,
    (__int64)"ViewDestroyedActivity");
  v32[0] = &NotesManagerTelemetry::ViewDestroyedActivity::`vftable';
  NotesManagerTelemetry::ViewDestroyedActivity::StartActivity((NotesManagerTelemetry::ViewDestroyedActivity *)v32);
  v7 = 0;
  v27 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)this + 77);
  if ( a2 == *((struct IUnknown **)this + 78) )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 78);
  if ( this != (NotesManager *)-616LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 77);
  *(_OWORD *)SRWLock_8 = 0LL;
  v8 = (RTL_SRWLOCK *)((char *)this + 336);
  SRWLock = (PSRWLOCK)((char *)this + 336);
  AcquireSRWLockExclusive((PSRWLOCK)this + 42);
  v9 = (__int64 *)*((_QWORD *)this + 45);
  for ( i = (__int64 *)*((_QWORD *)this + 44);
        i != v9 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*i + 24), a2);
        i += 2 )
  {
    ;
  }
  v30 = i;
  if ( i == *((__int64 **)this + 45) )
  {
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)v32,
      ((__int64)(*((_QWORD *)this + 45) - *((_QWORD *)this + 44)) >> 4) - 1,
      *((_BYTE *)this + 256),
      v6);
    v11 = NotesManager::_CheckForClosingViewDestruction((RTL_SRWLOCK *)this, a2);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3075LL,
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
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v27, (__int64 *)&SRWLock_8[0][4]);
  }
  v31[0] = this;
  v31[1] = &v30;
  v18 = wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___((__int64)v31);
  v12 = v18;
  if ( v18 >= 0 )
  {
    v19 = (__int64)(*((_QWORD *)this + 45) - *((_QWORD *)this + 44)) >> 4;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v7 )
    {
      v20 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 62) + 32LL))(*((_QWORD *)this + 62), v27);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4489LL,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v20);
    }
    v21 = NotesManager::_RemoveFromPresentationRegistration(this, v17);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3100LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v21);
    if ( v7 && v19 == 1 )
    {
      if ( !*((_BYTE *)this + 259) )
      {
        ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(0);
        if ( ShouldApplicationRestart < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3106LL,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)ShouldApplicationRestart);
      }
      started = NotesManager::_StartCloseApplication(this);
      v12 = started;
      if ( started < 0 )
      {
        v24 = 3109LL;
LABEL_40:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)started);
        goto LABEL_42;
      }
    }
    else if ( !(unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) )
    {
      started = NotesManager::_DestroyTopWindow(this);
      v12 = started;
      if ( started < 0 )
      {
        v24 = 3120LL;
        goto LABEL_40;
      }
    }
    ViewCount = NotesManager::_GetViewCount((RTL_SRWLOCK *)this);
    NotesManagerTelemetry::ViewDestroyedActivity::Stop(
      (NotesManagerTelemetry::ViewDestroyedActivity *)v32,
      ViewCount - 1,
      *((_BYTE *)this + 256),
      v6);
    v12 = 0;
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3090LL,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v18);
  v8 = SRWLock;
LABEL_21:
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
LABEL_42:
  if ( SRWLock_8[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)SRWLock_8[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  NotesManagerTelemetry::ViewDestroyedActivity::~ViewDestroyedActivity((NotesManagerTelemetry::ViewDestroyedActivity *)v32);
  return v12;
}
