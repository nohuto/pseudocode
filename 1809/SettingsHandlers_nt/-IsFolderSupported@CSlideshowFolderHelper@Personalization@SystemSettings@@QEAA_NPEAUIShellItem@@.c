/*
 * XREFs of ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x1801A06A4
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180192B00 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z @ 0x18019D8A0 (-IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180160AD4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x1801A05CC (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1801A08E4 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     GetTopLevelNamespaceItem @ 0x18020AFA4 (GetTopLevelNamespaceItem.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellItem *a2,
        char a3)
{
  bool v5; // bl
  const unsigned __int16 *v6; // rdx
  const char *v8; // [rsp+28h] [rbp-38h]
  __int64 v9; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  pv[1] = (LPVOID)-2LL;
  v5 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( (int)GetTopLevelNamespaceItem(a2, &v9) >= 0
    && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64 *))(*(_QWORD *)v9 + 112LL))(
         v9,
         &PKEY_NamespaceCLSID,
         &v11) >= 0 )
  {
    pv[0] = 0LL;
    CoTaskMemFree(0LL);
    LOBYTE(v6) = ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
                   a2,
                   2147844096LL,
                   pv) >= 0;
    if ( a3 || v11 == *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1 && v12 == *(_QWORD *)CLSID_UsersLibrariesFolder.Data4 )
    {
      v5 = 1;
    }
    else if ( (v11 != *(_QWORD *)&CLSID_OtherUsersFolder.Data1 || v12 != *(_QWORD *)CLSID_OtherUsersFolder.Data4)
           && (v11 != *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1
            || v12 != *(_QWORD *)CLSID_NetworkExplorerFolder.Data4) )
    {
      if ( (_BYTE)v6
        && (v11 == *(_QWORD *)&CLSID_MyComputer.Data1 && v12 == *(_QWORD *)CLSID_MyComputer.Data4
         || SystemSettings::Personalization::IsCloudBrandNameFolder((LPCWSTR)pv[0], v6)) )
      {
        v5 = (unsigned int)IsNetworkItem(a2) == 0;
      }
      else
      {
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (unsigned __int16 *)0x419,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
          (const char *)0x80004001LL,
          (unsigned __int64)"Unhandled Folder Picker namespace.  This code needs to be updated to explicitly allow or disallow it.",
          v8);
      }
    }
    CoTaskMemFree(pv[0]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v5;
}
