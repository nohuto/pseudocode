/*
 * XREFs of ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A3DC0
 * Callers:
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x180035050 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x180035280 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x1800A1AB0 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x18009497C (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18009E840 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18009EAD0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A1C40 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::RemoveAliasedRealLocationsListIfUnused(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode *v3; // rbx
  int v6; // r14d
  const struct _ITEMIDLIST_RELATIVE *v7; // rsi
  __int64 v8; // rcx
  _QWORD *Kid; // rax
  int v10; // eax
  int v11; // ebx
  CIDLNode **v12; // rcx
  int v13; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v14; // r8
  struct CIDLNode *v15; // rax
  int v16; // ebx
  CIDLNode *v17; // rbx
  int v18; // eax
  _WORD *v19; // rax
  int v20; // [rsp+30h] [rbp-50h] BYREF
  struct CIDLNode *v21; // [rsp+38h] [rbp-48h]
  char *v22; // [rsp+40h] [rbp-40h]
  __int64 v23; // [rsp+48h] [rbp-38h]
  HDPA hdpa; // [rsp+50h] [rbp-30h]
  struct CIDLNode *v25; // [rsp+58h] [rbp-28h] BYREF
  CIDLNode *v26; // [rsp+60h] [rbp-20h] BYREF
  int v27; // [rsp+68h] [rbp-18h] BYREF

  v3 = (struct CIDLNode *)*((_QWORD *)this + 5);
  v6 = 1;
  v7 = a2;
  if ( !a2 || !*(_WORD *)a2 )
  {
    v25 = (struct CIDLNode *)*((_QWORD *)this + 5);
    v10 = 15;
LABEL_27:
    v27 = v10;
    goto LABEL_6;
  }
  v8 = *((_QWORD *)this + 5);
  v25 = 0LL;
  Kid = CIDLNode::_GetKid(v8, a2);
  if ( !Kid
    || (++*((_DWORD *)Kid + 2),
        v7 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a2 + *(unsigned __int16 *)v7),
        (int)CIDLNode::GetNode((CIDLNode **)Kid + 1, 0, v7, (CIDLNode ***)&v25, (enum IDLDATAF *)&v27) < 0) )
  {
    v25 = v3;
    v19 = (_WORD *)((char *)v7 + *(unsigned __int16 *)v7);
    if ( v19 && *v19 )
      v10 = 4;
    else
      v10 = 6;
    goto LABEL_27;
  }
  LOBYTE(v10) = v27;
  v3 = v25;
LABEL_6:
  if ( (v10 & 1) != 0 )
  {
    v6 = v10 & 1;
  }
  else
  {
    v3 = 0LL;
    v25 = 0LL;
  }
  if ( !v3 )
    goto LABEL_12;
  v20 = v6;
  v22 = (char *)v3 + 40;
  v21 = v3;
  hdpa = 0LL;
  v23 = 0LL;
  v11 = CIDLMatchMany::Next((CIDLMatchMany *)&v20, (__int64 *)&v26, a3);
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  if ( v11 < 0 )
  {
LABEL_12:
    v12 = (CIDLNode **)*((_QWORD *)this + 5);
    v26 = 0LL;
    v13 = 268435457;
    if ( (int)CIDLNode::GetNode(v12, 0, a2, (CIDLNode ***)&v25, (enum IDLDATAF *)&v27) >= 0 && (v27 & 0x10000001) != 0 )
    {
      v15 = v25;
      v13 = v27 & 1 | 0x10000000;
    }
    else
    {
      v15 = 0LL;
      v25 = 0LL;
    }
    if ( v15 )
    {
      v21 = v15;
      v20 = v13;
      v22 = (char *)v15 + 40;
      hdpa = 0LL;
      v23 = 0LL;
      v16 = CIDLMatchMany::Next((CIDLMatchMany *)&v20, (__int64 *)&v26, v14);
      if ( hdpa )
      {
        g_pfn_DPA_DestroyCallback(hdpa, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        DPA_Destroy(0LL);
      }
      if ( v16 >= 0 )
      {
        v17 = v26;
        if ( v26 )
        {
          (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v26 + 8LL))(v26);
          if ( (int)CIDLNode::GetNode(*((CIDLNode ***)this + 5), 0, a2, (CIDLNode ***)&v26, 0LL) < 0 )
            v18 = -2147418113;
          else
            v18 = CIDLNode::_RemoveData(v26, (__int64)v17);
          if ( v18 >= 0 )
            (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v17 + 16LL))(v17);
          (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
  }
}
