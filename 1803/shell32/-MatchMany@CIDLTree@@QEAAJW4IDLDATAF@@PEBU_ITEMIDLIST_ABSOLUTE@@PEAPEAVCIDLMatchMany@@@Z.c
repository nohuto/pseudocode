/*
 * XREFs of ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x18009478C
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18002F120 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z @ 0x180030010 (-_DeregisterClientByID@CChangeNotify@@AEAAHIKK@Z.c)
 *     ?ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800303DC (-ActivateAliases@CChangeNotify@@QEAAXHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180034490 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180034730 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180092E94 (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800D41AC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLTree::MatchMany(__int64 a1, int a2, const struct _ITEMIDLIST_RELATIVE *a3, CIDLMatchMany **a4)
{
  const struct _ITEMIDLIST_RELATIVE *v5; // rdi
  struct CIDLNode *v7; // rbx
  _QWORD *Kid; // rax
  int v9; // eax
  unsigned int v10; // edi
  struct CIDLNode **v11; // rax
  struct CIDLNode **v12; // rdx
  _WORD *v14; // rax
  struct CIDLNode *v15; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v7 = (struct CIDLNode *)a1;
  if ( a3 && *(_WORD *)a3 )
  {
    v15 = 0LL;
    Kid = CIDLNode::_GetKid(a1, a3);
    if ( Kid
      && (++*((_DWORD *)Kid + 2),
          v5 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v5 + *(unsigned __int16 *)v5),
          (int)CIDLNode::GetNode((CIDLNode *)(Kid + 1), 0, v5, &v15, (enum IDLDATAF *)&v16) >= 0) )
    {
      v9 = v16;
      v7 = v15;
    }
    else
    {
      v15 = v7;
      v14 = (_WORD *)((char *)v5 + *(unsigned __int16 *)v5);
      if ( v14 && *v14 )
        v9 = 4;
      else
        v9 = 6;
    }
  }
  else
  {
    v9 = 15;
  }
  if ( (v9 & a2) != 0 )
    a2 &= v9 | 0x10000008;
  else
    v7 = 0LL;
  if ( v7 )
  {
    v10 = -2147024882;
    v11 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = a2;
      v11[1] = v7;
      v11[2] = 0LL;
      v11[3] = 0LL;
      v11[4] = 0LL;
      v11[2] = (struct CIDLNode *)((char *)v7 + 40);
      v11[3] = 0LL;
    }
    else
    {
      v12 = 0LL;
    }
    *a4 = (CIDLMatchMany *)v12;
    if ( v12 )
    {
      if ( (*(_BYTE *)v12 & 8) != 0 && (int)CIDLTreeTraversor::Initialize((CIDLTreeTraversor *)(v12 + 4), v12[1]) < 0 )
      {
        if ( *a4 )
          CIDLMatchMany::`scalar deleting destructor'(*a4);
        *a4 = 0LL;
      }
      else
      {
        return 0;
      }
    }
    return v10;
  }
  else
  {
    *a4 = 0LL;
    return 2147500037LL;
  }
}
