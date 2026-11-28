/*
 * XREFs of ??1CIDLNode@@QAE@XZ @ 0x69AAEC9A
 * Callers:
 *     ??1CIDLTree@@QAE@XZ @ 0x69AAED41 (--1CIDLTree@@QAE@XZ.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QAEPAXI@Z @ 0x69AAEDCC (--_G-$CLinkedNode@VCIDLNode@@@@QAEPAXI@Z.c)
 *     ??_GCIDLTree@@QAEPAXI@Z @ 0x69AAEE47 (--_GCIDLTree@@QAEPAXI@Z.c)
 *     ??1CResultsFolder@@EAE@XZ @ 0x69BB1B75 (--1CResultsFolder@@EAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLData@@@@QAEHXZ @ 0x699451D2 (-Step@-$CLinkedWalk@VCIDLData@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QAEXXZ @ 0x69AAF26E (-Delete@-$CLinkedWalk@VCIDLData@@@@QAEXXZ.c)
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QAEXXZ @ 0x69AAF282 (-Delete@-$CLinkedWalk@VCIDLNode@@@@QAEXXZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QAEHXZ @ 0x69AB0F9B (-Step@-$CLinkedWalk@VCIDLNode@@@@QAEHXZ.c)
 */

void __thiscall CIDLNode::~CIDLNode(LPVOID *this)
{
  LPVOID v2; // ecx
  char *i; // [esp+Ch] [ebp-18h] BYREF
  int v4; // [esp+10h] [ebp-14h]

  CoTaskMemFree(this[1]);
  v2 = this[2];
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), this[2]);
  v4 = 0;
  for ( i = (char *)(this + 5); CLinkedWalk<CIDLData>::Step(&i); CLinkedWalk<CIDLData>::Delete(&i) )
    ;
  v4 = 0;
  for ( i = (char *)(this + 4); CLinkedWalk<CIDLNode>::Step(&i); CLinkedWalk<CIDLNode>::Delete(&i) )
    ;
}
