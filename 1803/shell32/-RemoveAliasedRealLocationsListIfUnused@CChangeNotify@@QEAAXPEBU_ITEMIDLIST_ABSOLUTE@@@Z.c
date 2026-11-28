/*
 * XREFs of ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800326FC
 * Callers:
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180030010 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x1800324A0 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x180036D70 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1800341E8 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180034730 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180092ED0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::RemoveAliasedRealLocationsListIfUnused(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode *v3; // rbx
  int v4; // r15d
  const struct _ITEMIDLIST_RELATIVE *v7; // rsi
  int v8; // edi
  __int64 v9; // rcx
  __int64 Kid; // rax
  int v11; // eax
  int v12; // ebx
  struct CIDLNode *v13; // rbx
  int v14; // esi
  const struct _ITEMIDLIST_RELATIVE *v15; // r15
  __int64 v16; // rax
  int v17; // ebx
  CIDLNode *v18; // rbx
  int v19; // eax
  _WORD *v20; // rax
  _WORD *v21; // rax
  int v22; // [rsp+30h] [rbp-50h] BYREF
  struct CIDLNode *v23; // [rsp+38h] [rbp-48h]
  char *v24; // [rsp+40h] [rbp-40h]
  __int64 v25; // [rsp+48h] [rbp-38h]
  HDPA hdpa; // [rsp+50h] [rbp-30h]
  struct CIDLNode *v27; // [rsp+58h] [rbp-28h] BYREF
  CIDLNode *v28; // [rsp+60h] [rbp-20h] BYREF
  int v29; // [rsp+68h] [rbp-18h] BYREF

  v3 = (struct CIDLNode *)*((_QWORD *)this + 5);
  v4 = 1;
  v7 = a2;
  v8 = 4;
  if ( !a2 || !*(_WORD *)a2 )
  {
    v27 = (struct CIDLNode *)*((_QWORD *)this + 5);
    v11 = 15;
LABEL_31:
    v29 = v11;
    goto LABEL_6;
  }
  v9 = *((_QWORD *)this + 5);
  v27 = 0LL;
  Kid = CIDLNode::_GetKid(v9, a2);
  if ( !Kid
    || (++*(_DWORD *)(Kid + 8),
        v7 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a2 + *(unsigned __int16 *)v7),
        (int)CIDLNode::GetNode((CIDLNode *)(Kid + 8), 0, v7, &v27, (enum IDLDATAF *)&v29) < 0) )
  {
    v27 = v3;
    v20 = (_WORD *)((char *)v7 + *(unsigned __int16 *)v7);
    if ( v20 && *v20 )
      v11 = 4;
    else
      v11 = 6;
    goto LABEL_31;
  }
  LOBYTE(v11) = v29;
  v3 = v27;
LABEL_6:
  if ( (v11 & 1) != 0 )
  {
    v4 = v11 & 1;
  }
  else
  {
    v3 = 0LL;
    v27 = 0LL;
  }
  if ( !v3 )
    goto LABEL_12;
  v22 = v4;
  v24 = (char *)v3 + 40;
  v23 = v3;
  hdpa = 0LL;
  v25 = 0LL;
  v12 = CIDLMatchMany::Next((CIDLMatchMany *)&v22, (__int64 *)&v28, a3);
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  if ( v12 < 0 )
  {
LABEL_12:
    v13 = (struct CIDLNode *)*((_QWORD *)this + 5);
    v14 = 268435457;
    v28 = 0LL;
    v15 = a2;
    if ( a2 && *(_WORD *)a2 )
    {
      v27 = 0LL;
      v16 = CIDLNode::_GetKid(v13, a2);
      if ( v16 )
      {
        ++*(_DWORD *)(v16 + 8);
        v15 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a2 + *(unsigned __int16 *)a2);
        if ( (int)CIDLNode::GetNode((CIDLNode *)(v16 + 8), 0, v15, &v27, (enum IDLDATAF *)&v29) >= 0 )
        {
          v8 = v29;
          v13 = v27;
          goto LABEL_17;
        }
      }
      v27 = v13;
      v21 = (_WORD *)((char *)v15 + *(unsigned __int16 *)v15);
      if ( !v21 || !*v21 )
        v8 = 6;
    }
    else
    {
      v27 = v13;
      v8 = 15;
    }
    v29 = v8;
LABEL_17:
    if ( (v8 & 0x10000001) != 0 )
    {
      v14 = v8 & 1 | 0x10000000;
    }
    else
    {
      v13 = 0LL;
      v27 = 0LL;
    }
    if ( v13 )
    {
      v22 = v14;
      v24 = (char *)v13 + 40;
      v23 = v13;
      hdpa = 0LL;
      v25 = 0LL;
      v17 = CIDLMatchMany::Next((CIDLMatchMany *)&v22, (__int64 *)&v28, a3);
      if ( hdpa )
      {
        g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
        DPA_Destroy(0LL);
      }
      if ( v17 >= 0 )
      {
        v18 = v28;
        if ( v28 )
        {
          (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v28 + 8LL))(v28);
          if ( (int)CIDLNode::GetNode(*((CIDLNode **)this + 5), 0, a2, &v28, 0LL) < 0 )
            v19 = -2147418113;
          else
            v19 = CIDLNode::_RemoveData(v28, (__int64)v18);
          if ( v19 >= 0 )
            (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v18 + 16LL))(v18);
          (*(void (__fastcall **)(CIDLNode *))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
    }
  }
}
