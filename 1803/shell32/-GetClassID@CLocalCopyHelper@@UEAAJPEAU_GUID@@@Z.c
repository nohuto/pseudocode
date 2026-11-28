/*
 * XREFs of ?GetClassID@CLocalCopyHelper@@UEAAJPEAU_GUID@@@Z @ 0x1800AA170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLocalCopyHelper::GetClassID(CLocalCopyHelper *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_LocalCopyHelper;
  return result;
}
