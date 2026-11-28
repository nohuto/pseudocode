/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18004CBB8
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180015814 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18004997C (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18004B480 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x18004BF18 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x18004C714 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180060AC4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18009C820 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x1800AF9B0 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1801A5850 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x1802019FC (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x180203304 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180204B00 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x18025EBA4 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     ??_GCItemSidMapping@@AEAAPEAXI@Z @ 0x18035C51C (--_GCItemSidMapping@@AEAAPEAXI@Z.c)
 *     ??_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z @ 0x18035C5E0 (--_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x180403FBC (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x18049CEC4 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     ?Release@CSimpleEnumString@@UEAAKXZ @ 0x1805391A0 (-Release@CSimpleEnumString@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
