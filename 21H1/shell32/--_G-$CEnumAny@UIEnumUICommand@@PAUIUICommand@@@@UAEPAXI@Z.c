/*
 * XREFs of ??_G?$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAEPAXI@Z @ 0x69A97210
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

_DWORD *__thiscall CEnumAny<IEnumUICommand,IUICommand *>::`scalar deleting destructor'(_DWORD *lpMem, char a2)
{
  *lpMem = &CEnumAny<IEnumUICommand,IUICommand *>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
