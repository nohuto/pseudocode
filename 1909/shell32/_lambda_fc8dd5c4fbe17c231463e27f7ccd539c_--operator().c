/*
 * XREFs of _lambda_fc8dd5c4fbe17c231463e27f7ccd539c_::operator() @ 0x18048F1C8
 * Callers:
 *     _lambda_fc8dd5c4fbe17c231463e27f7ccd539c_::_lambda_invoker_cdecl_ @ 0x18048EFB0 (_lambda_fc8dd5c4fbe17c231463e27f7ccd539c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     wcscmp_0 @ 0x180118367 (wcscmp_0.c)
 */

__int64 __fastcall lambda_fc8dd5c4fbe17c231463e27f7ccd539c_::operator()(__int64 a1, HWND a2, HWND *a3)
{
  unsigned int v5; // ebx
  WCHAR ClassName[264]; // [rsp+20h] [rbp-228h] BYREF

  v5 = 1;
  memset_0(ClassName, 0, 0x208uLL);
  GetClassNameW(a2, ClassName, 260);
  if ( !wcscmp_0(ClassName, L"MSGlobalFolderOptionsStub") )
  {
    *a3 = a2;
    return 0;
  }
  return v5;
}
