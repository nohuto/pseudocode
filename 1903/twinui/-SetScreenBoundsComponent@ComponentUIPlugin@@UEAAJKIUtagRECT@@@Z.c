/*
 * XREFs of ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x1801A2500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A3014 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::SetScreenBoundsComponent(
        ComponentUIPlugin *this,
        unsigned int hostProcessId,
        unsigned int componentViewId,
        tagRECT *bounds)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  Windows::Internal::Shell::ViewManagerInterop::ViewBounds viewBounds_8; // [rsp+28h] [rbp-49h] OVERLAPPED BYREF
  __int64 v13; // [rsp+68h] [rbp-9h]
  _OWORD v14[4]; // [rsp+78h] [rbp+7h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> component; // [rsp+D8h] [rbp+67h] BYREF

  v13 = -2LL;
  component.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&component);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
         (ComponentUIPlugin *)((char *)this - 112),
         hostProcessId,
         componentViewId,
         &component.ptr_);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memset_0(&viewBounds_8, 0, sizeof(viewBounds_8));
    viewBounds_8.X = bounds->left;
    viewBounds_8.Y = bounds->top;
    viewBounds_8.width = bounds->right - viewBounds_8.X;
    viewBounds_8.height = bounds->bottom - viewBounds_8.Y;
    v14[0] = *(_OWORD *)&viewBounds_8.width;
    v14[1] = *(_OWORD *)&viewBounds_8.X;
    v14[2] = *(_OWORD *)&viewBounds_8.presentationMode;
    v14[3] = *(_OWORD *)&viewBounds_8.displayScale;
    v8 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _OWORD *))component.ptr_->ChangeBounds)(
           component.ptr_,
           v14);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_7;
    }
    v10 = 257;
  }
  else
  {
    v10 = 251;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v8);
LABEL_7:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&component);
  return v9;
}
