/*
 * XREFs of ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804C7FC0
 * Callers:
 *     <none>
 * Callees:
 *     s_GetShellItemBasedOnSelectionModel @ 0x180020B9C (s_GetShellItemBasedOnSelectionModel.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18002C880 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180080338 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     CreateLibraryFromLocationAsync @ 0x1804D8740 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804D88A4 (LibraryAddLocationWithUI.c)
 */

__int64 __fastcall CIncludeInLibraryCommand::Invoke(
        struct IUnknown **this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int ShellItemBasedOnSelectionModel; // ebx
  __int64 v5; // r8
  IUnknown *v6; // rcx
  IUnknown *v7; // rcx
  IUnknown *v8; // rcx
  int v10; // [rsp+30h] [rbp-40h]
  HWND phwnd; // [rsp+40h] [rbp-30h] BYREF
  struct IShellItem *v12; // [rsp+48h] [rbp-28h] BYREF
  void *v13; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  v12 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(a2, *(this - 1), 7, &v12);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    v10 = 1;
    _Fire_CommandHandlerInvokeTelemetry(24576, 0, v5, 2, (__int64)v12, (__int64)*(this - 1), v10);
    v6 = *(this - 1);
    phwnd = 0LL;
    IUnknown_GetWindow(v6, &phwnd);
    if ( this[2] )
    {
      WinSqmSetDWORD(0LL, 6578LL, 7LL);
      ShellItemBasedOnSelectionModel = LibraryAddLocationWithUI(phwnd, *(this - 1), this[2], v12, 0LL);
    }
    else
    {
      v7 = *(this - 1);
      ppvOut = 0LL;
      ShellItemBasedOnSelectionModel = IUnknown_QueryService(
                                         v7,
                                         &IID_INameSpaceTreeControl,
                                         &GUID_028212a3_b627_47e9_8856_c14265554e4f,
                                         &ppvOut);
      if ( ShellItemBasedOnSelectionModel >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 7LL);
        ShellItemBasedOnSelectionModel = CreateLibraryFromLocationAsync(phwnd, (struct IUnknown *)ppvOut, v12, 0LL);
        if ( ShellItemBasedOnSelectionModel >= 0 )
        {
          v8 = *(this - 1);
          v13 = 0LL;
          ShellItemBasedOnSelectionModel = IUnknown_QueryService(
                                             v8,
                                             &GUID_3d5d8c60_21e4_4b03_83b8_c73f8c940078,
                                             &GUID_acd9b67a_ceab_4c6c_90a1_e857c659e39d,
                                             &v13);
          if ( ShellItemBasedOnSelectionModel >= 0 )
            ShellItemBasedOnSelectionModel = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v13 + 24LL))(
                                               v13,
                                               6LL);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
        }
      }
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
