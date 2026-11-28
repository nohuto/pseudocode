/*
 * XREFs of ?RuntimeClassInitialize@AltEscHotkeyHandler@@QEAAJPEAUIWeakReference@WeakReference@@@Z @ 0x1800E1728
 * Callers:
 *     ??$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAVAltEscHotkeyHandler@@AEAPEAUIWeakReference@WeakReference@@@Z @ 0x1800E1464 (--$MakeAndInitialize@VAltEscHotkeyHandler@@V1@AEAPEAUIWeakReference@WeakReference@@@Details@WRL@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800D80C8 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1800E1888 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall AltEscHotkeyHandler::RuntimeClassInitialize(
        AltEscHotkeyHandler *this,
        WeakReference::IWeakReference *altTabHost)
{
  HWND__ *v3; // rax
  HWND__ *m_ptr; // rcx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&this->m_altTabHost, altTabHost);
  v3 = (HWND__ *)SHCreateWorkerWindowW(CImpWorkerWndProc::s_WndProc, -3LL, 0LL, 0LL, 0LL, &this->CImpWorkerWndProc);
  this->_hwnd = v3;
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,0,std::nullptr_t>>::reset(
    &this->m_hwnd,
    v3);
  m_ptr = this->m_hwnd.m_ptr;
  if ( m_ptr )
  {
    if ( RegisterHotKey(m_ptr, 58, 1u, 0x1Bu) )
    {
      if ( RegisterHotKey(this->m_hwnd.m_ptr, 59, 5u, 0x1Bu) )
        return 0;
      v6 = 62;
    }
    else
    {
      v6 = 61;
    }
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v6,
             "shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp");
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3Cu,
      "shell\\twinui\\multitaskingview\\lib\\alteschotkeyhandler.cpp",
      -2147024882);
    return -2147024882;
  }
}
