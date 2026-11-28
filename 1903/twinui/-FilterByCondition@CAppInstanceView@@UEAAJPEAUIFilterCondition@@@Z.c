/*
 * XREFs of ?FilterByCondition@CAppInstanceView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18030DF50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInstanceView::FilterByCondition(CAppInstanceView *this, HWND__ *pfc)
{
  HWND__ *hwndMe; // rax
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v6; // [rsp+30h] [rbp+8h] BYREF

  hwndMe = this->_hwndMe;
  if ( hwndMe != pfc )
  {
    if ( pfc )
    {
      (*(void (__fastcall **)(HWND__ *))(*(_QWORD *)pfc + 8LL))(pfc);
      hwndMe = this->_hwndMe;
    }
    v6.ptr_ = (IImmersiveWindowManager *)hwndMe;
    this->_hwndMe = pfc;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return 0LL;
}
