/*
 * XREFs of ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802C35D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C0080 (--1HideNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x1802C59FC (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x1802C78F8 (-StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C9F94 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802D91A4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802DB244 (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802DC478 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x1802E0180 (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::HideNote(NotesManager *this, unsigned int a2)
{
  NotesManager *v4; // r15
  int ViewInfo; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rsi
  signed __int32 *v9; // roff
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // r14
  int v13; // eax
  __int64 v14; // rsi
  HWND v15; // rbx
  __int64 v16; // r9
  bool v17; // r9
  int v19[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-D0h]
  _QWORD v21[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v20 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"HideNote");
  v21[0] = &NotesManagerTelemetry::HideNote::`vftable';
  NotesManagerTelemetry::HideNote::StartActivity((NotesManagerTelemetry::HideNote *)v21, a2);
  *(_OWORD *)v19 = 0LL;
  v4 = (NotesManager *)((char *)this - 136);
  ViewInfo = NotesManager::_GetViewInfo(v4, a2, v19);
  v6 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v7 = 2616LL;
LABEL_18:
    v16 = (unsigned int)ViewInfo;
    goto LABEL_19;
  }
  v8 = *(_QWORD *)v19;
  v9 = (signed __int32 *)(*(_QWORD *)v19 + 8LL);
  _m_prefetchw((const void *)(*(_QWORD *)v19 + 8LL));
  v10 = *v9;
  do
  {
    v11 = v10;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 8), v10, v10);
  }
  while ( v11 != v10 );
  if ( !v10 )
  {
    v12 = *(_QWORD *)v19;
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v19 + 32LL) + 40LL))(
                 *(_QWORD *)(*(_QWORD *)v19 + 32LL),
                 1LL);
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2622LL;
      goto LABEL_18;
    }
    v13 = anonymous_namespace_::RemoveOwnerForFrameWrapper(v12 + 32);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA40,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v13);
    _InterlockedExchange((volatile __int32 *)(v8 + 8), 1);
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)v19 + 4LL), 0);
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v12 + 32) + 88LL))(*(_QWORD *)(v12 + 32));
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2630LL;
      goto LABEL_18;
    }
    v14 = *(_QWORD *)v19;
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v19 + 24LL) + 392LL))(
                 *(_QWORD *)(*(_QWORD *)v19 + 24LL),
                 1LL);
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2631LL;
      goto LABEL_18;
    }
    v15 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*(_QWORD *)(v14 + 24));
    if ( !v15 )
    {
      v6 = -2147023728;
      v16 = 2147943568LL;
      v7 = 2635LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)v16);
      goto LABEL_22;
    }
    NotesManager::_FocusOnNextView(v4, v19);
    ViewInfo = NotesManager::_SendVisibilityChanged(v4, v15, a2, v17);
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2639LL;
      goto LABEL_18;
    }
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v21);
  }
  v6 = 0;
LABEL_22:
  if ( *(_QWORD *)&v19[2] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v19[2]);
  NotesManagerTelemetry::HideNote::~HideNote((NotesManagerTelemetry::HideNote *)v21);
  return v6;
}
