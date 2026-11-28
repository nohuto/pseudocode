/*
 * XREFs of ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x1804B812C
 * Callers:
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x1804B8584 (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 * Callees:
 *     ?_GetKeyState@CSendToMenu@@AEAAKXZ @ 0x1800056D8 (-_GetKeyState@CSendToMenu@@AEAAKXZ.c)
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180008C20 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180036614 (-UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1801E6648 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1801E6A44 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSendToMenu::_DoDragDrop(
        __int64 a1,
        EdpHelpers *a2,
        IUnknown *a3,
        __int64 a4,
        unsigned int a5,
        struct IDataObject *a6)
{
  CSendToMenu *v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned int KeyState; // edi
  int v14; // eax
  unsigned __int64 v15; // r9
  struct IDataObject *v17; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v17 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  v10 = UnMarshalFromGIT(*(_DWORD *)(a1 + 60), &GUID_0000010e_0000_0000_c000_000000000046, (void **)&v17);
  if ( a5 )
    Fire_ExplorerTelemetryFromSiteWithDataObject(*(_QWORD *)(a1 + 8), a5, v11, (__int64)v17);
  if ( v10 < 0 )
  {
    v12 = 291LL;
LABEL_11:
    v15 = (unsigned int)v10;
    goto LABEL_12;
  }
  KeyState = CSendToMenu::_GetKeyState(v9);
  if ( KeyState == 1 )
  {
    KeyState = 9;
    v18 = 1;
    DataObj_SetBlob(v17, word_1806D54CC, &v18, 4u);
  }
  v14 = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(a2, a3, v17, a6);
  v10 = v14;
  if ( v14 < 0 )
  {
    v15 = (unsigned int)v14;
    v12 = 302LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)v15);
    goto LABEL_15;
  }
  *(_QWORD *)(a1 + 72) = a2;
  IUnknown_SetSite(a3, (IUnknown *)a1);
  v10 = SHSimulateDrop(a3, v17, KeyState, 0LL, 0LL);
  IUnknown_SetSite(a3, 0LL);
  if ( v10 < 0 )
  {
    v12 = 308LL;
    goto LABEL_11;
  }
  if ( v10 == 1 )
    ShellMessageBoxW(g_hinst, (HWND)a2, (LPCWSTR)0x766A, (LPCWSTR)0x7665, 0x30u);
LABEL_15:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v10;
}
