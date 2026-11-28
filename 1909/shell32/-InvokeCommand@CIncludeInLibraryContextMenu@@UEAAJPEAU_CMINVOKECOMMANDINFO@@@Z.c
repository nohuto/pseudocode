/*
 * XREFs of ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804C9130
 * Callers:
 *     <none>
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180054FB4 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804C8BCC (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804C8D9C (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x1804C9BB8 (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804C9CD4 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     CreateLibraryFromLocationAsync @ 0x1804D8190 (CreateLibraryFromLocationAsync.c)
 *     LibraryAddLocationWithUI @ 0x1804D82F4 (LibraryAddLocationWithUI.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu::InvokeCommand(
        CIncludeInLibraryContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  HRESULT LibraryFromLocationAsync; // ebx
  HMENU v5; // rcx
  __int64 v6; // r8
  IUnknown *v7; // rcx
  ULONG_PTR dwItemData; // rbx
  IUnknown *v9; // rcx
  const ITEMIDLIST *v10; // rcx
  int v12; // [rsp+30h] [rbp-D0h]
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v17[40]; // [rsp+B0h] [rbp-50h] BYREF

  mii.cbSize = 80;
  LibraryFromLocationAsync = -2147467259;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  v5 = (HMENU)*((_QWORD *)this + 3);
  mii.fMask = 32;
  if ( v5 && a2->lpVerb < (LPCSTR)0x10000 && GetMenuItemInfoW(v5, (UINT)a2->lpVerb, 1, &mii) )
  {
    v12 = 1;
    _Fire_CommandHandlerInvokeTelemetry(24576, 0, v6, 2, *((_QWORD *)this + 4), *((_QWORD *)this - 1), v12);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v17,
      (__int64)"AddLibraryLocation");
    v17[0] = &LibraryTelemetry::AddLibraryLocation::`vftable';
    LibraryTelemetry::AddLibraryLocation::StartActivity(v17, 1LL);
    v7 = (IUnknown *)*((_QWORD *)this - 1);
    dwItemData = mii.dwItemData;
    ppvOut = 0LL;
    IUnknown_QueryService(v7, &IID_INameSpaceTreeControl, &GUID_028212a3_b627_47e9_8856_c14265554e4f, &ppvOut);
    v9 = (IUnknown *)*((_QWORD *)this - 1);
    phwnd = 0LL;
    IUnknown_GetWindow(v9, &phwnd);
    if ( dwItemData && (v10 = *(const ITEMIDLIST **)(dwItemData + 16)) != 0LL )
    {
      LibraryFromLocationAsync = SHCreateItemFromIDList(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( LibraryFromLocationAsync >= 0 )
      {
        WinSqmSetDWORD(0LL, 6578LL, 1LL);
        LibraryFromLocationAsync = LibraryAddLocationWithUI(
                                     phwnd,
                                     (struct IUnknown *)ppvOut,
                                     (IUnknown *)ppv,
                                     *((struct IShellItem **)this + 4),
                                     (struct LibraryTelemetry::AddLibraryLocation *)v17);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else
    {
      WinSqmSetDWORD(0LL, 6578LL, 1LL);
      LibraryFromLocationAsync = CreateLibraryFromLocationAsync(
                                   phwnd,
                                   (struct IUnknown *)ppvOut,
                                   *((struct IShellItem **)this + 4),
                                   (struct LibraryTelemetry::AddLibraryLocation *)v17);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppvOut);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v17,
      (unsigned int)LibraryFromLocationAsync);
    LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v17);
  }
  return (unsigned int)LibraryFromLocationAsync;
}
