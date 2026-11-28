/*
 * XREFs of ?IShellItem_IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1802AEFB4
 * Callers:
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x1802AE89C (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x1802B34B4 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802C7CF0 (-ShouldAllowAccessToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall IShellItem_IsApp(struct IShellItem *a1)
{
  char v2; // di
  __int64 v3; // rax
  __int64 v5[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF

  v5[1] = -2LL;
  v2 = 0;
  v5[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_000214e6_0000_0000_c000_000000000046,
         v5) >= 0
    && (int)IUnknown_GetClassID(v5[0], v6) >= 0 )
  {
    v3 = v6[0] - *(_QWORD *)&CLSID_AppInstanceFolder.Data1;
    if ( v6[0] == *(_QWORD *)&CLSID_AppInstanceFolder.Data1 )
      v3 = v6[1] - *(_QWORD *)CLSID_AppInstanceFolder.Data4;
    if ( !v3 )
      v2 = 1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  return v2;
}
