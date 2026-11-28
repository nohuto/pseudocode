/*
 * XREFs of ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x180539A68
 * Callers:
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x1805395D0 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 *     ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180539620 (-DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDelegateDropTarget::_ReleaseCurrentDropTarget(CDelegateDropTarget *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 24);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    SafeRelease<IShellView>(v1);
  }
}
