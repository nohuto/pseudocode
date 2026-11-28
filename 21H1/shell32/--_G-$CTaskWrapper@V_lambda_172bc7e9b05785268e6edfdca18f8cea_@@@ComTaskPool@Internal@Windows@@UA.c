/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_172bc7e9b05785268e6edfdca18f8cea_@@@ComTaskPool@Internal@Windows@@UAEPAXI@Z @ 0x6998B350
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_172bc7e9b05785268e6edfdca18f8cea_>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
