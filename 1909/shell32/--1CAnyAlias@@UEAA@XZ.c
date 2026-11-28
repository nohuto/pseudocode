/*
 * XREFs of ??1CAnyAlias@@UEAA@XZ @ 0x1800443AC
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ @ 0x180044374 (-Delete@-$CLinkedWalk@VCAnyAlias@@@@QEAAXXZ.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x1802561F8 (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 *     ??_GCAnyAlias@@UEAAPEAXI@Z @ 0x1802562B0 (--_GCAnyAlias@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAnyAlias::~CAnyAlias(LPVOID *this)
{
  LPVOID v2; // rcx

  *this = &CAnyAlias::`vftable';
  CoTaskMemFree(this[11]);
  v2 = this[12];
  this[12] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  CCollapsingClient::~CCollapsingClient((CCollapsingClient *)this);
}
