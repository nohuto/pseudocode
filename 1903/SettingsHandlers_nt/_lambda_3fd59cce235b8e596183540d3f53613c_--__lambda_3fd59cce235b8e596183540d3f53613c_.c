/*
 * XREFs of _lambda_3fd59cce235b8e596183540d3f53613c_::__lambda_3fd59cce235b8e596183540d3f53613c_ @ 0x18015ED08
 * Callers:
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void_ @ 0x180067D64 (wistd--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_8f56ef55d8b18cdb3f90f9.c)
 *     wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::_scalar_deleting_destructor_ @ 0x180067E90 (wistd--__function--__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_--_scalar.c)
 *     wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::destroy @ 0x180067F50 (wistd--__function--__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_--destroy.c)
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_3fd59cce235b8e596183540d3f53613c__void_ @ 0x1800691C8 (wistd--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_3fd59cce235b8e59618354.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_3fd59cce235b8e596183540d3f53613c_::__lambda_3fd59cce235b8e596183540d3f53613c_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
