/*
 * XREFs of ??1CAssocListBase@@MAE@XZ @ 0x69ABFA66
 * Callers:
 *     ??_ECAssocListBase@@MAEPAXI@Z @ 0x69ABFC10 (--_ECAssocListBase@@MAEPAXI@Z.c)
 *     ??_GCFileAssocList@@UAEPAXI@Z @ 0x69ABFCA0 (--_GCFileAssocList@@UAEPAXI@Z.c)
 *     ??0CNetAssocList@@QAE@PAVCNetFolderUI@@PBUIDNETRESOURCE@@PBG@Z @ 0x69C23B15 (--0CNetAssocList@@QAE@PAVCNetFolderUI@@PBUIDNETRESOURCE@@PBG@Z.c)
 *     ??_ECNetAssocList@@UAEPAXI@Z @ 0x69C23D00 (--_ECNetAssocList@@UAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEXXZ @ 0x69AC0D55 (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 */

void __thiscall CAssocListBase::~CAssocListBase(CAssocListBase *this)
{
  *(_DWORD *)this = &CAssocListBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CAssocListBase::`vftable'{for `IAssociationList'};
  CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((char *)this + 16);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
