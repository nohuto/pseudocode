/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::_scalar_deleting_destructor_ @ 0x1803DBEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_ @ 0x1803DB3B0 (_lambda_183c6780391331a899f97b441430d141_--__lambda_183c6780391331a899f97b441430d141_.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::_scalar_deleting_destructor_(
        __int64 *a1,
        char a2)
{
  lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_(a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x40);
  return a1;
}
