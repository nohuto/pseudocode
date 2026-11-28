/*
 * XREFs of ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x18005AAF0
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x18004D594 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18004D09C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x18004DA5C (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180050714 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18005430C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x180058950 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005AC80 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CE00 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180096590 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x1800A49B0 (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CRegisteredClient::Deregister(CRegisteredClient *this)
{
  CChangeNotify *v1; // rdi
  int v3; // r15d
  unsigned int v4; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rbp
  CIDLTree *v6; // rcx
  int v7; // r14d
  __int64 v8; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v9; // r14
  struct IBindCtx *v10; // r8
  CIDLMatchMany *v11; // rsi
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
    v8 = *((_QWORD *)v1 + 7);
    if ( v8 )
    {
      v9 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 1);
      if ( (int)CIDLTree::MatchMany(v8, 7LL, v9, v17) >= 0 )
      {
        v11 = v17[0];
        while ( !(unsigned int)CIDLMatchMany::Next(v11, (__int64 *)v17, (struct _ITEMIDLIST_ABSOLUTE **)v10) )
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
          CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v11 + 32);
          if ( *((_QWORD *)v11 + 4) )
            CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v11 + 32);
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
