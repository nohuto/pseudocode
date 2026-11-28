/*
 * XREFs of ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180042C50
 * Callers:
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x180040980 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 *     ?Deregister@CAnyAlias@@UEAAHXZ @ 0x1800AC420 (-Deregister@CAnyAlias@@UEAAHXZ.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18003D160 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18003D3E0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180040E40 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x180044B44 (-_RemoveData@CIDLNode@@IEAAJ_J@Z.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CChangeNotify::RemoveAliasedRealLocationsListIfUnused(
        CChangeNotify *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  CIDLNode *v3; // rbx
  int v6; // r14d
  const struct _ITEMIDLIST_RELATIVE *v7; // rsi
  __int64 v8; // rcx
  _QWORD *Kid; // rax
  int v10; // eax
  int v11; // ebx
  CIDLNode **v12; // rcx
  int v13; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v14; // r8
  CIDLNode *v15; // rax
  int v16; // ebx
  __int64 v17; // rbx
  CIDLNode *v18; // rcx
  _QWORD *v19; // rax
  int v20; // eax
  _WORD *v21; // rax
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  int v23; // [rsp+38h] [rbp-48h] BYREF
  CIDLNode *v24; // [rsp+40h] [rbp-40h]
  char *v25; // [rsp+48h] [rbp-38h]
  __int64 v26; // [rsp+50h] [rbp-30h]
  HDPA hdpa; // [rsp+58h] [rbp-28h]
  CIDLNode *v28; // [rsp+60h] [rbp-20h] BYREF
  int v29; // [rsp+68h] [rbp-18h] BYREF

  v3 = (CIDLNode *)*((_QWORD *)this + 5);
  v6 = 1;
  v7 = a2;
  if ( a2 && *(_WORD *)a2 )
  {
    v8 = *((_QWORD *)this + 5);
    v28 = 0LL;
    Kid = CIDLNode::_GetKid(v8, a2);
    if ( Kid )
    {
      ++*((_DWORD *)Kid + 2);
      v7 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a2 + *(unsigned __int16 *)v7);
      if ( (int)CIDLNode::GetNode((CIDLNode **)Kid + 1, 0, v7, (CIDLNode ***)&v28, (enum IDLDATAF *)&v29) >= 0 )
      {
        LOBYTE(v10) = v29;
        v3 = v28;
        goto LABEL_6;
      }
    }
    v28 = v3;
    v21 = (_WORD *)((char *)v7 + *(unsigned __int16 *)v7);
    if ( v21 && *v21 )
      v10 = 4;
    else
      v10 = 6;
  }
  else
  {
    v28 = (CIDLNode *)*((_QWORD *)this + 5);
    v10 = 15;
  }
  v29 = v10;
LABEL_6:
  if ( (v10 & 1) != 0 )
  {
    v6 = v10 & 1;
  }
  else
  {
    v3 = 0LL;
    v28 = 0LL;
  }
  if ( !v3 )
    goto LABEL_42;
  v23 = v6;
  v25 = (char *)v3 + 40;
  v24 = v3;
  hdpa = 0LL;
  v26 = 0LL;
  v11 = CIDLMatchMany::Next((CIDLMatchMany *)&v23, &v22, a3);
  if ( hdpa )
  {
    g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
    DPA_Destroy(0LL);
  }
  if ( v11 < 0 )
  {
LABEL_42:
    v12 = (CIDLNode **)*((_QWORD *)this + 5);
    v22 = 0LL;
    v13 = 268435457;
    if ( (int)CIDLNode::GetNode(v12, 0, a2, (CIDLNode ***)&v28, (enum IDLDATAF *)&v29) >= 0 && (v29 & 0x10000001) != 0 )
    {
      v15 = v28;
      v13 = v29 & 1 | 0x10000000;
    }
    else
    {
      v15 = 0LL;
      v28 = 0LL;
    }
    if ( v15 )
    {
      v24 = v15;
      v23 = v13;
      v25 = (char *)v15 + 40;
      hdpa = 0LL;
      v26 = 0LL;
      v16 = CIDLMatchMany::Next((CIDLMatchMany *)&v23, &v22, v14);
      if ( hdpa )
      {
        g_pfn_DPA_DestroyCallback(hdpa, CQueueItem::AppliesTo, 0LL);
        DPA_Destroy(0LL);
      }
      if ( v16 >= 0 )
      {
        v17 = v22;
        if ( v22 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
          v18 = (CIDLNode *)*((_QWORD *)this + 5);
          if ( a2 && *(_WORD *)a2 )
          {
            v28 = 0LL;
            v19 = CIDLNode::_GetKid((__int64)v18, a2);
            if ( !v19
              || (++*((_DWORD *)v19 + 2),
                  (int)CIDLNode::GetNode(
                         (CIDLNode **)v19 + 1,
                         0,
                         (const struct _ITEMIDLIST_ABSOLUTE *)((char *)a2 + *(unsigned __int16 *)a2),
                         (CIDLNode ***)&v28,
                         0LL) < 0) )
            {
              v20 = -2147418113;
              goto LABEL_26;
            }
            v18 = v28;
          }
          else
          {
            v28 = (CIDLNode *)*((_QWORD *)this + 5);
          }
          v20 = CIDLNode::_RemoveData(v18, v17);
LABEL_26:
          if ( v20 >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
  }
}
