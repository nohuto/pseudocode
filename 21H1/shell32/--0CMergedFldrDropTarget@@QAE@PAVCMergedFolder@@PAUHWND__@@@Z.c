/*
 * XREFs of ??0CMergedFldrDropTarget@@QAE@PAVCMergedFolder@@PAUHWND__@@@Z @ 0x69B620B8
 * Callers:
 *     ?CMergedFldrDropTarget_CreateInstance@@YGJPAVCMergedFolder@@PAUHWND__@@PAPAUIDropTarget@@@Z @ 0x69B6296B (-CMergedFldrDropTarget_CreateInstance@@YGJPAVCMergedFolder@@PAUHWND__@@PAPAUIDropTarget@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CMergedFldrDropTarget *__thiscall CMergedFldrDropTarget::CMergedFldrDropTarget(
        CMergedFldrDropTarget *this,
        struct CMergedFolder *a2,
        HWND a3)
{
  *((_DWORD *)this + 5) = 0;
  *(_DWORD *)this = &CMergedFldrDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CMergedFldrDropTarget::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 7) = a3;
  (*(void (__thiscall **)(_DWORD, struct CMergedFolder *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
