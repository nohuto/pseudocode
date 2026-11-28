/*
 * XREFs of ??0CMergedFldrDropTarget@@QEAA@PEAVCMergedFolder@@PEAUHWND__@@@Z @ 0x1802C7F7C
 * Callers:
 *     ?CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x1802C87D8 (-CMergedFldrDropTarget_CreateInstance@@YAJPEAVCMergedFolder@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CMergedFldrDropTarget *__fastcall CMergedFldrDropTarget::CMergedFldrDropTarget(
        CMergedFldrDropTarget *this,
        struct CMergedFolder *a2,
        HWND a3)
{
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 7) = a3;
  (*(void (__fastcall **)(struct CMergedFolder *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
