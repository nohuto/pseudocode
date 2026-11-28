/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x69988C50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_38fb362900a5e4a3e95c30ff3db7b3bb_>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
