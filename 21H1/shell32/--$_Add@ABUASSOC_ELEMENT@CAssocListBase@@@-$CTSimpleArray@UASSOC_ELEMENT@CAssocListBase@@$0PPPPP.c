/*
 * XREFs of ??$_Add@ABUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QAEJABUASSOC_ELEMENT@CAssocListBase@@PAI@Z @ 0x69ABF896
 * Callers:
 *     ?Append@CAssocListBase@@UAGJABU_GUID@@PBG@Z @ 0x69ABFDC0 (-Append@CAssocListBase@@UAGJABU_GUID@@PBG@Z.c)
 *     ?AppendAssocElement@CAssocListBase@@UAGJPAUIAssociationElement@@@Z @ 0x69ABFE30 (-AppendAssocElement@CAssocListBase@@UAGJPAUIAssociationElement@@@Z.c)
 *     ?GetAssoc@CAssocListBase@@QAEJIABU_GUID@@PAPAX@Z @ 0x69AC0561 (-GetAssoc@CAssocListBase@@QAEJIABU_GUID@@PAPAX@Z.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ @ 0x69AC1F0F (-_EnsurePopulatedAndOrdered@CAssocListBase@@AAEJXZ.c)
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QAEJII@Z @ 0x69AC1E67 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 */

int __thiscall CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_Add<CAssocListBase::ASSOC_ELEMENT const &>(
        _DWORD *this,
        int a2,
        int a3)
{
  int v4; // edi
  int v5; // eax
  int v6; // edx

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
               v5 + 1,
               this),
        v4 >= 0) )
  {
    ++this[1];
    v6 = *this - 12 + 12 * this[1];
    if ( v6 )
    {
      *(_DWORD *)v6 = *(_DWORD *)a2;
      *(_BYTE *)(v6 + 4) = *(_BYTE *)(a2 + 4);
      ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(a2 + 8);
    }
  }
  return v4;
}
