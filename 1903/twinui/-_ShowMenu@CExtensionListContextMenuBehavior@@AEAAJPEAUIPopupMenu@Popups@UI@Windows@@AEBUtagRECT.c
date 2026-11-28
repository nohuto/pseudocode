/*
 * XREFs of ?_ShowMenu@CExtensionListContextMenuBehavior@@AEAAJPEAUIPopupMenu@Popups@UI@Windows@@AEBUtagRECT@@@Z @ 0x18013B7D4
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x18013B560 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18013AC44 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180412DE4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenuBehavior::_ShowMenu(
        CExtensionListContextMenuBehavior *this,
        Windows::UI::Popups::IPopupMenu *pMenu,
        const tagRECT *rcAvoid)
{
  int ElementRootHWND; // ebx
  HRESULT v6; // edx
  WaitForCompletion::__l2::FTMEventDelegate *v7; // r8
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *> > spShowOperation; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IInitializeWithWindow> spInitializeWithWindow; // [rsp+28h] [rbp-38h] BYREF
  Windows::Foundation::Rect v11; // [rsp+30h] [rbp-30h] BYREF
  Windows::Foundation::Rect rectAvoid; // [rsp+40h] [rbp-20h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(this->_peAttached, (HWND__ **)&spShowOperation);
  if ( ElementRootHWND >= 0 )
  {
    spInitializeWithWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInitializeWithWindow);
    ElementRootHWND = pMenu->QueryInterface(
                        pMenu,
                        &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
                        (void **)&spInitializeWithWindow);
    if ( ElementRootHWND >= 0 )
    {
      ElementRootHWND = spInitializeWithWindow.ptr_->Initialize(
                          spInitializeWithWindow.ptr_,
                          (HWND__ *)spShowOperation.ptr_);
      if ( ElementRootHWND >= 0 )
      {
        spShowOperation.ptr_ = 0LL;
        PhysicalRectFromScaledRect(1LL, rcAvoid, &rectAvoid);
        v11 = rectAvoid;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShowOperation);
        ElementRootHWND = ((__int64 (__fastcall *)(Windows::UI::Popups::IPopupMenu *, Windows::Foundation::Rect *, Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *> > *))pMenu->ShowAsyncWithRect)(
                            pMenu,
                            &v11,
                            &spShowOperation);
        if ( ElementRootHWND >= 0 )
          ElementRootHWND = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
                              spShowOperation.ptr_,
                              v6,
                              v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShowOperation);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInitializeWithWindow);
  }
  return (unsigned int)ElementRootHWND;
}
