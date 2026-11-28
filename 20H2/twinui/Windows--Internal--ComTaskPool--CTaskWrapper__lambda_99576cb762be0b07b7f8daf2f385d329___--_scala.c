/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_99576cb762be0b07b7f8daf2f385d329___::_scalar_deleting_destructor_ @ 0x180137180
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_99576cb762be0b07b7f8daf2f385d329_::__lambda_99576cb762be0b07b7f8daf2f385d329_ @ 0x180135030 (_lambda_99576cb762be0b07b7f8daf2f385d329_--__lambda_99576cb762be0b07b7f8daf2f385d329_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_99576cb762be0b07b7f8daf2f385d329___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_99576cb762be0b07b7f8daf2f385d329_::__lambda_99576cb762be0b07b7f8daf2f385d329_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
