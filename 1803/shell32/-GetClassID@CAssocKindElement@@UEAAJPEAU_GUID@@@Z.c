/*
 * XREFs of ?GetClassID@CAssocKindElement@@UEAAJPEAU_GUID@@@Z @ 0x1800AA090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocKindElement::GetClassID(CAssocKindElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocKindElement;
  return result;
}
