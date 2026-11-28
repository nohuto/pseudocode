/*
 * XREFs of ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x180034280
 * Callers:
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x18002E820 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x180034280 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x180034280 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800971B0 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x1800971D8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18014F088 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 */

void __fastcall CIDLNode::_FreshenKids(CIDLNode *this)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbp
  int v3; // ebx
  int v4; // r10d
  bool v5; // cc
  __int64 v6; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  HANDLE ProcessHeap; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // r8
  _QWORD *v14; // rax
  char *v15; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v16; // [rsp+28h] [rbp-40h]
  _QWORD **v17; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-30h]
  _QWORD v19[2]; // [rsp+40h] [rbp-28h] BYREF
  int i; // [rsp+70h] [rbp+8h]
  _QWORD *v21; // [rsp+78h] [rbp+10h]

  v1 = 0LL;
  v21 = (_QWORD *)((char *)this + 32);
  v2 = (_QWORD *)((char *)this + 32);
  v15 = (char *)this + 32;
  for ( i = 0; ; i = v3 )
  {
    if ( v1 )
    {
      v1 = (_QWORD *)*v1;
    }
    else
    {
      if ( !v2 )
        return;
      v1 = (_QWORD *)*v2;
    }
    v16 = v1;
    if ( !v1 )
      break;
    v3 = *((_DWORD *)v1 + 2);
    *((_DWORD *)v1 + 2) = 0;
    CIDLNode::_FreshenKids((CIDLNode *)(v1 + 1));
    if ( !v3 && !v1[5] && !v1[6] && !v1[7] )
    {
      v6 = CLinkedWalk<CIDLNode>::Remove(&v15);
      v7 = (_QWORD *)v6;
      if ( v6 )
      {
        CoTaskMemFree(*(LPVOID *)(v6 + 16));
        v8 = v7[3];
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        v18 = 0LL;
        v17 = (_QWORD **)(v7 + 6);
LABEL_20:
        while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(&v17) )
        {
          v11 = 0LL;
          v12 = *v17;
          if ( *v17 )
          {
            v13 = v18;
            while ( v12 != v18 )
            {
              v11 = v12;
              v12 = (_QWORD *)*v12;
              if ( !v12 )
                goto LABEL_20;
            }
            v14 = (_QWORD *)*v18;
            if ( v11 )
              *v11 = v14;
            else
              *v17 = v14;
            *v13 = 0LL;
            v18 = v11;
            if ( v12 )
              CZeroInitNew::operator delete(v12);
          }
        }
        v19[1] = 0LL;
        v19[0] = v7 + 5;
        while ( (unsigned int)CLinkedWalk<CIDLNode>::Step(v19) )
          CLinkedWalk<CIDLNode>::Delete(v19);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v7);
      }
      v2 = v15;
      v1 = v16;
    }
    v4 = i;
    v5 = v3 <= i;
    if ( v3 > i )
    {
      if ( v1 != (_QWORD *)*v2 )
      {
        v10 = (_QWORD *)CLinkedWalk<CIDLNode>::Remove(&v15);
        v1 = v16;
        v2 = v15;
        *v10 = 0LL;
        *v10 = *v21;
        *v21 = v10;
      }
      v5 = v3 <= v4;
    }
    if ( v5 )
      v3 = v4;
  }
}
