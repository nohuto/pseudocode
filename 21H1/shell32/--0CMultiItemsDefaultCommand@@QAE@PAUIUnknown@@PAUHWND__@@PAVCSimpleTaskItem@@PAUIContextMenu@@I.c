/*
 * XREFs of ??0CMultiItemsDefaultCommand@@QAE@PAUIUnknown@@PAUHWND__@@PAVCSimpleTaskItem@@PAUIContextMenu@@I@Z @ 0x69A96D0E
 * Callers:
 *     ?Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z @ 0x69A97CF0 (-Create_MultiItemsDefaultCommand@@YGJPAUIUnknown@@PAUIShellItemArray@@PBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z @ 0x69A8D85F (--0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z.c)
 */

CMultiItemsDefaultCommand *__thiscall CMultiItemsDefaultCommand::CMultiItemsDefaultCommand(
        CMultiItemsDefaultCommand *this,
        struct IUnknown *a2,
        HWND a3,
        struct CSimpleTaskItem *a4,
        struct IContextMenu *a5,
        unsigned int a6)
{
  CSimpleUICommand::CSimpleUICommand(this, a2, a4, 0, this);
  *(_DWORD *)this = &CMultiItemsDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CMultiItemsDefaultCommand::`vftable'{for `IUICommand2'};
  *((_DWORD *)this + 8) = a5;
  if ( a5 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IContextMenu *), struct IContextMenu *))a5->lpVtbl->AddRef)(
      a5->lpVtbl->AddRef,
      a5);
  *((_DWORD *)this + 9) = a3;
  *((_DWORD *)this + 10) = a6;
  return this;
}
