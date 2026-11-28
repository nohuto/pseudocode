/*
 * XREFs of ??$_Add@$$QAPAUAssociationElement@@@?$CTSimpleArray@PAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PAUAssociationElement@@@@@@QAEJ$$QAPAUAssociationElement@@PAI@Z @ 0x698D5E07
 * Callers:
 *     ?_ReadDefaultAssociationsElement@@YGJPAUIXmlReader@@AAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@@@@Z @ 0x698AE6B0 (-_ReadDefaultAssociationsElement@@YGJPAUIXmlReader@@AAV-$CSimplePointerArrayCoTaskMem@UAssociati.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PAUAssociationElement@@@@@@QAEJII@Z @ 0x698E4580 (-_EnsureCapacity@-$CTSimpleArray@PAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUAssoc.c)
 */

int __thiscall CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_Add<AssociationElement * &&>(
        _DWORD *this,
        _DWORD *a2,
        int a3)
{
  int v4; // edi
  int v5; // eax

  v4 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v4 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
               this,
               v5 + 1,
               this),
        v4 >= 0) )
  {
    ++this[1];
    if ( *this + 4 * this[1] != 4 )
      *(_DWORD *)(*this + 4 * this[1] - 4) = *a2;
  }
  return v4;
}
