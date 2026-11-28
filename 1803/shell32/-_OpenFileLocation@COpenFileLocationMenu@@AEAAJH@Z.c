/*
 * XREFs of ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x1802922E8
 * Callers:
 *     ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180291960 (-InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18018DEEC (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     SHOpenFolderAndSelectItems @ 0x1802387D0 (SHOpenFolderAndSelectItems.c)
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1802919B8 (-NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x180291D88 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 */

__int64 __fastcall COpenFileLocationMenu::_OpenFileLocation(IUnknown **this, int a2)
{
  int LocationItem; // eax
  __int64 v5; // r8
  HRESULT v6; // ebx
  const ITEMIDLIST *v7; // rdi
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  HRESULT v10; // eax
  int v12; // [rsp+30h] [rbp-40h]
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  char v14; // [rsp+50h] [rbp-20h]
  IUnknown *punk; // [rsp+58h] [rbp-18h] BYREF
  LPCITEMIDLIST pidlFolder; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  LocationItem = COpenFileLocationMenu::_GetLocationItem(
                   (COpenFileLocationMenu *)this,
                   1,
                   (struct IShellItem2 **)&punk,
                   0LL);
  v6 = LocationItem;
  if ( LocationItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C,
      (__int64)"shell\\shell32\\opencontainingmenu.cpp",
      (const char *)(unsigned int)LocationItem);
    goto LABEL_19;
  }
  v12 = 1;
  _Fire_CommandHandlerInvokeTelemetry(0x3830u, 0, v5, 2, (__int64)punk, this[1], v12);
  if ( a2 && (int)NavigateAndSelectItem(this[1], punk) >= 0 )
  {
LABEL_18:
    v6 = 0;
    goto LABEL_19;
  }
  pidlFolder = 0LL;
  ppidl = 0LL;
  v14 = 1;
  v6 = SHGetIDListFromObject(punk, &ppidl);
  if ( v14 )
  {
    v7 = ppidl;
    if ( ppidl != pidlFolder )
    {
      if ( pidlFolder )
        CoTaskMemFree((LPVOID)pidlFolder);
      pidlFolder = v7;
    }
  }
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 313LL;
    goto LABEL_14;
  }
  v10 = SHOpenFolderAndSelectItems(pidlFolder, 0, 0LL, 0);
  v6 = v10;
  if ( v10 >= 0 )
  {
    if ( pidlFolder )
      CoTaskMemFree((LPVOID)pidlFolder);
    goto LABEL_18;
  }
  v8 = (unsigned int)v10;
  v9 = 314LL;
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\opencontainingmenu.cpp",
    (const char *)v8);
  if ( pidlFolder )
    CoTaskMemFree((LPVOID)pidlFolder);
LABEL_19:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)v6;
}
