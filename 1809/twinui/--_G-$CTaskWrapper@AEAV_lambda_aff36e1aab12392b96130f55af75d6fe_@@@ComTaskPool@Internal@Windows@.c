/*
 * XREFs of ??_G?$CTaskWrapper@AEAV_lambda_aff36e1aab12392b96130f55af75d6fe_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801E6CD0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::__lambda_aff36e1aab12392b96130f55af75d6fe_ @ 0x1801E6A58 (_lambda_aff36e1aab12392b96130f55af75d6fe_--__lambda_aff36e1aab12392b96130f55af75d6fe_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aff36e1aab12392b96130f55af75d6fe_ &>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_aff36e1aab12392b96130f55af75d6fe_::__lambda_aff36e1aab12392b96130f55af75d6fe_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
