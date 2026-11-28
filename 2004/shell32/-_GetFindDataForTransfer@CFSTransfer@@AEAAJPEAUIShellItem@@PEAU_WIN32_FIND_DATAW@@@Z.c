/*
 * XREFs of ?_GetFindDataForTransfer@CFSTransfer@@AEAAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180447584
 * Callers:
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1804485C4 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$GetBuffer@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAXI@Z @ 0x180295A28 (--$GetBuffer@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x1802975B4 (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::_GetFindDataForTransfer(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, GUID *, __int64 *); // rdi
  int Data; // ebx
  PROPERTYKEY v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF

  v11 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v11) < 0 )
    goto LABEL_5;
  v10 = 0LL;
  v5 = v11;
  v6 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 64LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  Data = v6(v5, 4LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v10);
  if ( Data >= 0 )
  {
    v9 = PKEY_FindData;
    Data = wil::PropertyStoreHelperBase<IPropertyStore>::GetBuffer<_tagpropertykey>(&v10, (__int128 *)&v9, a3);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  if ( Data < 0 )
LABEL_5:
    Data = IShellItem_GetFindData(a2, a3);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  return (unsigned int)Data;
}
