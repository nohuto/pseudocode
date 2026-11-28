/*
 * XREFs of ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x18002F980
 * Callers:
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x18002F980 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x180094A08 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18002F8A0 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x18002F980 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x18002FA68 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 */

void __fastcall CIDLNode::_FreshenKids(CIDLNode *this)
{
  _QWORD *v1; // r15
  _QWORD *v2; // r14
  _QWORD *v3; // rdi
  int i; // ebp
  int v5; // ebx
  bool v6; // cc
  _QWORD *v7; // rax
  char *v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v9; // [rsp+28h] [rbp-20h]

  v1 = (_QWORD *)((char *)this + 32);
  v8 = (char *)this + 32;
  v2 = (_QWORD *)((char *)this + 32);
  v3 = 0LL;
  for ( i = 0; ; i = v5 )
  {
    if ( v3 )
    {
      v3 = (_QWORD *)*v3;
    }
    else
    {
      if ( !v2 )
        return;
      v3 = (_QWORD *)*v2;
    }
    v9 = v3;
    if ( !v3 )
      break;
    v5 = *((_DWORD *)v3 + 2);
    *((_DWORD *)v3 + 2) = 0;
    CIDLNode::_FreshenKids((CIDLNode *)(v3 + 1));
    if ( !v5 && !v3[5] && !v3[6] && !v3[7] )
    {
      CLinkedWalk<CIDLNode>::Delete();
      v3 = v9;
      v2 = v8;
    }
    v6 = v5 <= i;
    if ( v5 > i )
    {
      if ( v3 != (_QWORD *)*v2 )
      {
        v7 = (_QWORD *)CLinkedWalk<CIDLNode>::Remove(&v8);
        v3 = v9;
        v2 = v8;
        *v7 = 0LL;
        *v7 = *v1;
        *v1 = v7;
      }
      v6 = v5 <= i;
    }
    if ( v6 )
      v5 = i;
  }
}
