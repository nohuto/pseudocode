/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABE58
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180009ED4 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x180041980 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180054440 (-EnumerateCapableUrlHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x180068848 (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A7C34 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800AAFFC (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x1800AB1B0 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ?EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z @ 0x1800AB9B4 (-EnsureEntry@CUrlCapabilityCache@@QEAAJPEBGAEAVCSimpleCaseInsensitiveOrdinalStringArray@@_N@Z.c)
 *     ?UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z @ 0x1801A5070 (-UpdateProtocolCapabilityCache@CApplicationAssociationRegistration@@UEAAJPEBGH@Z.c)
 *     ??_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z @ 0x180200FDC (--_GCSimpleCaseInsensitiveOrdinalStringArray@@QEAAPEAXI@Z.c)
 *     ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1802028E4 (-MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x1802040E0 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x18025E224 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     ??_GCItemSidMapping@@AEAAPEAXI@Z @ 0x18035BD2C (--_GCItemSidMapping@@AEAAPEAXI@Z.c)
 *     ??_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z @ 0x18035BDF0 (--_GCUserFilesDescriptionEnum@@AEAAPEAXI@Z.c)
 *     ??_GAssocCapabilityEntry@@QEAAPEAXI@Z @ 0x18040391C (--_GAssocCapabilityEntry@@QEAAPEAXI@Z.c)
 *     ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x18049C894 (-ConsolidateNewMenuExtensions@@YAJXZ.c)
 *     ?Release@CSimpleEnumString@@UEAAKXZ @ 0x180538BA0 (-Release@CSimpleEnumString@@UEAAKXZ.c)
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
