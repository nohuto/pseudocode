/*
 * XREFs of ?_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z @ 0x1802FC29C
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802FB1A0 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F96D4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_GetHWNDsFromViewInfo(
        const NotesManager::ViewInfo *viewInfo,
        HWND__ **frameWnd,
        HWND__ **coreWnd)
{
  IApplicationFrameWrapper *ptr; // rbx
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  HWND__ *v10; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationFrame> appFrame; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper> frameWrapper; // [rsp+58h] [rbp+10h] BYREF

  *frameWnd = 0LL;
  *coreWnd = 0LL;
  frameWrapper.ptr_ = viewInfo->m_frameWrapper.ptr_;
  ptr = frameWrapper.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&frameWrapper);
  appFrame.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
  v7 = ptr->GetFrame(ptr, &appFrame.ptr_);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 6294;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v9, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v7);
    goto LABEL_8;
  }
  v7 = appFrame.ptr_->GetFrameWindow(appFrame.ptr_, frameWnd);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 6296;
    goto LABEL_5;
  }
  v10 = anonymous_namespace_::WindowFromViewWrapper(viewInfo->m_view.ptr_);
  *coreWnd = v10;
  v8 = 0;
  if ( !v10 )
    v8 = -2147467259;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appFrame);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&frameWrapper);
  return v8;
}
