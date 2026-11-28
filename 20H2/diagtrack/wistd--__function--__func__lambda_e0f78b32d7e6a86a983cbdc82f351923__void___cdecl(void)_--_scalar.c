/*
 * XREFs of wistd::__function::__func__lambda_e0f78b32d7e6a86a983cbdc82f351923__void___cdecl(void)_::_scalar_deleting_destructor_ @ 0x1801654D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_e0f78b32d7e6a86a983cbdc82f351923__void___cdecl_void__::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &Microsoft::Diagnostics::IManagedHost::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
