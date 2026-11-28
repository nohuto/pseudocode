/*
 * XREFs of ?GetClassID@CAssocFolderElement@@UEAAJPEAU_GUID@@@Z @ 0x1800DAD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocFolderElement::GetClassID(CAssocFolderElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocFolderElement;
  return result;
}
