/*
 * XREFs of ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x1800A137C
 * Callers:
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x180098AC0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18009CB90 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x180252F7C (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18009E840 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18009EAD0 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

struct CIDLNode *__fastcall CIDLTree::_MatchNode(
        CIDLTree *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        enum IDLDATAF *a3)
{
  const struct _ITEMIDLIST_RELATIVE *v4; // rdi
  CIDLTree *v5; // rbx
  _QWORD *Kid; // rax
  int v7; // ecx
  _WORD *v9; // rax
  struct CIDLNode *v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  v5 = this;
  if ( a2 && *(_WORD *)a2 )
  {
    v10 = 0LL;
    Kid = CIDLNode::_GetKid((__int64)this, a2);
    if ( Kid
      && (++*((_DWORD *)Kid + 2),
          v4 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v4 + *(unsigned __int16 *)v4),
          (int)CIDLNode::GetNode((CIDLNode **)Kid + 1, 0, v4, (CIDLNode ***)&v10, (enum IDLDATAF *)&v11) >= 0) )
    {
      v7 = v11;
      v5 = v10;
    }
    else
    {
      v10 = v5;
      v9 = (_WORD *)((char *)v4 + *(unsigned __int16 *)v4);
      if ( v9 && *v9 )
        v7 = 4;
      else
        v7 = 6;
    }
  }
  else
  {
    v7 = 15;
  }
  if ( (v7 & *(_DWORD *)a3) == 0 )
    return 0LL;
  *(_DWORD *)a3 = v7 & *(_DWORD *)a3 | *(_DWORD *)a3 & 0x10000008;
  return v5;
}
