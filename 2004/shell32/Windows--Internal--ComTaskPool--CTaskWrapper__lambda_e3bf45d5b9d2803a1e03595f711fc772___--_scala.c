/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e3bf45d5b9d2803a1e03595f711fc772___::_scalar_deleting_destructor_ @ 0x1802AAF40
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e3bf45d5b9d2803a1e03595f711fc772___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1, (const struct std::nothrow_t *)0x18);
  return a1;
}
