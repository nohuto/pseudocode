/*
 * XREFs of ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802D97D8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_72c0a1158ae3451a800c332777ea6432___::Run @ 0x1802C5B60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_72c0a1158ae3451a800c332777ea6432___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180111648 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x18027ABD8 (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802BFD48 (--1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C0CD0 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x1802C59FC (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802C6A98 (-StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802CA0CC (-Stop@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802D8B88 (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ?_DestroyTopWindow@NotesManager@@AEAAJXZ @ 0x1802DA578 (-_DestroyTopWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802DE108 (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802DE1A8 (-_HideView@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1802DEB80 (-_NotifyNotesAppClosing@NotesManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall NotesManager::_CloseApplication(NotesManager *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // rdi
  __int64 *v7; // r13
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
  int v21; // ebx
  unsigned int v22; // [rsp+20h] [rbp-1A8h]
  __int128 v23; // [rsp+28h] [rbp-1A0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-190h]
  __int64 v25; // [rsp+40h] [rbp-188h]
  char *v26; // [rsp+48h] [rbp-180h]
  char *v27; // [rsp+50h] [rbp-178h]
  RTL_SRWLOCK *v28; // [rsp+58h] [rbp-170h]
  _QWORD v29[40]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v25 = -2LL;
  _m_prefetchw((char *)this + 216);
  v2 = *((_DWORD *)this + 54);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 54, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
    return 0LL;
  v5 = (RTL_SRWLOCK *)((char *)this + 608);
  AcquireSRWLockExclusive((PSRWLOCK)this + 76);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 77);
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"CloseNotesApplicationActivity");
  v29[0] = &NotesManagerTelemetry::CloseNotesApplicationActivity::`vftable';
  NotesManagerTelemetry::CloseNotesApplicationActivity::StartActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v29);
  _InterlockedExchange((volatile __int32 *)this + 54, 1);
  v23 = 0LL;
  v24 = 0LL;
  try
  {
    v6 = (RTL_SRWLOCK *)((char *)this + 328);
    v26 = (char *)this + 328;
    AcquireSRWLockShared((PSRWLOCK)this + 41);
    v7 = (__int64 *)((char *)this + 344);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v23, (__int64 **)this + 43);
    if ( this != (NotesManager *)-328LL )
      ReleaseSRWLockShared((PSRWLOCK)this + 41);
  }
  catch ( ... )
  {
    v22 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x1123,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v8);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v23);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v29);
    return v22;
  }
  try
  {
    v27 = (char *)this + 368;
    AcquireSRWLockExclusive((PSRWLOCK)this + 46);
    std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)this + 47, (__int64 **)&v23);
    if ( this != (NotesManager *)-368LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 46);
  }
  catch ( ... )
  {
    v21 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x1129,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v9);
LABEL_38:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v23);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v29);
    return (unsigned int)v21;
  }
  v10 = (const struct ViewInfo **)v23;
  v11 = (__int64)(*((_QWORD *)&v23 + 1) - v23) >> 4;
  *((_BYTE *)this + 248) = 0;
  for ( i = v10; i != *((const struct ViewInfo ***)&v23 + 1); i += 2 )
  {
    v13 = NotesManager::_HideView(*i);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1132,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v13);
  }
  for ( j = v10; j != *((const struct ViewInfo ***)&v23 + 1); j += 2 )
  {
    v15 = anonymous_namespace_::RemoveOwnerForFrameWrapper((__int64 *)*j + 4);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1138,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v15);
  }
  v16 = NotesManager::_HideNotesBackgroundWindow(this);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x113C,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v16);
  v17 = NotesManager::_NotifyNotesAppClosing(this);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x113E,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v17);
  v28 = v6;
  AcquireSRWLockExclusive(v6);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(v7);
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  while ( v10 != *((const struct ViewInfo ***)&v23 + 1) )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 61) + 32LL))(
            *((_QWORD *)this + 61),
            *((_QWORD *)*v10 + 4));
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1148,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v18);
    v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)*v10 + 3) + 392LL))(*((_QWORD *)*v10 + 3), 1LL);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1149,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v19);
    v10 += 2;
  }
  _InterlockedExchange((volatile __int32 *)this + 54, 0);
  _InterlockedExchange((volatile __int32 *)this + 57, 0);
  _InterlockedExchange((volatile __int32 *)this + 58, 0);
  v20 = NotesManager::_DestroyTopWindow(this);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1153,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v20);
  v21 = anonymous_namespace_::TerminateStickyApplication(*((const unsigned __int16 **)this + 53));
  if ( v21 >= 0 )
  {
    NotesManagerTelemetry::CloseNotesApplicationActivity::Stop(
      (NotesManagerTelemetry::CloseNotesApplicationActivity *)v29,
      v11 - 1);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v23);
    NotesManagerTelemetry::CloseNotesApplicationActivity::~CloseNotesApplicationActivity((NotesManagerTelemetry::CloseNotesApplicationActivity *)v29);
    return 0LL;
  }
  goto LABEL_38;
}
