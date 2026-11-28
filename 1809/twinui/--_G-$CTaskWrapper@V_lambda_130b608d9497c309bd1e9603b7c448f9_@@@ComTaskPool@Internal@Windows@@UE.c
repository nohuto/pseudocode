/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_130b608d9497c309bd1e9603b7c448f9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180344DB0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ee01ab5814ef674cc201d1c499187138_::__lambda_ee01ab5814ef674cc201d1c499187138_ @ 0x180344614 (_lambda_ee01ab5814ef674cc201d1c499187138_--__lambda_ee01ab5814ef674cc201d1c499187138_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_130b608d9497c309bd1e9603b7c448f9_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_ee01ab5814ef674cc201d1c499187138_::__lambda_ee01ab5814ef674cc201d1c499187138_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
