/*
 * XREFs of wistd::__function::__func__lambda_e0f78b32d7e6a86a983cbdc82f351923__void___cdecl(void)_::_scalar_deleting_destructor_ @ 0x180012ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_e0f78b32d7e6a86a983cbdc82f351923__void___cdecl_void__::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<long (wchar_t *,unsigned __int64,unsigned __int64 *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
