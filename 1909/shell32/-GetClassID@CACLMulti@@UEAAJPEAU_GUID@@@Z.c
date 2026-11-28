/*
 * XREFs of ?GetClassID@CACLMulti@@UEAAJPEAU_GUID@@@Z @ 0x1800CFCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLMulti::GetClassID(CACLMulti *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ACLMulti;
  return result;
}
