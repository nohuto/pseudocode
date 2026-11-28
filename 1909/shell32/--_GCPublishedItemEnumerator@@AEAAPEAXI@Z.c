/*
 * XREFs of ??_GCPublishedItemEnumerator@@AEAAPEAXI@Z @ 0x18030D86C
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x18030FC20 (-Release@CPublishedItemEnumerator@@UEAAKXZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180082250 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
  operator delete(this);
  return this;
}
