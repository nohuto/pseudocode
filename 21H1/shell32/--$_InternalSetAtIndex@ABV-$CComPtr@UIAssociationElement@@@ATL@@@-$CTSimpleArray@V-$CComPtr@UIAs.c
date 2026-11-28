/*
 * XREFs of ??$_InternalSetAtIndex@ABV?$CComPtr@UIAssociationElement@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QAEXIABV?$CComPtr@UIAssociationElement@@@ATL@@@Z @ 0x69A7147E
 * Callers:
 *     ?InsertAssocElementAtFront@CAssocList@@UAGJPAUIAssociationElement@@@Z @ 0x69989740 (-InsertAssocElementAtFront@CAssocList@@UAGJPAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CTSimpleArray<ATL::CComPtr<IAssociationElement>,4294967294,CTPolicyLocalMem<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IAssociationElement>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<IAssociationElement>>>::_InternalSetAtIndex<ATL::CComPtr<IAssociationElement> const &>(
        _DWORD *this,
        int a2,
        int *a3)
{
  int result; // eax
  int *v4; // edx
  int v5; // ecx

  result = a2;
  v4 = (int *)(*this + 4 * a2);
  if ( v4 )
  {
    result = (int)a3;
    v5 = *a3;
    *v4 = *a3;
    if ( v5 )
      return (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  }
  return result;
}
