/*
 * XREFs of _lambda_9382eb6661a170fcd76784f05ae0aec4_::operator() @ 0x18048D94C
 * Callers:
 *     _lambda_9382eb6661a170fcd76784f05ae0aec4_::_lambda_invoker_cdecl_ @ 0x18048D830 (_lambda_9382eb6661a170fcd76784f05ae0aec4_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     wcscmp_0 @ 0x18012293E (wcscmp_0.c)
 */

__int64 __fastcall lambda_9382eb6661a170fcd76784f05ae0aec4_::operator()(__int64 a1, HWND a2, HWND *a3)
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
