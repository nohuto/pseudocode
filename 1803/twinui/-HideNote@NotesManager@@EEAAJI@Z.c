/*
 * XREFs of ?HideNote@NotesManager@@EEAAJI@Z @ 0x18025AF90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180256828 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x180257778 (--1HideNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::RemoveOwnerForFrameWrapper @ 0x18025D778 (_anonymous_namespace_--RemoveOwnerForFrameWrapper.c)
 *     ?StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x18025F53C (-StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261B80 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x180271588 (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180273678 (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x180274828 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z @ 0x180278618 (-_SendVisibilityChanged@NotesManager@@AEAAJPEAUHWND__@@I_N@Z.c)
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
  int View; // eax
  bool v18; // r9
  int v20[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-D0h]
  _QWORD v22[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v21 = -2LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"HideNote");
  v22[0] = &NotesManagerTelemetry::HideNote::`vftable';
  NotesManagerTelemetry::HideNote::StartActivity((NotesManagerTelemetry::HideNote *)v22, a2);
  *(_OWORD *)v20 = 0LL;
  v4 = (NotesManager *)((char *)this - 144);
  ViewInfo = NotesManager::_GetViewInfo(v4, a2, v20);
  v6 = ViewInfo;
  if ( ViewInfo < 0 )
  {
    v7 = 2608LL;
LABEL_20:
    v16 = (unsigned int)ViewInfo;
    goto LABEL_21;
  }
  v8 = *(_QWORD *)v20;
  v9 = (signed __int32 *)(*(_QWORD *)v20 + 8LL);
  _m_prefetchw((const void *)(*(_QWORD *)v20 + 8LL));
  v10 = *v9;
  do
  {
    v11 = v10;
    v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 8), v10, v10);
  }
  while ( v11 != v10 );
  if ( !v10 )
  {
    v12 = *(_QWORD *)v20;
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v20 + 32LL) + 40LL))(
                 *(_QWORD *)(*(_QWORD *)v20 + 32LL),
                 1LL);
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2614LL;
      goto LABEL_20;
    }
    v13 = anonymous_namespace_::RemoveOwnerForFrameWrapper(v12 + 32);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2616LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v13);
    _InterlockedExchange((volatile __int32 *)(v8 + 8), 1);
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)v20 + 4LL), 0);
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v12 + 32) + 88LL))(*(_QWORD *)(v12 + 32));
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2622LL;
      goto LABEL_20;
    }
    v14 = *(_QWORD *)v20;
    ViewInfo = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v20 + 24LL) + 336LL))(
                 *(_QWORD *)(*(_QWORD *)v20 + 24LL),
                 1LL);
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2623LL;
      goto LABEL_20;
    }
    v15 = (HWND)anonymous_namespace_::WindowFromViewWrapper(*(_QWORD *)(v14 + 24));
    if ( !v15 )
    {
      v6 = -2147023728;
      v16 = 2147943568LL;
      v7 = 2627LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)v16);
      goto LABEL_24;
    }
    View = NotesManager::_FocusOnNextView(v4, v20);
    if ( View < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2629LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)View);
    ViewInfo = NotesManager::_SendVisibilityChanged(v4, v15, a2, v18);
    v6 = ViewInfo;
    if ( ViewInfo < 0 )
    {
      v7 = 2631LL;
      goto LABEL_20;
    }
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v22);
  }
  v6 = 0;
LABEL_24:
  if ( *(_QWORD *)&v20[2] )
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v20[2]);
  NotesManagerTelemetry::HideNote::~HideNote((NotesManagerTelemetry::HideNote *)v22);
  return v6;
}
