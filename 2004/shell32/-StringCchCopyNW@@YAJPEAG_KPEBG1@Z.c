/*
 * XREFs of ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180084258
 * Callers:
 *     ?GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z @ 0x180083F48 (-GetVolumeGUIDFromVolumeName@@YAJPEAG_KPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x180084024 (-_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x18008DE60 (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800C7D00 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x1800E20C4 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1800E4564 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x1800EA04C (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800F3EE0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x180106290 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180108960 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010CFB4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     CheckWinIniForAssocs @ 0x180217970 (CheckWinIniForAssocs.c)
 *     ?_CopyExe@@YAJPEAG_KPEBG1@Z @ 0x180229E7C (-_CopyExe@@YAJPEAG_KPEBG1@Z.c)
 *     PathMakeUniqueNameEx @ 0x18023A160 (PathMakeUniqueNameEx.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x18028B840 (-_PumpForCache@@YAXPEBG@Z.c)
 *     ?GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z @ 0x1802AB040 (-GetComputerNameForUNCPathEx@@YAJPEBGPEAGIPEAPEBG@Z.c)
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x1802AE3D0 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x1802AE7C8 (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     ?_AccountName2PictureName@@YAJPEBGPEAGK@Z @ 0x1802AF53C (-_AccountName2PictureName@@YAJPEBGPEAGK@Z.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x1802B8D78 (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 *     ?_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z @ 0x1802C97AC (-_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18033B7C0 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z @ 0x18033DBFC (-_GetNextPossibleFullPath@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKPEAH@Z.c)
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x1803AD7B0 (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1803AE088 (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z @ 0x1803C7DAC (-_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z.c)
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1803F6D00 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 *     ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z @ 0x18043A050 (-_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z.c)
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x180441F00 (-EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 *     ?_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z @ 0x18044706C (-_FindUniqueName@CFSTransfer@@AEAAJPEBG000PEAPEAG@Z.c)
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z @ 0x180465050 (-_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z.c)
 *     ?UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z @ 0x180492524 (-UpdateNamespaceUriItem@@YAJPEAUXMLPROP_ITEM@@@Z.c)
 *     ?_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z @ 0x180494A08 (-_WritePendingElement@PropsToXmlEngine@@IEAAJPEAVCXPContext@@@Z.c)
 *     ?_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180494BD8 (-_WritePropvarAttrib@PropsToXmlEngine@@IEAAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18049AAB0 (-_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x1804E73E0 (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x18050FDE8 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x180520988 (-SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z.c)
 *     DownLevelGetParentLanguageName @ 0x1805255BC (DownLevelGetParentLanguageName.c)
 *     DownLevelLangIDToLanguageName @ 0x180525694 (DownLevelLangIDToLanguageName.c)
 *     SHParseUserName @ 0x1805574D8 (SHParseUserName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyNW(char *a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r9
  signed __int64 v6; // r8
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( !a2 )
      return v4;
LABEL_16:
    *(_WORD *)a1 = 0;
    return v4;
  }
  if ( a4 > 0x7FFFFFFE )
  {
    v4 = -2147024809;
    goto LABEL_16;
  }
  if ( a2 )
  {
    v5 = a4 - a2;
    v6 = a3 - a1;
    do
    {
      if ( !(v5 + a2) )
        break;
      v7 = *(_WORD *)&a1[v6];
      if ( !v7 )
        break;
      *(_WORD *)a1 = v7;
      a1 += 2;
      --a2;
    }
    while ( a2 );
  }
  v8 = (unsigned __int16 *)(a1 - 2);
  if ( a2 )
    v8 = (unsigned __int16 *)a1;
  v4 = a2 == 0 ? 0x8007007A : 0;
  *v8 = 0;
  return v4;
}
