/*
 * XREFs of ??0CExplorerCommandOnUICommand@@QAE@PAUIUICommand@@@Z @ 0x69BBD839
 * Callers:
 *     ?CreateExplorerCommandFromUICommand@@YGJPAUIUICommand@@PAPAUIExplorerCommand@@@Z @ 0x69BBD9A5 (-CreateExplorerCommandFromUICommand@@YGJPAUIUICommand@@PAPAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CExplorerCommandOnUICommand *__thiscall CExplorerCommandOnUICommand::CExplorerCommandOnUICommand(
        CExplorerCommandOnUICommand *this,
        struct IUICommand *a2)
{
  *(_DWORD *)this = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 1) = &CExplorerCommandOnUICommand::`vftable'{for `IExplorerCommandWithBackgroundColor'};
  *((_DWORD *)this + 2) = &CExplorerCommandOnUICommand::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct IUICommand *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
