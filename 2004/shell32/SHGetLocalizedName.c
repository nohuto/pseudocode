/*
 * XREFs of SHGetLocalizedName @ 0x18022CFC0
 * Callers:
 *     CreateLinkToPidl @ 0x18022C364 (CreateLinkToPidl.c)
 *     ?GetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x180442A50 (-GetResourceDisplayName@CFSItemResources@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x1804792BC (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180063A20 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18022BDC4 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __stdcall SHGetLocalizedName(PCWSTR pszPath, PWSTR pszResModule, UINT cch, int *pidsRes)
{
  const struct _GUID *v8; // rdx
  HRESULT v9; // edi
  HRESULT LocalizableItemFromPath; // ebx
  void *v12; // [rsp+30h] [rbp-48h] BYREF

  v9 = SHCoInitialize();
  LocalizableItemFromPath = v9;
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    LocalizableItemFromPath = _GetLocalizableItemFromPath(pszPath, v8, &v12);
    if ( LocalizableItemFromPath >= 0 )
      LocalizableItemFromPath = (*(__int64 (__fastcall **)(void *, PWSTR, _QWORD, int *))(*(_QWORD *)v12 + 24LL))(
                                  v12,
                                  pszResModule,
                                  cch,
                                  pidsRes);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  }
  if ( !v9 )
    CoUninitialize();
  return LocalizableItemFromPath;
}
