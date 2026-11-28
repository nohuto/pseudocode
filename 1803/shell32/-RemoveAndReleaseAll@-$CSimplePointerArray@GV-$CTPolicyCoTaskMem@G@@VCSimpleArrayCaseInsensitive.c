/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18003F940
 * Callers:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004066C (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180040838 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180041998 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x180071ACC (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180085930 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800859FC (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x18015FAF0 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x1801B7418 (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1801B87EC (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1801BA480 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18020C808 (--1CEnumHandlers@@AEAA@XZ.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x180211E20 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     ??_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z @ 0x1802F4FA4 (--_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x1803955C4 (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 *     ?InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ @ 0x18042A620 (-InternalResumeRT@CNewMenuConsolidator@@UEAAJXZ.c)
 *     ?TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z @ 0x18042C73C (-TryGetShellNewFileTypeAndFTAFromStateRepository@@YAJPEBGPEAPEAUIFileTypeAssociation@StateReposi.c)
 *     ?Release@CSimpleEnumString@@UEAAKXZ @ 0x1804BB7B0 (-Release@CSimpleEnumString@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)a1 + 8 * i));
  if ( *(_QWORD *)a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
