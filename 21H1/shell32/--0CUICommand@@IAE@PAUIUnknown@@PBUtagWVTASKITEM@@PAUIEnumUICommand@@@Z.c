/*
 * XREFs of ??0CUICommand@@IAE@PAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@@Z @ 0x698C864E
 * Callers:
 *     ?Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z @ 0x698C85B7 (-Create_IUICommandEx@@YGJPAUIUnknown@@PBUtagWVTASKITEM@@PAUIEnumUICommand@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CUICommand *__thiscall CUICommand::CUICommand(
        CUICommand *this,
        struct IUnknown *a2,
        const struct tagWVTASKITEM *a3,
        struct IEnumUICommand *a4)
{
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 4) = &CObjectWithSite::`vftable';
  *((_DWORD *)this + 5) = 0;
  *(_DWORD *)this = &CUICommand::`vftable'{for `CWVTASKITEM'};
  *((_DWORD *)this + 1) = &CUICommand::`vftable'{for `IUIElement'};
  *((_DWORD *)this + 4) = &CUICommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 6) = &CUICommand::`vftable'{for `IUICommand2'};
  *((_DWORD *)this + 7) = &CUICommand::`vftable'{for `IExplorerCommand'};
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 9) = a4;
  if ( a4 )
  {
    (*(void (__thiscall **)(_DWORD, struct IEnumUICommand *))(*(_DWORD *)a4 + 4))(*(_DWORD *)(*(_DWORD *)a4 + 4), a4);
    *((_DWORD *)this + 10) |= 1u;
  }
  *((_DWORD *)this + 8) = a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
  return this;
}
