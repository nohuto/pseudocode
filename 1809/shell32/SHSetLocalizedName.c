/*
 * XREFs of SHSetLocalizedName @ 0x180206500
 * Callers:
 *     CreateLinkToPidl @ 0x1802053E4 (CreateLinkToPidl.c)
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x18022AA78 (-CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?SetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x180423470 (-SetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x180450D94 (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800437B0 (-SHCoInitialize@@YAJXZ.c)
 *     SHCreateItemFromParsingName @ 0x180049CB0 (SHCreateItemFromParsingName.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     WriteSetupErrorLogEntry @ 0x1801F690C (WriteSetupErrorLogEntry.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x180203F48 (BindCtx_CreateWithObjectParam_3.c)
 *     ?SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z @ 0x18020499C (-SHSetLocalizedNameOnItem@@YAJPEAUIShellItem@@PEBGH@Z.c)
 */

HRESULT __stdcall SHSetLocalizedName(PCWSTR pszPath, PCWSTR pszResModule, int idsRes)
{
  HRESULT v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  HRESULT v9; // esi
  HRESULT v10; // ebx
  HRESULT v11; // eax
  int v12; // eax
  IBindCtx *pbc; // [rsp+20h] [rbp-48h] BYREF
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  v6 = SHCoInitialize();
  v9 = v6;
  v10 = v6;
  if ( v6 < 0 )
  {
    WriteSetupErrorLogEntry(
      (size_t *)L"SHSetLocalizedName failed SHCoInitialize: %s - 0x%08x\n",
      pszPath,
      (unsigned int)v6);
  }
  else
  {
    pbc = 0LL;
    v10 = BindCtx_CreateWithObjectParam_3(v8, v7, &pbc);
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      v11 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      v10 = v11;
      if ( v11 < 0 )
      {
        WriteSetupErrorLogEntry(
          (size_t *)L"SHSetLocalizedName failed SHCreateItemFromParsingName: %s - 0x%08x\n",
          pszPath,
          (unsigned int)v11);
      }
      else
      {
        v12 = SHSetLocalizedNameOnItem((struct IShellItem *)ppv, pszResModule, idsRes);
        v10 = v12;
        if ( v12 < 0 )
          WriteSetupErrorLogEntry(
            (size_t *)L"SHSetLocalizedName failed SHSetLocalizedNameOnItem: %s - 0x%08x\n",
            pszPath,
            (unsigned int)v12);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pbc);
  }
  if ( !v9 )
    CoUninitialize();
  return v10;
}
