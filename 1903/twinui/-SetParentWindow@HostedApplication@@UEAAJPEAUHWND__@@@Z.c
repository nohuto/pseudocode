/*
 * XREFs of ?SetParentWindow@HostedApplication@@UEAAJPEAUHWND__@@@Z @ 0x180137EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x180131530 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z @ 0x180135E00 (-GetCurrentViewWindow@HostedApplication@@AEAAJPEAPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplication::SetParentWindow(HostedApplication *this, HWND__ *parentWindow)
{
  unsigned int v4; // ebx
  HRESULT CurrentViewWindow; // edi
  unsigned int v6; // edx
  HRESULT v8; // eax
  unsigned int v9; // edx
  INtUserViewWrapper *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+40h] [rbp+8h] BYREF
  HWND__ *hwndApp; // [rsp+50h] [rbp+18h] BYREF

  if ( this->m_privilegedWindowOwnershipOperations.ptr_ )
  {
    CurrentViewWindow = HostedApplication::GetCurrentViewWindow(this, &hwndApp);
    if ( CurrentViewWindow < 0 )
    {
      v6 = 1456;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        CurrentViewWindow);
      return (unsigned int)CurrentViewWindow;
    }
    this->m_parentWindow = parentWindow;
    CurrentViewWindow = this->m_privilegedWindowOwnershipOperations.ptr_->SetBridgeWindowChild(
                          this->m_privilegedWindowOwnershipOperations.ptr_,
                          parentWindow,
                          hwndApp);
    if ( CurrentViewWindow < 0 )
    {
      v6 = 1462;
      goto LABEL_5;
    }
    viewForProperties.ptr_ = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
           &this->m_view,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&viewForProperties);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = viewForProperties.ptr_->SetLightweightProperty(
             viewForProperties.ptr_,
             L"HAEM_ParentBridgeWindow",
             (unsigned int)parentWindow);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v4 = 0;
LABEL_14:
        ptr = viewForProperties.ptr_;
        if ( viewForProperties.ptr_ )
        {
          viewForProperties.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        return v4;
      }
      v9 = 1469;
    }
    else
    {
      v9 = 1468;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v8);
    goto LABEL_14;
  }
  v4 = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x5ADu,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    -2147418113);
  return v4;
}
