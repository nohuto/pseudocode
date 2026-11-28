/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_de3f4501c60332f424e3ead36a7d18c4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801B5510
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_de3f4501c60332f424e3ead36a7d18c4_::__lambda_de3f4501c60332f424e3ead36a7d18c4_ @ 0x1801B4B38 (_lambda_de3f4501c60332f424e3ead36a7d18c4_--__lambda_de3f4501c60332f424e3ead36a7d18c4_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_de3f4501c60332f424e3ead36a7d18c4_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_de3f4501c60332f424e3ead36a7d18c4_::__lambda_de3f4501c60332f424e3ead36a7d18c4_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
