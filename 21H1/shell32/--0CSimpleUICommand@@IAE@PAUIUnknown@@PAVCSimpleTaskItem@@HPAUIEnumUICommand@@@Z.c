/*
 * XREFs of ??0CSimpleUICommand@@IAE@PAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@@Z @ 0x69A8D85F
 * Callers:
 *     ?Create_SimpleUICommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@ABU_GUID@@PAPAX@Z @ 0x69A8DD69 (-Create_SimpleUICommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HPAUIEnumUICommand@@ABU_GUID@@PAPAX.c)
 *     ??0CMultiItemsDefaultCommand@@QAE@PAUIUnknown@@PAUHWND__@@PAVCSimpleTaskItem@@PAUIContextMenu@@I@Z @ 0x69A96D0E (--0CMultiItemsDefaultCommand@@QAE@PAUIUnknown@@PAUHWND__@@PAVCSimpleTaskItem@@PAUIContextMenu@@I.c)
 *     ??0CSimpleUICommandWithBackgroundColor@@QAE@PAUIUnknown@@PAVCSimpleTaskItem@@HK@Z @ 0x69A96F3E (--0CSimpleUICommandWithBackgroundColor@@QAE@PAUIUnknown@@PAVCSimpleTaskItem@@HK@Z.c)
 *     ??0CSingleItemSplitDefaultCommand@@QAE@PAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@@Z @ 0x69A96F79 (--0CSingleItemSplitDefaultCommand@@QAE@PAUIUnknown@@PAVCSimpleTaskItem@@PAUIShellItem@@@Z.c)
 *     ?Create_SearchStoreCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HABU_GUID@@PAPAX@Z @ 0x69A97DF8 (-Create_SearchStoreCommand@@YGJPAUIUnknown@@PAVCSimpleTaskItem@@HABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CSimpleUICommand *__thiscall CSimpleUICommand::CSimpleUICommand(
        CSimpleUICommand *this,
        struct IUnknown *a2,
        struct CSimpleTaskItem *a3,
        int a4,
        struct IEnumUICommand *a5)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 5) = a4;
  *(_DWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 7) = 1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  _InterlockedIncrement((volatile signed __int32 *)a3 + 7);
  if ( a2 )
  {
    *((_DWORD *)this + 3) = a2;
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a2->AddRef)(a2->AddRef, a2);
  }
  return this;
}
