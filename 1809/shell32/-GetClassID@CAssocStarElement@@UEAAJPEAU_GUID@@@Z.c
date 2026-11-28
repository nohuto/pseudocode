/*
 * XREFs of ?GetClassID@CAssocStarElement@@UEAAJPEAU_GUID@@@Z @ 0x1800D28E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocStarElement::GetClassID(CAssocStarElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocStarElement;
  return result;
}
