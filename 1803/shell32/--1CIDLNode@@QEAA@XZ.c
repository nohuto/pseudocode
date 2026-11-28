/*
 * XREFs of ??1CIDLNode@@QEAA@XZ @ 0x18014EF44
 * Callers:
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18014F020 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x180202B30 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18032B59C (--1CResultsFolder@@EEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800971B0 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18014F088 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 */

void __fastcall CIDLNode::~CIDLNode(LPVOID *this)
{
  LPVOID v2; // rcx
  int v3; // eax
  __int64 **v4; // rdx
  __int64 **v5; // rcx
  __int64 **v6; // r8
  __int64 *v7; // rax
  int v8; // eax
  __int64 **i; // [rsp+20h] [rbp-28h] BYREF
  __int64 **v10; // [rsp+28h] [rbp-20h]

  CoTaskMemFree(this[1]);
  v2 = this[2];
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  v10 = 0LL;
  i = (__int64 **)(this + 5);
LABEL_4:
  while ( 1 )
  {
    LOBYTE(v3) = CLinkedWalk<CIDLNode>::Step(&i);
    if ( !v3 )
      break;
    v4 = 0LL;
    v5 = (__int64 **)*i;
    if ( *i )
    {
      v6 = v10;
      while ( v5 != v10 )
      {
        v4 = v5;
        v5 = (__int64 **)*v5;
        if ( !v5 )
          goto LABEL_4;
      }
      v7 = *v10;
      if ( v4 )
        *v4 = v7;
      else
        *i = v7;
      *v6 = 0LL;
      v10 = v4;
      if ( v5 )
        CZeroInitNew::operator delete(v5);
    }
  }
  v10 = 0LL;
  for ( i = (__int64 **)(this + 4); ; CLinkedWalk<CIDLNode>::Delete(&i) )
  {
    LOBYTE(v8) = CLinkedWalk<CIDLNode>::Step(&i);
    if ( !v8 )
      break;
  }
}
