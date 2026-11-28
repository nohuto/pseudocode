/*
 * XREFs of ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C
 * Callers:
 *     ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18001AF88 (-HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180029A8C (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z @ 0x18002A390 (-_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z.c)
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x18002B670 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180032EF8 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z @ 0x1800330E0 (-TranslateAliasWithEvent@@YAPEAU_ITEMIDLIST_ABSOLUTE@@JPEBU1@00@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800372F0 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x180037910 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x18005D510 (Shell_GetCachedImageIndexW.c)
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18005E4A0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z @ 0x18005EA00 (-LookupBackIconIndex@CIconCache@@QEAAHPEBGHI@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x18005F12C (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x18005F1D4 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x180067DEC (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ?SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18009F04C (-SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A0688 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BC950 (-Initialize@CControlPanelCategoryFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHILCombineParentAndFirst @ 0x1800BD17C (SHILCombineParentAndFirst.c)
 *     ?_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801755FC (-_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x180176904 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ILAppendID @ 0x1801FEB20 (ILAppendID.c)
 *     ILSaveToStream @ 0x1801FF080 (ILSaveToStream.c)
 *     ?_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z @ 0x180205F10 (-_SaveHistory@CExplorerBrowser@@AEAAJPEAUIStream@@@Z.c)
 *     ??$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18020AB5C (--$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEBU_IT.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802AEEC4 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1802BEF58 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1802CC3B0 (-_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z.c)
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z @ 0x1802CDB60 (-_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x180304600 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?ILBitsIsEqual@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18032CE88 (-ILBitsIsEqual@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z @ 0x18032DF90 (-_AddDataToIDList@CResultsFolder@@AEAAJPEFBU_ITEMID_CHILD@@HPEAPEAU2@@Z.c)
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z @ 0x18032E108 (-_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z.c)
 *     ?GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18034F8E0 (-GetSizeMax@CByValueConfirmationInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x18034F990 (-GetSizeMax@CByValueSingleConflictInterrupt@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 *     ?CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803F0C20 (-CompareIDs@CHomeGroupUserGroupedFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1804104A0 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     SHCoCreateCreateIDListChildBindCtx @ 0x180473BD4 (SHCoCreateCreateIDListChildBindCtx.c)
 *     IPropertyStore_SetIDList @ 0x180477F14 (IPropertyStore_SetIDList.c)
 *     ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x18048663C (-GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z.c)
 *     ?OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFolder2@@@Z @ 0x1804901C0 (-OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFo.c)
 *     InitVariantFromIDList @ 0x1804B177C (InitVariantFromIDList.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x1804C15C8 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ILGetSizeAndDepth(const struct _ITEMIDLIST_RELATIVE *a1, unsigned int *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // r9
  unsigned int v3; // r10d
  unsigned int v4; // r8d

  v2 = a1;
  v3 = 0;
  v4 = 0;
  if ( a1 )
  {
    v4 = 2;
    do
    {
      if ( !*(_WORD *)v2 )
        break;
      ++v3;
      v4 += *(unsigned __int16 *)v2;
      v2 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v2 + *(unsigned __int16 *)v2);
    }
    while ( v2 );
  }
  if ( a2 )
    *a2 = v3;
  return v4;
}
