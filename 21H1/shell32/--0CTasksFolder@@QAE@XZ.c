/*
 * XREFs of ??0CTasksFolder@@QAE@XZ @ 0x69B827DB
 * Callers:
 *     _CControlPanelTasks_CreateInstance@12 @ 0x69B84D70 (_CControlPanelTasks_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CTasksFolder *__thiscall CTasksFolder::CTasksFolder(CTasksFolder *this)
{
  CTasksFolder *result; // eax

  *(_DWORD *)this = &CTasksFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CTasksFolder::`vftable'{for `IPersistFolder2'};
  *((_DWORD *)this + 2) = &CTasksFolder::`vftable'{for `IContextMenuCB'};
  *((_DWORD *)this + 3) = &CTasksFolder::`vftable'{for `IControlPanelGrepEnumerator'};
  *((_DWORD *)this + 4) = &CTasksFolder::`vftable'{for `IUpdateIDList'};
  *((_DWORD *)this + 5) = &CTasksFolder::`vftable'{for `IThumbnailHandlerFactory'};
  *((_DWORD *)this + 6) = &CTasksFolder::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 8) = &CTasksFolder::`vftable'{for `CItemIDFactory<TASKIDL,587303731>'};
  *((_DWORD *)this + 10) = 1;
  return result;
}
