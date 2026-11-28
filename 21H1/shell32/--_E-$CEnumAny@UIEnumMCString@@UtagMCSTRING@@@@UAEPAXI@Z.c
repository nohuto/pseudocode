/*
 * XREFs of ??_E?$CEnumAny@UIEnumMCString@@UtagMCSTRING@@@@UAEPAXI@Z @ 0x69B38A60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall CEnumAny<IEnumMCString,tagMCSTRING>::`vector deleting destructor'(_DWORD *lpMem, char a2)
{
  *lpMem = &CEnumAny<IEnumMCString,tagMCSTRING>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
