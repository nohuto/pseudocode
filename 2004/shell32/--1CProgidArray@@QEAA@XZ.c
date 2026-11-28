/*
 * XREFs of ??1CProgidArray@@QEAA@XZ @ 0x180223FE8
 * Callers:
 *     _CProgidArray::EnumerateCapableFileHandlers_::_1_::dtor$2 @ 0x18013A808 (_CProgidArray--EnumerateCapableFileHandlers_--_1_--dtor$2.c)
 *     _CAssocProgidElement::_MapExtensionToUserDefault_::_1_::dtor$2 @ 0x18013A82C (_CAssocProgidElement--_MapExtensionToUserDefault_--_1_--dtor$2.c)
 *     _CProgidArray::InitUrlAssoc_::_1_::dtor$0 @ 0x18013A874 (_CProgidArray--InitUrlAssoc_--_1_--dtor$0.c)
 *     _CAssocProgidElement::_MapProgIdToUserDefault_::_1_::dtor$0 @ 0x18013A8AA (_CAssocProgidElement--_MapProgIdToUserDefault_--_1_--dtor$0.c)
 *     _CBrowserRegistryCache::EnsureCache_::_1_::dtor$1 @ 0x18013B34E (_CBrowserRegistryCache--EnsureCache_--_1_--dtor$1.c)
 *     _CProgidArray::EnumerateCapableUrlHandlers_::_1_::dtor$0 @ 0x18013C445 (_CProgidArray--EnumerateCapableUrlHandlers_--_1_--dtor$0.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$12 @ 0x18013C5B0 (_CEnumHandlers--CEnumHandlers_--_1_--dtor$12.c)
 *     _CAssocProgidElement::MapUrlToUserDefault_::_1_::dtor$1 @ 0x1802262D1 (_CAssocProgidElement--MapUrlToUserDefault_--_1_--dtor$1.c)
 *     _CAssocExtensionElement::_InitSource_::_1_::dtor$0 @ 0x180227BD4 (_CAssocExtensionElement--_InitSource_--_1_--dtor$0.c)
 *     _CApplicationAssociationRegistration::UpdateProtocolCapabilityCache_::_1_::dtor$0 @ 0x18028F96C (_CApplicationAssociationRegistration--UpdateProtocolCapabilityCache_--_1_--dtor$0.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$3 @ 0x1804C2E36 (_ConsolidateNewMenuExtensions_--_1_--dtor$3.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800AA480 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXXZ @ 0x1800AA4CC (-RemoveAll@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProgidArray::~CProgidArray(CProgidArray *this)
{
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(this);
  CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll((__int64)this);
}
