/*
 * XREFs of wistd::__function::__func__lambda_3841eb7bc3bd76638f73b89fd85b96e3__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::_scalar_deleting_destructor_ @ 0x180266D30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_3841eb7bc3bd76638f73b89fd85b96e3__long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x20);
  return a1;
}
