/*
 * XREFs of ?_GetComponentViewWrapper@ComponentUIPlugin@@AEAAJIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A30FC
 * Callers:
 *     ?RemoveComponent@ComponentUIPlugin@@UEAAJI@Z @ 0x1801A1E70 (-RemoveComponent@ComponentUIPlugin@@UEAAJI@Z.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A3014 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019FA78 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::_GetComponentViewWrapper(
        ComponentUIPlugin *this,
        unsigned int componentViewId,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **view)
{
  Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewAsViewWrapper; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> viewAsIInspectable; // [rsp+58h] [rbp+20h] BYREF

  viewAsIInspectable.ptr_ = 0LL;
  ptr = this->m_componentRelationshipStore.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewAsIInspectable);
  v6 = ptr->GetViewForComponent(ptr, componentViewId, &viewAsIInspectable.ptr_);
  v7 = v6;
  if ( v6 >= 0 )
  {
    viewAsViewWrapper.ptr_ = 0LL;
    v8 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
           (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&viewAsIInspectable,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> >)&viewAsViewWrapper);
    v7 = v8;
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&viewAsViewWrapper);
      *view = viewAsViewWrapper.ptr_;
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1CFu,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v8);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewAsViewWrapper);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1CDu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v6);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewAsIInspectable);
  return v7;
}
