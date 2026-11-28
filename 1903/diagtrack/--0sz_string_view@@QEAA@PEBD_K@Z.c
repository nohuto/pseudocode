/*
 * XREFs of ??0sz_string_view@@QEAA@PEBD_K@Z @ 0x180132488
 * Callers:
 *     _lambda_7e33c19f20c6d9d93f589eea70268479_::_lambda_invoker_cdecl_ @ 0x1801306E0 (_lambda_7e33c19f20c6d9d93f589eea70268479_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 */

sz_string_view *__fastcall sz_string_view::sz_string_view(sz_string_view *this, const char *a2, __int64 a3)
{
  int pExceptionObject; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  if ( a2[a3] )
  {
    pExceptionObject = -2147483625;
    throw (long *)&pExceptionObject;
  }
  return this;
}
