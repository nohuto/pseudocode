/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07b355532072f16e085696e27dff6fbd___::_scalar_deleting_destructor_ @ 0x180188B00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_07b355532072f16e085696e27dff6fbd_::__lambda_07b355532072f16e085696e27dff6fbd_ @ 0x180185C90 (_lambda_07b355532072f16e085696e27dff6fbd_--__lambda_07b355532072f16e085696e27dff6fbd_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07b355532072f16e085696e27dff6fbd___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_07b355532072f16e085696e27dff6fbd_::__lambda_07b355532072f16e085696e27dff6fbd_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
