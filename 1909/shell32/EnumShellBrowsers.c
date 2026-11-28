/*
 * XREFs of EnumShellBrowsers @ 0x1804E719C
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x18002C260 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x1801AED5C (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x180250C00 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 *     RefreshBrowserLayout @ 0x180250E80 (RefreshBrowserLayout.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180405248 (OpenFolderIfNotAlreadyOpen.c)
 *     ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804D5178 (-ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804D7D6C (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x1804D8C84 (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b0e8c652a4ef6a264afd78af9ef2cda___::Run @ 0x1804E6EE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2b0e8c652a4ef6a264afd78af9ef2cda___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_726a8736f85bbeacf86600fa30a1e339___::Run @ 0x1804E6F00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_726a8736f85bbeacf86600fa30a1e339___--Run.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2540 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumShellBrowsers(__int64 (__fastcall *a1)(LONGLONG, __int64), __int64 a2)
{
  HRESULT Instance; // edi
  char v5; // bl
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+80h] [rbp+18h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+20h] BYREF

  punk = 0LL;
  Instance = CoCreateInstance(&CLSID_ShellWindows, 0LL, 5u, &GUID_85cb6900_4d95_11cf_960c_0080c7f4ee85, (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    ppvOut = 0LL;
    Instance = IUnknown_QueryService(
                 punk,
                 (const GUID *const)&SID_DesktopShellWindows,
                 &GUID_00020404_0000_0000_c000_000000000046,
                 &ppvOut);
    if ( Instance >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(void *, __int64, VARIANTARG *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               1LL,
               &pvarg) )
        {
          break;
        }
        v5 = a1(pvarg.llVal, a2);
        VariantClear(&pvarg);
      }
      while ( v5 );
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
  }
  if ( punk )
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return (unsigned int)Instance;
}
