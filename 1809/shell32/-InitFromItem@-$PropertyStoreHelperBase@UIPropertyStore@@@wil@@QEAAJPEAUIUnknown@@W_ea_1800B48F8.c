/*
 * XREFs of ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800B48F8
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180022BC4 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x180046DAC (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803AA4E0 (-ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z.c)
 *     ?EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudFileSelectionCharacteristics@@@Z @ 0x1803C0EA8 (-EvaluateVerbStateForSelectionHelper@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAUCloudF.c)
 *     ?IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z @ 0x180421A50 (-IShellItem_GetItemOfflineStatus@@YAKPEAUIShellItem@@@Z.c)
 *     ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z @ 0x18043D3BC (-_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x18045C2D0 (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180475C38 (-_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 *     GetCommandsForItem @ 0x180476414 (GetCommandsForItem.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x180548B40 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF

  v5 = *a2;
  v13 = 0LL;
  v9 = (*v5)(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v13);
  if ( v9 >= 0 )
  {
    v10 = *a1;
    v11 = v13;
    if ( *a1 )
    {
      *a1 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 80LL))(
           v11,
           a4,
           a5,
           a3,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a1);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)v9;
}
