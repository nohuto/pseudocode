/*
 * XREFs of ?_InvokeDesktopPicker@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1801E2240
 * Callers:
 *     _lambda_931911b9d512291f82890a155dc4140b_::_lambda_invoker_cdecl_ @ 0x1801D92E0 (_lambda_931911b9d512291f82890a155dc4140b_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 */

void __fastcall CImmersiveOpenWithUI::_InvokeDesktopPicker(CImmersiveOpenWithUI *this)
{
  WCHAR v2; // ax
  WCHAR *v3; // rcx
  __int64 v4; // rcx
  WCHAR v5[264]; // [rsp+40h] [rbp-648h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-438h] BYREF
  _BYTE v7[528]; // [rsp+460h] [rbp-228h] BYREF

  SHExpandEnvironmentStringsW(L"%ProgramFiles%", v7, 260LL);
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0xC2Eu, Buffer, 260) && LoadStringW((HINSTANCE)&_ImageBase, 0xC33u, v5, 260) )
  {
    v2 = v5[0];
    v3 = v5;
    while ( v2 )
    {
      if ( v2 == 35 )
        *v3 = 0;
      v2 = *++v3;
    }
    if ( IsWindow(*((HWND *)this + 7)) )
      v4 = *((_QWORD *)this + 7);
    else
      v4 = 0LL;
    SHGetFileNameFromBrowse(v4, (char *)this + 552, 260LL, v7, 0LL, v5, Buffer, 1);
  }
}
