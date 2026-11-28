/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_e5adaa7429c3082da95a03793bbb846a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180199510
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_e5adaa7429c3082da95a03793bbb846a_::__lambda_e5adaa7429c3082da95a03793bbb846a_ @ 0x1801993BC (_lambda_e5adaa7429c3082da95a03793bbb846a_--__lambda_e5adaa7429c3082da95a03793bbb846a_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e5adaa7429c3082da95a03793bbb846a_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  lambda_e5adaa7429c3082da95a03793bbb846a_::__lambda_e5adaa7429c3082da95a03793bbb846a_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
