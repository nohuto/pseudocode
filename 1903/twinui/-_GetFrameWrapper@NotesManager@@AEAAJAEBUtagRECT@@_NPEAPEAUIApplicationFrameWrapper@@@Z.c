/*
 * XREFs of ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1802FBED0
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FDF54 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046C88 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DDC20 (--1GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::DisallowPeek @ 0x1802DFA38 (_anonymous_namespace_--DisallowPeek.c)
 *     _anonymous_namespace_::ExcludeFromLivePreview @ 0x1802DFA94 (_anonymous_namespace_--ExcludeFromLivePreview.c)
 *     ?StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E5404 (-StartActivity@GetFrameWrapperInternal@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_GetFrameWrapper(
        NotesManager *this,
        FRAME_SYSTEM_VISUAL *rect,
        bool isFirstView,
        IApplicationFrame **frameWrapper)
{
  IApplicationFrameFactory *ptr; // rbx
  unsigned int v9; // ebx
  HRESULT v10; // r9d
  unsigned int v11; // edx
  int v12; // eax
  IApplicationFrame *v13; // rbx
  HRESULT v14; // eax
  HRESULT v15; // eax
  HWND__ *v16; // rbx
  HRESULT v17; // eax
  unsigned int v18; // edx
  HRESULT v19; // eax
  HRESULT v20; // eax
  HRESULT v21; // eax
  HMENU SystemMenu; // rax
  HRESULT v23; // edx
  IApplicationFrame *v24; // rax
  Microsoft::WRL::ComPtr<IApplicationFrame> frame; // [rsp+28h] [rbp-E0h] BYREF
  HWND__ *frameHwnd; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> titleBar; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v29; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-C0h]
  NotesManagerTraceLogging::GetFrameWrapperInternal activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  v30 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "GetFrameWrapperInternal",
    isFirstView);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::GetFrameWrapperInternal::`vftable';
  NotesManagerTraceLogging::GetFrameWrapperInternal::StartActivity((NotesManagerTraceLogging::GetFrameWrapperInternal *)&activity.m_callbackHolder);
  *frameWrapper = 0LL;
  frame.ptr_ = 0LL;
  ptr = this->m_appFrameFactory.ptr_;
  if ( ptr )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
    v12 = ptr->CreateFrameWithWrapper(ptr, (IApplicationFrameWrapper **)&frame);
    v9 = v12;
    if ( v12 < 0 )
    {
      v10 = v12;
      v11 = 3899;
      goto LABEL_5;
    }
    frameHwnd = 0LL;
    v13 = frame.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frameHwnd);
    v14 = v13->SetPosition(v13, (IApplicationViewPosition *)&frameHwnd);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xF3Eu,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v14);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&frameHwnd);
      goto LABEL_33;
    }
    v15 = (*(__int64 (__fastcall **)(HWND__ *, wchar_t *, __int64))(*(_QWORD *)frameHwnd + 72LL))(
            frameHwnd,
            this->m_applicationName._pszStringData,
            1LL);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0xF3Fu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v15);
    v29.ptr_ = 0LL;
    v16 = frameHwnd;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    v17 = (*(__int64 (__fastcall **)(HWND__ *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))(*(_QWORD *)v16 + 144LL))(
            v16,
            &v29);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v19 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, __int64, _QWORD))v29.ptr_->__vftable[2].GetMobodyApplication)(
              v29.ptr_,
              1023LL,
              0LL);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xF44u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v19);
      v17 = (*(__int64 (__fastcall **)(HWND__ *, __int64, __int64))(*(_QWORD *)frameHwnd + 112LL))(
              frameHwnd,
              4095LL,
              33LL);
      v9 = v17;
      if ( v17 >= 0 )
      {
        v17 = frame.ptr_->GetSystemVisual(frame.ptr_, rect);
        v9 = v17;
        if ( v17 >= 0 )
        {
          v17 = frame.ptr_->GetPresentedWindow(frame.ptr_, (HWND__ **)1);
          v9 = v17;
          if ( v17 >= 0 )
          {
            titleBar.ptr_ = 0LL;
            v17 = (*(__int64 (__fastcall **)(HWND__ *, Microsoft::WRL::ComPtr<IApplicationFrameTitleBar> *))(*(_QWORD *)frameHwnd + 24LL))(
                    frameHwnd,
                    &titleBar);
            v9 = v17;
            if ( v17 >= 0 )
            {
              if ( isFirstView )
              {
                v20 = anonymous_namespace_::ExcludeFromLivePreview((HWND)titleBar.ptr_);
                if ( v20 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    0xF50u,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v20);
                v21 = anonymous_namespace_::DisallowPeek((HWND)titleBar.ptr_);
                if ( v21 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    0xF51u,
                    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v21);
              }
              SystemMenu = GetSystemMenu((HWND)titleBar.ptr_, 0);
              if ( EnableMenuItem(SystemMenu, 0xF060u, 1u) == -1 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0xF56u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  -2147418113);
              v24 = frame.ptr_;
              frame.ptr_ = 0LL;
              *frameWrapper = v24;
              wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
                v23);
              v9 = 0;
              goto LABEL_31;
            }
            v18 = 3915;
          }
          else
          {
            v18 = 3912;
          }
        }
        else
        {
          v18 = 3911;
        }
      }
      else
      {
        v18 = 3909;
      }
    }
    else
    {
      v18 = 3906;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v18, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v17);
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    goto LABEL_32;
  }
  v9 = -2144927145;
  v10 = -2144927145;
  v11 = 3898;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v10);
LABEL_33:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frame);
  NotesManagerTraceLogging::GetFrameWrapperInternal::~GetFrameWrapperInternal((NotesManagerTraceLogging::GetFrameWrapperInternal *)&activity.m_callbackHolder);
  return v9;
}
