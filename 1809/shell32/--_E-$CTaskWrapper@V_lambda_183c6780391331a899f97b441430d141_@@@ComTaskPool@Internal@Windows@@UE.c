/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_183c6780391331a899f97b441430d141_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803A9380
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_ @ 0x1803A89D4 (_lambda_183c6780391331a899f97b441430d141_--__lambda_183c6780391331a899f97b441430d141_.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_183c6780391331a899f97b441430d141_>::`vector deleting destructor'(
        __int64 *lpMem,
        char a2)
{
  lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
