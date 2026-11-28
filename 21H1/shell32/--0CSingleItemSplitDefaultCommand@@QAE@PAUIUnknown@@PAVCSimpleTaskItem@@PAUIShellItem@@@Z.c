/*
 * XREFs of ??0CSingleItemSplitDefaultCommand@@QAE@PAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@@Z @ 0x69A96F79
 * Callers:
 *     ?Create_SingleItemSplitDefaultCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69A97EDE (-Create_SingleItemSplitDefaultCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@ABU_GU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z @ 0x69A8D85F (--0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z.c)
 */

CSingleItemSplitDefaultCommand *__thiscall CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand(
        CSingleItemSplitDefaultCommand *this,
        struct IUnknown *a2,
        struct CSimpleTaskItem *a3,
        struct IShellItem *a4)
{
  CSimpleUICommand::CSimpleUICommand(this, a2, a3, 3, this);
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 8) = a4;
  *(_DWORD *)this = &CSingleItemSplitDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CSingleItemSplitDefaultCommand::`vftable'{for `IUICommand2'};
  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))a4->lpVtbl->AddRef)(
    a4->lpVtbl->AddRef,
    a4);
  return this;
}
