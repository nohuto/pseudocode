/*
 * XREFs of ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800A8260
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x1800255DC (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800A8260 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 * Callees:
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800A8260 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800A8378 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x1800A83C0 (--1CIDLNode@@QEAA@XZ.c)
 */

void __fastcall CIDLNode::_FreshenKids(CIDLNode *this)
{
  _QWORD *v1; // r15
  _QWORD *v2; // r14
  _QWORD *v3; // rdi
  int i; // ebp
  int v5; // ebx
  bool v6; // cc
  __int64 v7; // rax
  void *v8; // rdi
  HANDLE ProcessHeap; // rax
  _QWORD *v10; // rax
  char *v11; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-20h]

  v1 = (_QWORD *)((char *)this + 32);
  v11 = (char *)this + 32;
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
    v12 = v3;
    if ( !v3 )
      break;
    v5 = *((_DWORD *)v3 + 2);
    *((_DWORD *)v3 + 2) = 0;
    CIDLNode::_FreshenKids((CIDLNode *)(v3 + 1));
    if ( !v5 && !v3[5] && !v3[6] && !v3[7] )
    {
      v7 = CLinkedWalk<CIDLNode>::Remove(&v11);
      v8 = (void *)v7;
      if ( v7 )
      {
        CIDLNode::~CIDLNode((CIDLNode *)(v7 + 8));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
      v2 = v11;
      v3 = v12;
    }
    v6 = v5 <= i;
    if ( v5 > i )
    {
      if ( v3 != (_QWORD *)*v2 )
      {
        v10 = (_QWORD *)CLinkedWalk<CIDLNode>::Remove(&v11);
        v3 = v12;
        v2 = v11;
        *v10 = 0LL;
        *v10 = *v1;
        *v1 = v10;
      }
      v6 = v5 <= i;
    }
    if ( v6 )
      v5 = i;
  }
}
