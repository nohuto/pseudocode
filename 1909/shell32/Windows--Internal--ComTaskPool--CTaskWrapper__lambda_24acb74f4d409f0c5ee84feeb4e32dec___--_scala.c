/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_24acb74f4d409f0c5ee84feeb4e32dec___::_scalar_deleting_destructor_ @ 0x1801181B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_24acb74f4d409f0c5ee84feeb4e32dec___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
