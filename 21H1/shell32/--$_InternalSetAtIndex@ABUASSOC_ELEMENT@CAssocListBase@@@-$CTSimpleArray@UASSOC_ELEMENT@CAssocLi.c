/*
 * XREFs of ??$_InternalSetAtIndex@ABUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEXIABUASSOC_ELEMENT@CAssocListBase@@@Z @ 0x69ABF8E8
 * Callers:
 *     ?InsertAssocElementAtFront@CAssocListBase@@UAGJPAUIAssociationElement@@@Z @ 0x699936E0 (-InsertAssocElementAtFront@CAssocListBase@@UAGJPAUIAssociationElement@@@Z.c)
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 */

int __thiscall CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InternalSetAtIndex<CAssocListBase::ASSOC_ELEMENT const &>(
        _DWORD *this,
        int a2,
        int a3)
{
  int v3; // edx
  int result; // eax

  v3 = *this + 12 * a2;
  if ( v3 )
  {
    *(_DWORD *)v3 = *(_DWORD *)a3;
    *(_BYTE *)(v3 + 4) = *(_BYTE *)(a3 + 4);
    return ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(a3 + 8);
  }
  return result;
}
