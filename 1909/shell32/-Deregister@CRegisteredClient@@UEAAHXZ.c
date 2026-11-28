/*
 * XREFs of ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800A1AB0
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180094414 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 * Callees:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x18003C3A0 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x180049690 (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x180093F1C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800948DC (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180097544 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18009B0AC (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18009F910 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A1C40 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A3DC0 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRegisteredClient::Deregister(CRegisteredClient *this)
{
  CChangeNotify *v1; // rdi
  int v3; // r15d
  unsigned int v4; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rbp
  CIDLTree *v6; // rcx
  int v7; // r14d
  CIDLNode *v8; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v9; // r14
  struct IBindCtx *v10; // r8
  struct _DPA **v11; // rsi
  CIDLMatchMany *v12; // rdi
  int v13; // eax
  struct _ITEMIDLIST_ABSOLUTE *v14; // rbp
  CIDLMatchMany *v17[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (CChangeNotify *)*((_QWORD *)this + 6);
  v3 = *((_DWORD *)this + 21);
  v4 = 0;
  v5 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 1);
  v6 = (CIDLTree *)*((_QWORD *)v1 + 5);
  if ( !v6 )
  {
LABEL_6:
    v8 = (CIDLNode *)*((_QWORD *)v1 + 7);
    if ( v8 )
    {
      v9 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 1);
      if ( (int)CIDLTree::MatchMany(v8, 7, v9, v17) >= 0 )
      {
        v11 = (struct _DPA **)v17[0];
        while ( !(unsigned int)CIDLMatchMany::Next(
                                 (CIDLMatchMany *)v11,
                                 (__int64 *)v17,
                                 (struct _ITEMIDLIST_ABSOLUTE **)v10) )
        {
          v12 = v17[0];
          if ( (*((_BYTE *)v17[0] + 104) & 1) != 0 )
          {
            v13 = *((_DWORD *)v17[0] + 20);
            if ( !v13 )
            {
              v13 = 2
                  - ((SHGetAttributesWithBindCtx(0LL, *((const ITEMIDLIST **)v17[0] + 1), v10, 0x40000000) & 0x40000000) != 0);
              *((_DWORD *)v12 + 20) = v13;
            }
            if ( v13 == 1 )
            {
              v14 = TranslateAliasWithEvent(
                      0,
                      v9,
                      *((const struct _ITEMIDLIST_ABSOLUTE **)v12 + 11),
                      *((const ITEMIDLIST **)v12 + 1));
              CoTaskMemFree(0LL);
              if ( v14 )
                CChangeNotify::ReleaseInterruptSource(*((CChangeNotify **)v12 + 6), v14);
              CoTaskMemFree(v14);
            }
          }
          if ( (*((_DWORD *)v12 + 21))-- == 1 )
          {
            CChangeNotify::SetFlush(*((_QWORD *)v12 + 6), 2);
            *((_DWORD *)v12 + 10) = *((_DWORD *)v12 + 28) == 0;
          }
        }
        if ( v11 )
        {
          CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy(v11 + 4);
          if ( v11[4] )
            CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy(v11 + 4);
          operator delete(v11, 0x28uLL);
        }
      }
    }
    return 1;
  }
  v7 = CIDLTree::RemoveData(v6, v5, (__int64)this);
  if ( v3 )
    CChangeNotify::ReleaseInterruptSource(v1, v5);
  if ( v7 >= 0 )
  {
    CChangeNotify::RemoveAliasedRealLocationsListIfUnused(v1, v5);
    v1 = (CChangeNotify *)*((_QWORD *)this + 6);
    goto LABEL_6;
  }
  return v4;
}
