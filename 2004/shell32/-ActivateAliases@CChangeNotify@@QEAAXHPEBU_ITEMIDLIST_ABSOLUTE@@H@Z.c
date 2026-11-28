/*
 * XREFs of ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180016A84
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180016A30 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 * Callees:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180016B0C (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180016BC4 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180063B18 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800670B0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800ACFF0 (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

void __fastcall CChangeNotify::ActivateAliases(
        CChangeNotify *this,
        int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4)
{
  __int64 v4; // rcx
  struct _ITEMIDLIST_ABSOLUTE **v8; // r8
  unsigned int v9; // edx
  CAnyAlias *v10; // [rsp+20h] [rbp-18h] BYREF
  CIDLMatchMany *v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 7);
  if ( v4 && (int)CIDLTree::MatchMany(v4, 7LL, a3, &v11) >= 0 )
  {
    while ( !(unsigned int)CIDLMatchMany::Next(v11, (__int64 *)&v10, v8) )
    {
      if ( a2 )
        CAnyAlias::Activate(v10, a3, a4);
      else
        CAnyAlias::Deactivate(v10, a3);
    }
    if ( v11 )
      CIDLMatchMany::`scalar deleting destructor'(v11, v9);
  }
}
