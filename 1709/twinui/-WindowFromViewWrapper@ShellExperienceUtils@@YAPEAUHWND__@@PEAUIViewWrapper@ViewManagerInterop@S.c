/*
 * XREFs of ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800A0A94
 * Callers:
 *     ?_GetPropertySetForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800474A4 (-_GetPropertySetForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18004766C (-_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800477DC (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HWND__ *__fastcall ShellExperienceUtils::WindowFromViewWrapper(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *viewWrapper)
{
  __int64 v1; // rbx
  Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *ptr; // rcx
  unsigned int windowId; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+48h] [rbp+10h] BYREF

  windowId = 0;
  clientWindowState.ptr_ = 0LL;
  if ( viewWrapper->QueryInterface(viewWrapper, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState) < 0
    || clientWindowState.ptr_->get_ClientWindow(clientWindowState.ptr_, &windowId) < 0 )
  {
    v1 = 0LL;
  }
  else
  {
    v1 = (int)windowId;
  }
  ptr = clientWindowState.ptr_;
  if ( clientWindowState.ptr_ )
  {
    clientWindowState.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (HWND__ *)v1;
}
