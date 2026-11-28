/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_9538244729f8296114e3973c16f93e07_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180113200
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_9538244729f8296114e3973c16f93e07_::__lambda_9538244729f8296114e3973c16f93e07_ @ 0x1801112A0 (_lambda_9538244729f8296114e3973c16f93e07_--__lambda_9538244729f8296114e3973c16f93e07_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9538244729f8296114e3973c16f93e07_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_9538244729f8296114e3973c16f93e07_::__lambda_9538244729f8296114e3973c16f93e07_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
