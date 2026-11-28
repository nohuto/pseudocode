/*
 * XREFs of ?GetClassID@CACLIShellFolder@@W7EAAJPEAU_GUID@@@Z @ 0x18011E8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLIShellFolder::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CACLIShellFolder::GetClassID((CACLIShellFolder *)(a1 - 8), a2);
}
