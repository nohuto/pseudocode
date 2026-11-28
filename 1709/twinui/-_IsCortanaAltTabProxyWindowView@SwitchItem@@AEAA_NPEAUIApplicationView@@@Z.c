/*
 * XREFs of ?_IsCortanaAltTabProxyWindowView@SwitchItem@@AEAA_NPEAUIApplicationView@@@Z @ 0x1800CFE0C
 * Callers:
 *     ?RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z @ 0x1800CFCE8 (-RuntimeClassInitialize@SwitchItem@@QEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SwitchItem::_IsCortanaAltTabProxyWindowView(SwitchItem *this, IApplicationView *pView)
{
  IApplicationView_vtbl *v2; // rax
  bool v3; // bl
  HRESULT v4; // eax
  IWin32ApplicationView *ptr; // rcx
  Microsoft::WRL::ComPtr<IWin32ApplicationView> win32View; // [rsp+30h] [rbp-238h] BYREF
  HWND__ *hwndWin32; // [rsp+38h] [rbp-230h] BYREF
  WCHAR szClassName[264]; // [rsp+40h] [rbp-228h] BYREF
  void *retaddr; // [rsp+268h] [rbp+0h]

  v2 = pView->__vftable;
  win32View.ptr_ = 0LL;
  v3 = 0;
  if ( v2->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&win32View.ptr_) >= 0 )
  {
    v4 = win32View.ptr_->GetWindow(win32View.ptr_, &hwndWin32);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0xADu, "shell\\twinui\\multitaskingview\\lib\\switchitem.cpp", v4);
    }
    else if ( GetClassNameW(hwndWin32, szClassName, 260) )
    {
      v3 = CompareStringOrdinal(szClassName, -1, L"Shell_CortanaProxy", -1, 1) == 2;
    }
  }
  ptr = win32View.ptr_;
  if ( win32View.ptr_ )
  {
    win32View.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v3;
}
