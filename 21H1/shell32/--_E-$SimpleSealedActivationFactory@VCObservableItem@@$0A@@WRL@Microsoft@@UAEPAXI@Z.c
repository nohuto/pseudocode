/*
 * XREFs of ??_E?$SimpleSealedActivationFactory@VCObservableItem@@$0A@@WRL@Microsoft@@UAEPAXI@Z @ 0x69989920
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall Microsoft::WRL::SimpleSealedActivationFactory<CObservableItem,0>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
