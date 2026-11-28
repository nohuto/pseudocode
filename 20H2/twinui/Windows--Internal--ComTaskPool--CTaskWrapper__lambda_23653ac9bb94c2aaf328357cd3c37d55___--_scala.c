/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___::_scalar_deleting_destructor_ @ 0x1800C92E0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_23653ac9bb94c2aaf328357cd3c37d55_::__lambda_23653ac9bb94c2aaf328357cd3c37d55_ @ 0x1800C9034 (_lambda_23653ac9bb94c2aaf328357cd3c37d55_--__lambda_23653ac9bb94c2aaf328357cd3c37d55_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_23653ac9bb94c2aaf328357cd3c37d55_::__lambda_23653ac9bb94c2aaf328357cd3c37d55_((CAgileObjectContainer **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
