/*
 * XREFs of ?Deregister@CAnyAlias@@UEAAHXZ @ 0x180036D70
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x18002E764 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x180032508 (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800326FC (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800341E8 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CAnyAlias::Deregister(CAnyAlias *this)
{
  CChangeNotify *v1; // rsi
  unsigned int v3; // edi
  CIDLNode *v4; // rcx
  const struct _ITEMIDLIST_RELATIVE *v5; // rbp
  struct _ITEMIDLIST_ABSOLUTE **v6; // r8
  int v7; // eax
  struct _ITEMIDLIST_ABSOLUTE **v8; // r8
  CIDLNode *v10; // [rsp+30h] [rbp-18h] BYREF

  v1 = (CChangeNotify *)*((_QWORD *)this + 6);
  v3 = 0;
  v4 = (CIDLNode *)*((_QWORD *)v1 + 5);
  if ( !v4 )
  {
LABEL_6:
    if ( (int)CChangeNotify::RemoveAlias(v1, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11), this) >= 0 )
    {
      v3 = 1;
      CChangeNotify::RemoveAliasedRealLocationsListIfUnused(
        *((CChangeNotify **)this + 6),
        *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11),
        v8);
    }
    return v3;
  }
  v5 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
  if ( (int)CIDLNode::GetNode(v4, 0, v5, &v10, 0LL) < 0 )
    v7 = -2147418113;
  else
    v7 = CIDLNode::_RemoveData(v10, (__int64)this);
  if ( v7 >= 0 )
  {
    CChangeNotify::RemoveAliasedRealLocationsListIfUnused(v1, v5, v6);
    v1 = (CChangeNotify *)*((_QWORD *)this + 6);
    goto LABEL_6;
  }
  return v3;
}
