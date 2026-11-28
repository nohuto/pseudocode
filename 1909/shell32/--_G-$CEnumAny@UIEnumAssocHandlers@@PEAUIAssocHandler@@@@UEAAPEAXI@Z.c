/*
 * XREFs of ??_G?$CEnumAny@UIEnumAssocHandlers@@PEAUIAssocHandler@@@@UEAAPEAXI@Z @ 0x18025B5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall CEnumAny<IEnumAssocHandlers,IAssocHandler *>::`scalar deleting destructor'(_QWORD *a1, char a2)
{
  *a1 = &CEnumAny<IEnumAssocHandlers,IAssocHandler *>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
