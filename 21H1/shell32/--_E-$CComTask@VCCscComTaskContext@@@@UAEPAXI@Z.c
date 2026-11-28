/*
 * XREFs of ??_E?$CComTask@VCCscComTaskContext@@@@UAEPAXI@Z @ 0x69A5C660
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall CComTask<CCscComTaskContext>::`vector deleting destructor'(_DWORD *lpMem, char a2)
{
  *lpMem = &CComTask<CCscComTaskContext>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
