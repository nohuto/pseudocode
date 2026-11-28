/*
 * XREFs of ??_G?$CEnumAny@UIEnumAssocHandlers@@PAUIAssocHandler@@@@UAEPAXI@Z @ 0x69AB7560
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall CEnumAny<IEnumAssocHandlers,IAssocHandler *>::`scalar deleting destructor'(_DWORD *lpMem, char a2)
{
  *lpMem = &CEnumAny<IEnumAssocHandlers,IAssocHandler *>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
