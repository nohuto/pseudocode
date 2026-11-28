/*
 * XREFs of ?Release@CMergedFldrDropTarget@@UEAAKXZ @ 0x1802CAF70
 * Callers:
 *     ?Release@CMergedFldrDropTarget@@W7EAAKXZ @ 0x1800F20A0 (-Release@CMergedFldrDropTarget@@W7EAAKXZ.c)
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x1802C87D8 (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMergedFldrDropTarget::Release(CMergedFldrDropTarget *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
    *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
