/*
 * XREFs of ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x180271C44
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ddcecbb7b4c7b5459686cde1fdc0a5f3___::Run @ 0x18025D9A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ddcecbb7b4c7b5459686cde1fdc0a5f3___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x18023D7F4 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180256828 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x180257494 (--1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180258314 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x18025D778 (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x18025E7B4 (-StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z @ 0x180261DB4 (-Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x180270EC8 (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x180272990 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x18027636C (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802763EC (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x180276D40 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x18027BEA8 (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall NotesManager::_CloseApplication(NotesManager *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // rdi
  char *v7; // r13
  const char *v8; // r9
  const char *v9; // r9
  const struct ViewInfo **v10; // rbx
  __int64 v11; // r15
  const struct ViewInfo **i; // rsi
  int v13; // eax
  const struct ViewInfo **j; // rsi
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned int v22; // ebx
  unsigned int v23; // [rsp+20h] [rbp-1A8h]
  __int128 v24; // [rsp+28h] [rbp-1A0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-190h]
  __int64 v26; // [rsp+40h] [rbp-188h]
  char *v27; // [rsp+48h] [rbp-180h]
  char *v28; // [rsp+50h] [rbp-178h]
  RTL_SRWLOCK *v29; // [rsp+58h] [rbp-170h]
  _QWORD v30[40]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v26 = -2LL;
  _m_prefetchw((char *)this + 224);
  v2 = *((_DWORD *)this + 56);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 56, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
    return 0LL;
  v5 = (RTL_SRWLOCK *)((char *)this + 616);
  AcquireSRWLockExclusive((PSRWLOCK)this + 77);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 78);
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"CloseNotesApplicationActivity");
  v30[0] = &NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
  NotesManagerTelemetry::CloseNotesApplicationActivity::StartActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v30);
  _InterlockedExchange((volatile __int32 *)this + 56, 1);
  v24 = 0LL;
  v25 = 0LL;
  try
  {
    v6 = (RTL_SRWLOCK *)((char *)this + 336);
    v27 = (char *)this + 336;
    AcquireSRWLockShared((PSRWLOCK)this + 42);
    v7 = (char *)this + 352;
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)&v24, (__int64 **)this + 44);
    if ( this != (NotesManager *)-336LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 42);
  }
  catch ( ... )
  {
    v23 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x1115,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v8);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v24);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v30);
    return v23;
  }
  try
  {
    v28 = (char *)this + 376;
    AcquireSRWLockExclusive((PSRWLOCK)this + 47);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64)this + 384, (__int64 **)&v24);
    if ( this != (NotesManager *)-376LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 47);
  }
  catch ( ... )
  {
    v22 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x111B,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v9);
LABEL_39:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v24);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v30);
    return v22;
  }
  v10 = (const struct ViewInfo **)v24;
  v11 = (__int64)(*((_QWORD *)&v24 + 1) - v24) >> 4;
  *((_BYTE *)this + 256) = 0;
  for ( i = v10; i != *((const struct ViewInfo ***)&v24 + 1); i += 2 )
  {
    v13 = NotesManager::_HideView(*i);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4388LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v13);
  }
  for ( j = v10; j != *((const struct ViewInfo ***)&v24 + 1); j += 2 )
  {
    v15 = anonymous_namespace_::RemoveOwnerForFrameWrapper((__int64 *)*j + 4);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4394LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v15);
  }
  v16 = NotesManager::_HideNotesBackgroundWindow(this);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4398LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v16);
  v17 = NotesManager::_NotifyNotesAppClosing(this);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4400LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v17);
  v29 = v6;
  AcquireSRWLockExclusive(v6);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(v7);
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  while ( v10 != *((const struct ViewInfo ***)&v24 + 1) )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 62) + 32LL))(
            *((_QWORD *)this + 62),
            *((_QWORD *)*v10 + 4));
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4410LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v18);
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*v10 + 3) + 336LL))(*((_QWORD *)*v10 + 3), 1LL);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4411LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v19);
    v10 += 2;
  }
  _InterlockedExchange((volatile __int32 *)this + 56, 0);
  _InterlockedExchange((volatile __int32 *)this + 59, 0);
  _InterlockedExchange((volatile __int32 *)this + 60, 0);
  v20 = NotesManager::_DestroyTopWindow(this);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4421LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v20);
  v21 = anonymous_namespace_::TerminateStickyApplication(*((_QWORD *)this + 54));
  v22 = v21;
  if ( v21 >= 0 )
  {
    NotesManagerTelemetry::CloseNotesApplicationActivity::Stop(
      (NotesManagerTelemetry::CloseNotesApplicationActivity *)v30,
      v11 - 1);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v24);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v30);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4424LL,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v21);
  goto LABEL_39;
}
