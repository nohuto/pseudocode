/*
 * XREFs of ILCreateFromPathEx @ 0x1802470E8
 * Callers:
 *     ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801A7640 (-CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801A84F0 (-DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x1801AB6D0 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801AFE64 (-_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B1334 (-_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B13B8 (-_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801B1420 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHObjectProperties @ 0x1801E36E0 (SHObjectProperties.c)
 *     GetCachedIniForFolder @ 0x1801F271C (GetCachedIniForFolder.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801F78F0 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180237BA0 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ILCreateFromPathA @ 0x180247060 (ILCreateFromPathA.c)
 *     ILCreateFromPathW @ 0x180247190 (ILCreateFromPathW.c)
 *     SHILCreateFromPath @ 0x180247510 (SHILCreateFromPath.c)
 *     _FormatThreadProc @ 0x180281640 (_FormatThreadProc.c)
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180330FB0 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18033E118 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x180371300 (-CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x180371F30 (-_EnsureDirectory@CDynamicStorage@@AEAAJXZ.c)
 *     ?_Init@CInsertDiscDialog@@AEAAJXZ @ 0x1804060DC (-_Init@CInsertDiscDialog@@AEAAJXZ.c)
 *     ?_EnsureIDList@CRecycleBinBase@@IEAAJXZ @ 0x18046FEE8 (-_EnsureIDList@CRecycleBinBase@@IEAAJXZ.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x18047FCE0 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x180492390 (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 *     ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z @ 0x1804944D8 (-_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z.c)
 *     OpenGroup @ 0x180494E18 (OpenGroup.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x1805074AC (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 * Callees:
 *     SHParseDisplayName @ 0x180042810 (SHParseDisplayName.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z @ 0x180246E24 (-_CFPBindCtx@@YAJPEAUIUnknown@@W4ILCREATE_FLAGS@@PEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall ILCreateFromPathEx(PCWSTR pszName, __int64 a2, int a3, LPITEMIDLIST *a4, SFGAOF *psfgaoOut)
{
  SFGAOF v5; // ebx
  int v8; // esi
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  *a4 = 0LL;
  pbc = 0LL;
  v8 = _CFPBindCtx((__int64)pszName, a3, &pbc);
  if ( v8 >= 0 )
  {
    if ( psfgaoOut )
      v5 = *psfgaoOut;
    v8 = SHParseDisplayName(pszName, pbc, a4, v5, psfgaoOut);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pbc);
  return (unsigned int)v8;
}
