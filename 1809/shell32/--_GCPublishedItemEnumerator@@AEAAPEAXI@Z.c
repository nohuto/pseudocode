/*
 * XREFs of ??_GCPublishedItemEnumerator@@AEAAPEAXI@Z @ 0x180307DAC
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x18030A160 (-Release@CPublishedItemEnumerator@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180062710 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

CPublishedItemEnumerator *__fastcall CPublishedItemEnumerator::`scalar deleting destructor'(
        CPublishedItemEnumerator *this)
{
  *(_QWORD *)this = &CPublishedItemEnumerator::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CPublishedItemEnumerator::`vftable'{for `IFolderFilter'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 6)
                                                                                                  + 24LL));
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  if ( *((_QWORD *)this + 10) )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy((struct _DPA **)this + 10);
  CZeroInitNew::operator delete(this);
  return this;
}
