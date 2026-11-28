/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_547d04e344669f4ee7675662a4d743be___::_scalar_deleting_destructor_ @ 0x180118BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_547d04e344669f4ee7675662a4d743be___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
