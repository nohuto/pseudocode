/*
 * XREFs of ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x180096590
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180053AD0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?Deregister@CRegisteredClient@@UEAAHXZ @ 0x18005AAF0 (-Deregister@CRegisteredClient@@UEAAHXZ.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x180057880 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18008BCC0 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCIDLMatchMany@@QEAAPEAXI@Z @ 0x180256CEC (--_GCIDLMatchMany@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CIDLTree::MatchMany(
        CIDLNode **a1,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        CIDLMatchMany **a4)
{
  CIDLNode **v6; // rbx
  unsigned int v7; // ebp
  struct CIDLNode **v8; // rax
  struct CIDLNode **v9; // rdx
  unsigned int v11; // edx
  CIDLNode **v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF

  if ( (int)CIDLNode::GetNode(a1, 0, a3, &v12, (enum IDLDATAF *)&v13) >= 0 && (v13 & a2) != 0 )
  {
    v6 = v12;
    a2 &= v13 | 0x10000008;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = -2147024882;
    v8 = (struct CIDLNode **)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *(_DWORD *)v8 = a2;
      v8[1] = (struct CIDLNode *)v6;
      v8[4] = 0LL;
      v8[3] = 0LL;
      v8[2] = (struct CIDLNode *)(v6 + 5);
    }
    else
    {
      v9 = 0LL;
    }
    *a4 = (CIDLMatchMany *)v9;
    if ( v9 )
    {
      if ( (*(_BYTE *)v9 & 8) != 0 && (int)CIDLTreeTraversor::Initialize(v9 + 4, v9[1]) < 0 )
      {
        if ( *a4 )
          CIDLMatchMany::`scalar deleting destructor'(*a4, v11);
        *a4 = 0LL;
      }
      else
      {
        return 0;
      }
    }
    return v7;
  }
  else
  {
    *a4 = 0LL;
    return 2147500037LL;
  }
}
