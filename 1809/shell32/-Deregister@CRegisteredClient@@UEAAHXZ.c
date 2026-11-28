/*
 * XREFs of ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180040980
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180025A64 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 * Callees:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180037710 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x18003E220 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180040E40 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180041B30 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180042C50 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180044AA4 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800450B0 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x1800BEE9C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x1800C3948 (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CRegisteredClient::Deregister(CRegisteredClient *this)
{
  CChangeNotify *v1; // rdi
  int v3; // r15d
  unsigned int v4; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rbp
  CIDLTree *v6; // rcx
  int v7; // r14d
  struct CIDLNode *v8; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v9; // r14
  struct IBindCtx *v10; // r8
  CIDLMatchMany *v11; // rsi
  LPVOID v12; // rdi
  int v13; // eax
  struct _ITEMIDLIST_ABSOLUTE *v14; // rbp
  HANDLE ProcessHeap; // rax
  LPVOID lpMem[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (CChangeNotify *)*((_QWORD *)this + 6);
  v3 = *((_DWORD *)this + 21);
  v4 = 0;
  v5 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 1);
  v6 = (CIDLTree *)*((_QWORD *)v1 + 5);
  if ( !v6 )
  {
LABEL_6:
    v8 = (struct CIDLNode *)*((_QWORD *)v1 + 7);
    if ( v8 )
    {
      v9 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 1);
      if ( (int)CIDLTree::MatchMany(v8, 7, v9, (CIDLMatchMany **)lpMem) >= 0 )
      {
        v11 = (CIDLMatchMany *)lpMem[0];
        while ( !(unsigned int)CIDLMatchMany::Next(v11, (__int64 *)lpMem, (struct _ITEMIDLIST_ABSOLUTE **)v10) )
        {
          v12 = lpMem[0];
          if ( (*((_BYTE *)lpMem[0] + 104) & 1) != 0 )
          {
            v13 = *((_DWORD *)lpMem[0] + 20);
            if ( !v13 )
            {
              v13 = 2
                  - ((SHGetAttributesWithBindCtx(
                        0LL,
                        *((const struct _ITEMIDLIST_RELATIVE **)lpMem[0] + 1),
                        v10,
                        0x40000000u) & 0x40000000) != 0);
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
            CChangeNotify::SetFlush(*((_QWORD *)v12 + 6), 2LL);
            *((_DWORD *)v12 + 10) = *((_DWORD *)v12 + 28) == 0;
          }
        }
        if ( v11 )
        {
          CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v11 + 32);
          if ( *((_QWORD *)v11 + 4) )
            CDPA_Base<CIDLNode,CTContainer_PolicyUnOwned<CIDLNode>>::Destroy((char *)v11 + 32);
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v11);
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
