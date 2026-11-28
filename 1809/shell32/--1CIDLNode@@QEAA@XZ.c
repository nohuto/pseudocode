/*
 * XREFs of ??1CIDLNode@@QEAA@XZ @ 0x1800A83C0
 * Callers:
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x1800A8260 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x18024B2AC (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x18024B358 (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18038F824 (--1CResultsFolder@@EEAA@XZ.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001A79C (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18024B8C4 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 */

void __fastcall CIDLNode::~CIDLNode(LPVOID *this)
{
  LPVOID v2; // rcx
  int v3; // eax
  int v4; // eax
  __int64 **v5; // rdx
  __int64 **v6; // rcx
  __int64 **v7; // r8
  __int64 *v8; // rax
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
    v5 = 0LL;
    v6 = (__int64 **)*i;
    if ( *i )
    {
      v7 = v10;
      while ( v6 != v10 )
      {
        v5 = v6;
        v6 = (__int64 **)*v6;
        if ( !v6 )
          goto LABEL_4;
      }
      v8 = *v10;
      if ( v5 )
        *v5 = v8;
      else
        *i = v8;
      *v7 = 0LL;
      v10 = v5;
      if ( v6 )
        CZeroInitNew::operator delete(v6);
    }
  }
  v10 = 0LL;
  for ( i = (__int64 **)(this + 4); ; CLinkedWalk<CIDLNode>::Delete(&i) )
  {
    LOBYTE(v4) = CLinkedWalk<CIDLNode>::Step(&i);
    if ( !v4 )
      break;
  }
}
