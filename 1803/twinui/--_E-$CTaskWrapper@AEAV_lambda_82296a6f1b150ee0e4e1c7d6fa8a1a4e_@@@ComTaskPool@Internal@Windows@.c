/*
 * XREFs of ??_E?$CTaskWrapper@AEAV_lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180061730
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::__lambda_1a0458faa9eb0afafa21d8806d05367a_ @ 0x1800612D0 (_lambda_1a0458faa9eb0afafa21d8806d05367a_--__lambda_1a0458faa9eb0afafa21d8806d05367a_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_82296a6f1b150ee0e4e1c7d6fa8a1a4e_ &>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_1a0458faa9eb0afafa21d8806d05367a_::__lambda_1a0458faa9eb0afafa21d8806d05367a_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
