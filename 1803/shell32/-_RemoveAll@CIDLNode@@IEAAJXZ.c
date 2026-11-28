/*
 * XREFs of ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18032E530
 * Callers:
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18032E530 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x18032E5EC (-_RemoveFolders@CResultsFolder@@AEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800971B0 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18014F088 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18032E530 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 */

__int64 __fastcall CIDLNode::_RemoveAll(CIDLNode *this)
{
  int v2; // eax
  CIDLNode *v3; // rcx
  int v4; // eax
  __int64 **v5; // rdx
  __int64 **v6; // rcx
  __int64 **v7; // r8
  __int64 *v8; // rax
  __int64 **v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 **v11; // [rsp+28h] [rbp-20h]
  __int64 **v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v13 = 0LL;
  v11 = 0LL;
  v12 = (__int64 **)((char *)this + 32);
  v10 = (__int64 **)((char *)this + 40);
  while ( 1 )
  {
    LOBYTE(v2) = CLinkedWalk<CIDLNode>::Step(&v12);
    if ( !v2 )
      break;
    if ( v13 )
      v3 = (CIDLNode *)(v13 + 8);
    else
      v3 = 0LL;
    CIDLNode::_RemoveAll(v3);
    CLinkedWalk<CIDLNode>::Delete((__int64)&v12);
  }
LABEL_7:
  while ( 1 )
  {
    LOBYTE(v4) = CLinkedWalk<CIDLNode>::Step(&v10);
    if ( !v4 )
      break;
    v5 = 0LL;
    v6 = (__int64 **)*v10;
    if ( *v10 )
    {
      v7 = v11;
      while ( v6 != v11 )
      {
        v5 = v6;
        v6 = (__int64 **)*v6;
        if ( !v6 )
          goto LABEL_7;
      }
      v8 = *v11;
      if ( v5 )
        *v5 = v8;
      else
        *v10 = v8;
      *v7 = 0LL;
      v11 = v5;
      if ( v6 )
        CZeroInitNew::operator delete(v6);
    }
  }
  *((_QWORD *)this + 6) = 0LL;
  return 0LL;
}
