/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_240ad1e55153e620f5995d9e74d73af3___::_scalar_deleting_destructor_ @ 0x180200E60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_240ad1e55153e620f5995d9e74d73af3___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
