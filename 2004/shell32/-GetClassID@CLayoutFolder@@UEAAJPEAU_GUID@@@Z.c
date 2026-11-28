/*
 * XREFs of ?GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z @ 0x1802F7750
 * Callers:
 *     ?GetClassID@CLayoutFolder@@WBA@EAAJPEAU_GUID@@@Z @ 0x180130830 (-GetClassID@CLayoutFolder@@WBA@EAAJPEAU_GUID@@@Z.c)
 *     ?GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802F77E0 (-GetDetailsEx@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x1802F9B34 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::GetClassID(CLayoutFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)((char *)this - 32));
  if ( (int)result >= 0 )
    *a2 = *(struct _GUID *)((char *)this + 648);
  return result;
}
