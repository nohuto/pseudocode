/*
 * XREFs of IPropertyStore_GetString @ 0x1800035B8
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180002EB0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18000C1C0 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 *     ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180019790 (-GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802488D0 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1802F4910 (-Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180335F7C (-_GetUsersFilesDescriptionForIDList@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     ?_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180356B78 (-_GetAppletDescriptionFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180356DC0 (-_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180484F24 (-_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804CBEF4 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1804CE9D4 (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     SHUserGetPasswordHint @ 0x1804E3A70 (SHUserGetPasswordHint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IPropertyStore_GetString(__int64 a1, __int64 a2, PWSTR *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &propvar);
  if ( v4 >= 0 )
  {
    if ( propvar.vt )
      v4 = PropVariantToStringAlloc(&propvar, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&propvar);
  }
  return (unsigned int)v4;
}
