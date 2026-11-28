/*
 * XREFs of ??1CAssocListBase@@MEAA@XZ @ 0x18028CA2C
 * Callers:
 *     ??_ECAssocListBase@@MEAAPEAXI@Z @ 0x18028CC30 (--_ECAssocListBase@@MEAAPEAXI@Z.c)
 *     ??_GCFileAssocList@@UEAAPEAXI@Z @ 0x18028CC70 (--_GCFileAssocList@@UEAAPEAXI@Z.c)
 *     _CNetAssocList::CNetAssocList_::_1_::dtor$0 @ 0x18045703A (_CNetAssocList--CNetAssocList_--_1_--dtor$0.c)
 *     ??_ECNetAssocList@@UEAAPEAXI@Z @ 0x180457180 (--_ECNetAssocList@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x18028EC2C (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAssocListBase::~CAssocListBase(CAssocListBase *this)
{
  *(_QWORD *)this = &CAssocListBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocListBase::`vftable'{for `IAssociationList'};
  CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((char *)this + 32);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
