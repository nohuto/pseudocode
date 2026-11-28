/*
 * XREFs of ??_E?$CEnumAny@UIEnumExplorerCommand@@PAUIExplorerCommand@@@@UAEPAXI@Z @ 0x69BBD890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  *lpMem = &CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
