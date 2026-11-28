/*
 * XREFs of ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ @ 0x18006AE98
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ @ 0x180073230 (-Destroy@CListViewHost@@UEAAJXZ.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800770A0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ReleaseCurrentCollection(CListViewHost *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx

  v1 = (__int64 *)((char *)this + 888);
  v3 = *((_QWORD *)this + 111);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 120LL))(v3, *((unsigned int *)this + 224));
    *((_DWORD *)this + 224) = 0;
    SafeRelease<IItemCollection>(v1);
  }
  SafeRelease<IShellItemArray>((char *)this + 1072);
}
