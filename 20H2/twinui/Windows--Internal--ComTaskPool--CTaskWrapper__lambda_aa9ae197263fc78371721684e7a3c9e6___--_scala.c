/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9ae197263fc78371721684e7a3c9e6___::_scalar_deleting_destructor_ @ 0x1801EAA60
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_aa9ae197263fc78371721684e7a3c9e6_::__lambda_aa9ae197263fc78371721684e7a3c9e6_ @ 0x1801EA8E0 (_lambda_aa9ae197263fc78371721684e7a3c9e6_--__lambda_aa9ae197263fc78371721684e7a3c9e6_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9ae197263fc78371721684e7a3c9e6___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_aa9ae197263fc78371721684e7a3c9e6_::__lambda_aa9ae197263fc78371721684e7a3c9e6_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
