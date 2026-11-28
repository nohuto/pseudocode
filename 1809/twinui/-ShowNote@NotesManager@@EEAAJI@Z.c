/*
 * XREFs of ?ShowNote@NotesManager@@EEAAJI@Z @ 0x1802C68E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ShowNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C086C (--1ShowNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x1802C6380 (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x1802C934C (-StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C9F94 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802DC478 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802E2628 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::ShowNote(HWND *this, unsigned int a2)
{
  int ViewInfo; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  std::_Ref_count_base *v7; // rdx
  signed __int32 *v8; // roff
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  std::_Ref_count_base *v11; // rdi
  RTL_SRWLOCK *v12; // rbx
  std::_Ref_count_base *v14[2]; // [rsp+20h] [rbp-188h] BYREF
  __int64 v15; // [rsp+30h] [rbp-178h]
  _QWORD v16[40]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v15 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"ShowNote");
  v16[0] = &NotesManagerTelemetry::ShowNote::`vftable';
  NotesManagerTelemetry::ShowNote::StartActivity((NotesManagerTelemetry::ShowNote *)v16, a2);
  *(_OWORD *)v14 = 0LL;
  ViewInfo = NotesManager::_GetViewInfo(this - 17, a2, v14);
  v5 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v6 = 2649LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)ViewInfo);
    goto LABEL_17;
  }
  v7 = v14[0];
  v8 = (signed __int32 *)((char *)v14[0] + 8);
  _m_prefetchw((char *)v14[0] + 8);
  v9 = *v8;
  do
  {
    v10 = v9;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)v7 + 2, v9, v9);
  }
  while ( v10 != v9 );
  if ( v9 )
  {
    v11 = v14[0];
    v12 = (RTL_SRWLOCK *)((char *)v14[0] + 56);
    AcquireSRWLockExclusive((PSRWLOCK)v14[0] + 7);
    *((_BYTE *)v11 + 21) = 1;
    if ( v12 )
      ReleaseSRWLockExclusive(v12);
    ViewInfo = anonymous_namespace_::SetOwnerForFrameWrapper((_QWORD *)v11 + 4, this[8]);
    v5 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v6 = 2660LL;
      goto LABEL_14;
    }
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v11 + 4) + 104LL))(
                 *((_QWORD *)v11 + 4),
                 *((_QWORD *)v11 + 3));
    v5 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v6 = 2661LL;
      goto LABEL_14;
    }
    ViewInfo = NotesManager::_ShowViewAsync((NotesManager *)(this - 17), *((struct IUnknown **)v11 + 3));
    v5 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v6 = 2662LL;
      goto LABEL_14;
    }
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
  }
  v5 = 0;
LABEL_17:
  if ( v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  NotesManagerTelemetry::ShowNote::~ShowNote((NotesManagerTelemetry::ShowNote *)v16);
  return v5;
}
