/*
 * XREFs of ??0CCDBurnTaskInfo@@QAE@PAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69C605A9
 * Callers:
 *     ?EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C60662 (-EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

CCDBurnTaskInfo *__userpurge CCDBurnTaskInfo::CCDBurnTaskInfo@<eax>(
        CCDBurnTaskInfo *this@<ecx>,
        int a2@<esi>,
        HWND a3,
        struct IUnknown *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        int a6)
{
  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 3) = a4;
  *(_DWORD *)this = &CCDBurnTaskInfo::`vftable';
  *((_DWORD *)this + 4) = a6;
  *((_DWORD *)this + 5) = 1;
  SHILClone((_DWORD *)this + 2, (unsigned __int16 *)a5, a2);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 3) + 4),
    *((_DWORD *)this + 3));
  return this;
}
