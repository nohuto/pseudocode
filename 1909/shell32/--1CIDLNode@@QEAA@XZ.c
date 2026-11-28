/*
 * XREFs of ??1CIDLNode@@QEAA@XZ @ 0x18002F8D8
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18002F8A0 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x180251070 (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ??_GCIDLTree@@QEAAPEAXI@Z @ 0x18025112C (--_GCIDLTree@@QEAAPEAXI@Z.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18038D718 (--1CResultsFolder@@EEAA@XZ.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18000F918 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ @ 0x18002F8A0 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x1802516B4 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 */

void __fastcall CIDLNode::~CIDLNode(LPVOID *this)
{
  LPVOID v2; // rcx
  int v3; // eax
  int v4; // eax
  __int64 **i; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  CoTaskMemFree(this[1]);
  v2 = this[2];
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  v6 = 0LL;
  for ( i = (__int64 **)(this + 5); ; CLinkedWalk<CIDLData>::Delete(&i) )
  {
    LOBYTE(v3) = CLinkedWalk<CIDLNode>::Step(&i);
    if ( !v3 )
      break;
  }
  v6 = 0LL;
  i = (__int64 **)(this + 4);
  while ( 1 )
  {
    LOBYTE(v4) = CLinkedWalk<CIDLNode>::Step(&i);
    if ( !v4 )
      break;
    CLinkedWalk<CIDLNode>::Delete();
  }
}
