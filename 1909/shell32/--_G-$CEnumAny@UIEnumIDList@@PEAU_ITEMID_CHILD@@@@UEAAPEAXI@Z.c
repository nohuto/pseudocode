/*
 * XREFs of ??_G?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@UEAAPEAXI@Z @ 0x1801C09B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CEnumAny<IEnumIDList,_ITEMID_CHILD *>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
