/*
 * XREFs of ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x1800BA378
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180039020 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x1800C8DE0 (-Destroy@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ReleaseCurrentCollection(CListViewHost *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx

  v1 = (__int64 *)((char *)this + 904);
  v3 = *((_QWORD *)this + 113);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 120LL))(v3, *((unsigned int *)this + 228));
    *((_DWORD *)this + 228) = 0;
    SafeRelease<IUpdatableItemSet>(v1);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 136);
}
