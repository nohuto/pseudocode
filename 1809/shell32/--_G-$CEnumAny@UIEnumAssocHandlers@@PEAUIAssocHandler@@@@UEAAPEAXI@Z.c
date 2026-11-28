/*
 * XREFs of ??_G?$CEnumAny@UIEnumAssocHandlers@@PEAUIAssocHandler@@@@UEAAPEAXI@Z @ 0x180254420
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CEnumAny<IEnumAssocHandlers,IAssocHandler *>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CEnumAny<IEnumAssocHandlers,IAssocHandler *>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
