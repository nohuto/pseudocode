/*
 * XREFs of ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803F480C
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1803F3F10 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     PathComparePaths @ 0x180032DF0 (PathComparePaths.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ShellExecuteExW @ 0x18005E590 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x180069330 (SHCreateItemInKnownFolder.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x18043CBA4 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18055B5F8 (-ActivateApplicationForLaunchWithManager@@YAJPEAUIApplicationActivationManager@@PEBG11W4ACTIVATE.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1805731B8 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 *     ?GetPCSettingsFilePath@@YAJPEAGI@Z @ 0x180573444 (-GetPCSettingsFilePath@@YAJPEAGI@Z.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x1805734D4 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CExecuteAppIDAndActivationContext::_ExecuteSettingActivationContext(
        IUnknown **this,
        const unsigned __int16 *a2,
        struct IShellItem2 *a3,
        const struct _GUID *a4)
{
  unsigned int v8; // edx
  HRESULT PCSettingsPathForCurrentUser; // ebx
  HRESULT (__stdcall *GetDisplayName)(IShellItem2 *, SIGDN, LPWSTR *); // rbx
  const WCHAR *v11; // rbx
  unsigned __int8 v12; // di
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  LPITEMIDLIST v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-50h] BYREF
  LPCWCH lpString1; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  LPITEMIDLIST ppidl; // [rsp+D0h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR String2[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2F0h] [rbp+1F0h] BYREF

  PCSettingsPathForCurrentUser = GetPCSettingsPathForCurrentUser(pszPathOut, (unsigned int)a2);
  if ( PCSettingsPathForCurrentUser >= 0 )
  {
    PCSettingsPathForCurrentUser = GetPCSettingsFilePath(String2, v8);
    if ( PCSettingsPathForCurrentUser >= 0 )
    {
      lpString1 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      GetDisplayName = a3->lpVtbl->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      v27 = -1LL;
      v28 = -1LL;
      PCSettingsPathForCurrentUser = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, LPCWCH *))GetDisplayName)(
                                       a3,
                                       2147844096LL,
                                       &lpString1);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        v11 = lpString1;
        v12 = PathComparePaths(String2, lpString1);
        PCSettingsPathForCurrentUser = (((unsigned __int8)PathComparePaths(pszPathOut, v11) | v12) & 8) == 0
                                     ? 0x80070005
                                     : 0;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      if ( PCSettingsPathForCurrentUser >= 0 )
      {
        v13 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::PCSettings.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::PCSettings.Data1 )
          v13 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::PCSettings.Data4;
        if ( v13 )
        {
          v17 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPL.Data1 )
            v17 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPL.Data4;
          if ( !v17 )
            goto LABEL_39;
          v18 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
            v18 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
          if ( v18 )
          {
            v19 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ProjectionUI.Data1;
            if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ProjectionUI.Data1 )
              v19 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ProjectionUI.Data4;
            if ( v19 )
            {
              v21 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::CortanaSettings.Data1;
              if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::CortanaSettings.Data1 )
                v21 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::CortanaSettings.Data4;
              if ( v21 )
                return (unsigned int)-2147418113;
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = a2;
            }
            else
            {
              pExecInfo.cbSize = 112;
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = L"DisplaySwitch.exe";
            }
            pExecInfo.nShow = 1;
            pExecInfo.fMask = 512;
            if ( ShellExecuteExW(&pExecInfo) )
              return 0;
            return (unsigned int)ResultFromKnownLastError();
          }
          else
          {
LABEL_39:
            v22 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1;
            if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&PCSetting::HostID::ClassicCPLName.Data1 )
              v22 = *(_QWORD *)a4->Data4 - *(_QWORD *)PCSetting::HostID::ClassicCPLName.Data4;
            return (unsigned int)CControlPanelTasks::ExecuteTask(0LL, a2, v22 == 0, 0LL);
          }
        }
        lpString1 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
        v27 = -1LL;
        v28 = -1LL;
        PCSettingsPathForCurrentUser = GetPCSettingsCommandStringFromItem(v14, a3, &lpString1);
        if ( PCSettingsPathForCurrentUser >= 0 )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(
                 this[5],
                 &CLSID_ApplicationActivationManager,
                 &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                 &ppvOut) < 0 )
          {
            punk = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
            PCSettingsPathForCurrentUser = SHCreateItemInKnownFolder(
                                             &FOLDERID_AppsFolder,
                                             0,
                                             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                             (void **)&punk);
            if ( PCSettingsPathForCurrentUser >= 0 )
            {
              ppidl = 0LL;
              PCSettingsPathForCurrentUser = SHGetIDListFromObject(punk, &ppidl);
              if ( PCSettingsPathForCurrentUser >= 0 )
              {
                pExecInfo.cbSize = 112;
                memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
                pExecInfo.fMask = 67108876;
                pExecInfo.nShow = 1;
                pExecInfo.lpParameters = lpString1;
                pExecInfo.lpIDList = ppidl;
                if ( ShellExecuteExW(&pExecInfo) )
                  PCSettingsPathForCurrentUser = 0;
                else
                  PCSettingsPathForCurrentUser = ResultFromKnownLastError();
              }
              v16 = ppidl;
              ppidl = 0LL;
              CoTaskMemFree(v16);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
          }
          else
          {
            IUnknown_SetSite((IUnknown *)ppvOut, this[5]);
            PCSettingsPathForCurrentUser = ActivateApplicationForLaunchWithManager(ppvOut, v15, lpString1);
            IUnknown_SetSite((IUnknown *)ppvOut, 0LL);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      }
    }
  }
  return (unsigned int)PCSettingsPathForCurrentUser;
}
