/*
 * XREFs of ??_G?$CEnumAny@UIEnumIDList@@PAU_ITEMID_CHILD@@@@UAEPAXI@Z @ 0x69A3B3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`scalar deleting destructor'(_DWORD *lpMem, char a2)
{
  *lpMem = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
