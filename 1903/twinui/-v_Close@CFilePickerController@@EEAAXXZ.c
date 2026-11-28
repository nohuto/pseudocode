/*
 * XREFs of ?v_Close@CFilePickerController@@EEAAXXZ @ 0x1803539C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFilePickerController::v_Close(CFilePickerController *this)
{
  DWORD ptr; // ecx
  unsigned __int64 cchStringData; // rcx
  HWND__ *dialogWindow; // [rsp+30h] [rbp+8h] BYREF

  if ( IUnknown_GetWindow(*(IUnknown **)&this->_iCurrentItem, &dialogWindow) >= 0 && dialogWindow )
    PostMessageW(dialogWindow, 0x10u, 0LL, 0LL);
  if ( LOBYTE(this->_viewFilterFactory._rgLeafFilterConditions._parrayT) )
  {
    ptr = (DWORD)this->m_hostDCompDevice.ptr_;
    LOBYTE(this->_viewFilterFactory._rgLeafFilterConditions._parrayT) = 0;
    PostThreadMessageW(ptr, 0, 0LL, 0LL);
  }
  cchStringData = this->m_currentFileName._cchStringData;
  if ( cchStringData )
  {
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)cchStringData + 40LL))(cchStringData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_currentFileName._cchStringData);
  }
}
