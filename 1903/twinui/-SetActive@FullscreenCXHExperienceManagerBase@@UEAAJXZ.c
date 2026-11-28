/*
 * XREFs of ?SetActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ @ 0x1803089E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019FA78 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::SetActive(FullscreenCXHExperienceManagerBase *this)
{
  Microsoft::WRL::ComPtr<INtUserViewWrapper> *v2; // rcx
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+40h] [rbp+8h] BYREF

  v2 = (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->gap60;
  if ( v2->ptr_ )
  {
    viewWrapper.ptr_ = 0LL;
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
           v2,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> >)&viewWrapper);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v4 = viewWrapper.ptr_->Navigate(viewWrapper.ptr_, NavigationLevel_Active);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IFullscreenCloudExperienceManagerNotification> *))this[-1].m_subscriber.ptr_[7].__vftable)(&this[-1].m_subscriber);
        v3 = v4;
        if ( v4 >= 0 )
        {
          v3 = 0;
          goto LABEL_11;
        }
        v5 = 76;
      }
      else
      {
        v5 = 75;
      }
    }
    else
    {
      v5 = 72;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v4);
LABEL_11:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewWrapper);
    return v3;
  }
  v3 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x46u,
    "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    -2147418113);
  return v3;
}
