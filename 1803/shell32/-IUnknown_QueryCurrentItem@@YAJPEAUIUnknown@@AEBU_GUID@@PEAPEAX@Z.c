/*
 * XREFs of ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A7E70
 * Callers:
 *     CanDoNewFolderInFolderFromSite @ 0x1800A7E34 (CanDoNewFolderInFolderFromSite.c)
 *     ?GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1801D23FC (-GetCurrentWordWheelText@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x1801E72C8 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801EAF20 (-_CanIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z @ 0x1801ED704 (-_IsCDInLiveFileSystemMode@@YAJPEAUIUnknown@@PEAH@Z.c)
 *     ?_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1801EDEE0 (-_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ @ 0x1802677EC (-_AddLocationInBrowser@CCommonPlaceFolder@@AEAAJXZ.c)
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x1803902F0 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x1803906A8 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 *     ?_ConnectToBrowser@CBarrierPage@@AEAAJXZ @ 0x180390744 (-_ConnectToBrowser@CBarrierPage@@AEAAJXZ.c)
 *     ?_RemoveComputer@COfflineMachinePage@@AEAAXXZ @ 0x180390ABC (-_RemoveComputer@COfflineMachinePage@@AEAAXXZ.c)
 *     ?_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ @ 0x180390B9C (-_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ.c)
 *     ?_WakeComputer@COfflineMachinePage@@AEAAXXZ @ 0x180390D58 (-_WakeComputer@COfflineMachinePage@@AEAAXXZ.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007A540 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A8890 (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_QueryCurrentItem(struct IUnknown *a1, const struct _GUID *a2, struct IShellItemArray **a3)
{
  __int64 (__fastcall *v5)(CDefView *, const struct _GUID *, struct IShellItemArray **); // rax
  int Folder; // eax
  int v7; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) < 0
    || ((v5 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, struct IShellItemArray **))(*(_QWORD *)ppvOut + 40LL),
         v5 != CDefView::GetFolder)
      ? (Folder = v5((CDefView *)ppvOut, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3))
      : (Folder = CDefView::GetFolder((CDefView *)ppvOut, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3)),
        v7 = Folder,
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
        v7 < 0) )
  {
    v7 = IUnknown_QueryShellBrowser(a1, &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &v10);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellItemArray **))(*(_QWORD *)v10 + 32LL))(
             v10,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}
