/*
 * XREFs of ??$_Add@ABV?$CComPtr@UISearchTypeAheadResult@@@ATL@@@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QAEJABV?$CComPtr@UISearchTypeAheadResult@@@ATL@@PAI@Z @ 0x69CA8C02
 * Callers:
 *     ?ProvideAppSuggestions@CTypeAheadFramework@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x69CA9430 (-ProvideAppSuggestions@CTypeAheadFramework@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ?_StoreProviderResults@CTypeAheadFramework@@AAEJIPAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PAUIObjectArray@@@Z @ 0x69CAAFB6 (-_StoreProviderResults@CTypeAheadFramework@@AAEJIPAV-$CCoSimpleArray@V-$CComPtr@UISearchTypeAhea.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 */

int __userpurge CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::_Add<ATL::CComPtr<ISearchTypeAheadResult> const &>@<eax>(
        _DWORD *a1@<ecx>,
        void **a2@<ebx>,
        int *a3,
        int a4)
{
  int v5; // edi
  int v6; // eax
  int *v7; // edx
  int v8; // ecx

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               (unsigned int)a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    v7 = (int *)(*a1 + 4 * a1[1]++);
    if ( v7 )
    {
      v8 = *a3;
      *v7 = *a3;
      if ( v8 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
    }
  }
  return v5;
}
