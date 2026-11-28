/*
 * XREFs of ?GetClassID@CAssocUnknownProgidElement@@UEAAJPEAU_GUID@@@Z @ 0x1800CE320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocUnknownProgidElement::GetClassID(CAssocUnknownProgidElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocUnknownProgidElement;
  return result;
}
