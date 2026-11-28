/*
 * XREFs of ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1803392B8
 * Callers:
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x18031C0BC (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x18033694C (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180338EAC (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x180317408 (--1UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x1803191C0 (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     ?StartActivity@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x18031FFE8 (-StartActivity@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXAEBUtagSIZE@@@Z @ 0x180324CB0 (-Stop@UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAAXAEBUtagSIZE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_UpdateViewMinimumSize(const NotesManager::ViewInfo *viewInfo, __int64 a2, bool a3)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  HRESULT MinimumSizeInEffectivePixels; // eax
  unsigned int v6; // ebx
  IApplicationFrameWrapper *v7; // rbx
  HRESULT v8; // eax
  unsigned int v9; // edx
  tagSIZE size; // [rsp+28h] [rbp-E0h] BYREF
  tagSIZE v12; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-D0h]
  NotesManagerTraceLogging::UpdateViewMinimumSize activity; // [rsp+40h] [rbp-C8h] BYREF
  void *retaddr; // [rsp+1A0h] [rbp+98h]

  v13 = -2LL;
  ptr = viewInfo->m_view.ptr_;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "UpdateViewMinimumSize",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::UpdateViewMinimumSize::`vftable';
  NotesManagerTraceLogging::UpdateViewMinimumSize::StartActivity(
    (NotesManagerTraceLogging::UpdateViewMinimumSize *)&activity.m_callbackHolder,
    ptr);
  v12 = 0LL;
  MinimumSizeInEffectivePixels = anonymous_namespace_::GetMinimumSizeInEffectivePixels(viewInfo->m_view.ptr_, &v12);
  v6 = MinimumSizeInEffectivePixels;
  if ( MinimumSizeInEffectivePixels >= 0 )
  {
    size = 0LL;
    v7 = viewInfo->m_frameWrapper.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&size);
    v8 = v7->GetFrame(v7, (IApplicationFrame **)&size);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(tagSIZE, tagSIZE *))(**(_QWORD **)&size + 80LL))(size, &v12);
      v6 = v8;
      if ( v8 >= 0 )
      {
        NotesManagerTraceLogging::UpdateViewMinimumSize::Stop(
          (NotesManagerTraceLogging::UpdateViewMinimumSize *)&activity.m_callbackHolder,
          &v12);
        v6 = 0;
        goto LABEL_9;
      }
      v9 = 5705;
    }
    else
    {
      v9 = 5703;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v8);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&size);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1644u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    MinimumSizeInEffectivePixels);
LABEL_10:
  NotesManagerTraceLogging::UpdateViewMinimumSize::~UpdateViewMinimumSize((NotesManagerTraceLogging::UpdateViewMinimumSize *)&activity.m_callbackHolder);
  return v6;
}
