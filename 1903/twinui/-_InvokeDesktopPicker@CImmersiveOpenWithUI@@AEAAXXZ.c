/*
 * XREFs of ?_InvokeDesktopPicker@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180273D9C
 * Callers:
 *     _lambda_83011f812f3fc80fe9735dea86911626_::_lambda_invoker_cdecl_ @ 0x18026A330 (_lambda_83011f812f3fc80fe9735dea86911626_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall CImmersiveOpenWithUI::_InvokeDesktopPicker(CImmersiveOpenWithUI *this)
{
  wchar_t v2; // ax
  wchar_t *v3; // rcx
  HWND__ *hWndOwner; // rcx
  WCHAR szFilters[264]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR szTitle[264]; // [rsp+250h] [rbp-438h] BYREF
  wchar_t szPath[260]; // [rsp+460h] [rbp-228h] BYREF

  SHExpandEnvironmentStringsW(L"%ProgramFiles%", szPath, 260LL);
  if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0xC2Eu, szTitle, 260)
    && LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0xC33u, szFilters, 260) )
  {
    v2 = szFilters[0];
    v3 = szFilters;
    while ( v2 )
    {
      if ( v2 == 35 )
        *v3 = 0;
      v2 = *++v3;
    }
    if ( IsWindow(this->_hWndOwner) )
      hWndOwner = this->_hWndOwner;
    else
      hWndOwner = 0LL;
    SHGetFileNameFromBrowse(hWndOwner, this->_szApp, 260LL, szPath, 0LL, szFilters, szTitle, 1);
  }
}
