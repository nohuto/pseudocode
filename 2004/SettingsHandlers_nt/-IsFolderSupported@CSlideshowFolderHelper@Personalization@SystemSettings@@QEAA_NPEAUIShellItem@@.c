/*
 * XREFs of ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x1801373FC
 * Callers:
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180129570 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@Z @ 0x180133640 (-IsFolderSupported@CSlideshowSingleton@Personalization@SystemSettings@@UEAA_NPEAUIShellItem@@_N@.c)
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18010018C (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetIdentityItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801354FC (-GetIdentityItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x180135A54 (-IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z.c)
 *     GetTopLevelNamespaceItem @ 0x1801C8128 (GetTopLevelNamespaceItem.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellItem *a2,
        char a3)
{
  bool v5; // bl
  struct IBindCtx *v6; // rdx
  const struct _GUID *v7; // r8
  BOOL IsNetworkPathW; // edi
  int v9; // ebx
  _QWORD *v10; // rcx
  const char *v12; // [rsp+28h] [rbp-48h]
  _QWORD *v13; // [rsp+30h] [rbp-40h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  void *v16[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v16[1] = (void *)-2LL;
  v5 = 0;
  v13 = 0LL;
  if ( (int)GetTopLevelNamespaceItem(a2, &v13) >= 0
    && (*(int (__fastcall **)(_QWORD *, const PROPERTYKEY *, __int64 *))(*v13 + 112LL))(v13, &PKEY_NamespaceCLSID, &v17) >= 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    LOBYTE(v6) = ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(
                   a2,
                   2147844096LL,
                   &pv) >= 0;
    if ( a3 || v17 == *(_QWORD *)&CLSID_UsersLibrariesFolder.Data1 && v18 == *(_QWORD *)CLSID_UsersLibrariesFolder.Data4 )
    {
      v5 = 1;
    }
    else if ( v17 == *(_QWORD *)&CLSID_OtherUsersFolder.Data1 && v18 == *(_QWORD *)CLSID_OtherUsersFolder.Data4
           || v17 == *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1
           && v18 == *(_QWORD *)CLSID_NetworkExplorerFolder.Data4 )
    {
      v5 = 0;
    }
    else if ( (_BYTE)v6
           && (v17 == *(_QWORD *)&CLSID_MyComputer.Data1 && v18 == *(_QWORD *)CLSID_MyComputer.Data4
            || SystemSettings::Personalization::IsCloudBrandNameFolder((LPCWSTR)pv, (const unsigned __int16 *)v6)) )
    {
      IsNetworkPathW = 0;
      pszPath = 0LL;
      if ( (int)GetIdentityItem(a2, v6, v7, v16) >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v16[0] + 40LL))(
               v16[0],
               2147647488LL,
               &pszPath);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16[0] + 16LL))(v16[0]);
        if ( v9 >= 0 )
        {
          IsNetworkPathW = PathIsNetworkPathW(pszPath);
          CoTaskMemFree((LPVOID)pszPath);
        }
      }
      v5 = !IsNetworkPathW;
    }
    else
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x419,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
        (const char *)0x80004001LL,
        (__int64)"Unhandled Folder Picker namespace.  This code needs to be updated to explicitly allow or disallow it.",
        v12);
    }
    CoTaskMemFree(pv);
  }
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v10 + 16LL))(v10, *v10);
  }
  return v5;
}
