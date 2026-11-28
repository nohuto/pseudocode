/*
 * XREFs of ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x180548958
 * Callers:
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180548A28 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x180548B40 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DetermineHostMode(IUnknown *punk, HWND a2, enum EC_HOST_UI_MODE *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut[4]; // [rsp+28h] [rbp-20h] BYREF

  ppvOut[0] = 0LL;
  *(_DWORD *)a3 = 2;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppvOut);
  if ( IUnknown_QueryService(
         punk,
         (const GUID *const)&SID_URLExecutionContext,
         &GUID_00000000_0000_0000_c000_000000000046,
         ppvOut) < 0 )
  {
    v6 = 0;
  }
  else
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut[0])(
           ppvOut[0],
           &GUID_f88ddd9c_e19f_4ffb_9bf7_6199f8e45940,
           &v8) < 0
      || (v6 = (*(__int64 (__fastcall **)(__int64, HWND, enum EC_HOST_UI_MODE *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3),
          v6 < 0) )
    {
      *(_DWORD *)a3 = 2;
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)ppvOut);
  return (unsigned int)v6;
}
