/*
 * XREFs of ?_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18022FC6C
 * Callers:
 *     ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z @ 0x18022FB30 (-SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022F888 (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 */

__int64 __fastcall DialogManager::_GetAppFrameWindow(DialogManager *this, HWND__ *sourceAppWindow, HWND__ **frame)
{
  Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectProviderForWindow *ptr; // rbx
  unsigned int v5; // edi
  int v6; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int frameWindow; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> ownerShellObject; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> objectWithWindow; // [rsp+58h] [rbp+20h] BYREF

  ptr = this->m_experienceManagerRegistrar.ptr_;
  *frame = 0LL;
  ownerShellObject.ptr_ = 0LL;
  v5 = (unsigned int)sourceAppWindow;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&ownerShellObject);
  v6 = ptr->QueryObjectForWindow(ptr, v5, &ownerShellObject.ptr_);
  if ( v6 >= 0 )
  {
    objectWithWindow.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
           &ownerShellObject,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> >)&objectWithWindow);
    v6 = v7;
    if ( v7 >= 0 )
    {
      v7 = objectWithWindow.ptr_->get_Window(objectWithWindow.ptr_, &frameWindow);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        *frame = (HWND__ *)(int)frameWindow;
        goto LABEL_8;
      }
      v8 = 188;
    }
    else
    {
      v8 = 185;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp",
      v7);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&objectWithWindow);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&ownerShellObject);
  return (unsigned int)v6;
}
