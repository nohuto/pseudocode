/*
 * XREFs of ?GetClassID@CACLIShellFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800CF8B0
 * Callers:
 *     ?GetClassID@CACLIShellFolder@@W7EAAJPEAU_GUID@@@Z @ 0x18011DD10 (-GetClassID@CACLIShellFolder@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLIShellFolder::GetClassID(CACLIShellFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ACListISF;
  return result;
}
