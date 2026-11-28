/*
 * XREFs of ?_LoadAsyncIcon@CWindowIconLoader@@IEAAXH@Z @ 0x1800CDCAC
 * Callers:
 *     ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApplicationViewIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x1800CDD5C (-RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIApp.c)
 * Callees:
 *     ?SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z @ 0x1800CE080 (-SendMessageCallbackW@CIconLoadingFunctions@@UEAAHPEAUHWND__@@I_K_JP6AX0I12@Z1@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z @ 0x180161668 (--_GSendMessageCallbackInfo@CWindowIconLoader@@QEAAPEAXI@Z.c)
 */

void __fastcall CWindowIconLoader::_LoadAsyncIcon(CWindowIconLoader *this, int iconSize)
{
  unsigned __int64 v2; // rsi
  CWindowIconLoader::SendMessageCallbackInfo *v4; // rax
  CWindowIconLoader::SendMessageCallbackInfo *dwData; // rbx
  IIconLoadingFunctions *ptr; // rcx
  HWND__ *hwnd; // rdx
  int (__fastcall *SendMessageCallbackW)(IIconLoadingFunctions *, HWND__ *, unsigned int, unsigned __int64, __int64, void (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64), unsigned __int64); // rax
  int v9; // eax
  unsigned int v10; // edx

  v2 = iconSize;
  v4 = (CWindowIconLoader::SendMessageCallbackInfo *)operator new(0x10uLL, &std::nothrow);
  dwData = v4;
  if ( v4 )
  {
    v4->spThis.ptr_ = this;
    if ( this )
      this->AddRef(this);
    dwData->_iconSize = v2;
  }
  else
  {
    dwData = 0LL;
  }
  if ( dwData )
  {
    ptr = this->_spIconLoadingFunctions.ptr_;
    hwnd = this->_hwnd;
    SendMessageCallbackW = ptr->SendMessageCallbackW;
    if ( (char *)SendMessageCallbackW == (char *)CIconLoadingFunctions::SendMessageCallbackW )
      v9 = CIconLoadingFunctions::SendMessageCallbackW(
             (CIconLoadingFunctions *)ptr,
             hwnd,
             0x7Fu,
             v2,
             0LL,
             (void (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWindowIconLoader::_SendMessageCallback,
             (unsigned __int64)dwData);
    else
      v9 = SendMessageCallbackW(
             ptr,
             hwnd,
             127u,
             v2,
             0LL,
             (void (__fastcall *)(HWND__ *, unsigned int, unsigned __int64, __int64))CWindowIconLoader::_SendMessageCallback,
             (unsigned __int64)dwData);
    if ( !v9 )
      CWindowIconLoader::SendMessageCallbackInfo::`scalar deleting destructor'(dwData, v10);
  }
}
