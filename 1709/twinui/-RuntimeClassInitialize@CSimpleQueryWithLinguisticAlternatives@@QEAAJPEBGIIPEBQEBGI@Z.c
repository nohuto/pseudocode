/*
 * XREFs of ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x1803A668C
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x1803A63A4 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1802EE60C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(
        CSimpleQueryWithLinguisticAlternatives *this,
        wchar_t *pszQuery,
        Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *uiCompositionStart,
        unsigned int uiQueryTextCompositionLength,
        const wchar_t *const *ppszLinguisticAlternatives,
        unsigned __int64 cLinguisticAlternatives)
{
  CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *p_spAlternativesAsStringArray; // rsi
  unsigned int v9; // r12d
  unsigned __int64 celem; // rdx
  int v11; // ebx
  unsigned int v12; // ebp
  const wchar_t *const *v13; // r13
  unsigned __int64 v14; // r9
  const wchar_t *v15; // r8
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> *v16; // r8
  wchar_t *v17; // r14
  _QWORD *p_ptr; // r8
  unsigned __int64 v20; // [rsp+20h] [rbp-48h]
  wchar_t *pszItem; // [rsp+70h] [rbp+8h] BYREF
  wchar_t *psz; // [rsp+78h] [rbp+10h]

  psz = pszQuery;
  p_spAlternativesAsStringArray = (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_spAlternativesAsStringArray;
  v9 = (unsigned int)uiCompositionStart;
  v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
          (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutOperationItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutOperationItem> > > *)&this->_spAlternativesAsStringArray,
          (unsigned int)cLinguisticAlternatives,
          uiCompositionStart);
  v12 = 0;
  if ( v11 >= 0 )
  {
    v13 = ppszLinguisticAlternatives;
    do
    {
      if ( v12 >= (unsigned int)cLinguisticAlternatives )
        break;
      v14 = -1LL;
      v15 = v13[v12];
      do
        ++v14;
      while ( v15[v14] );
      v11 = _AllocStringWorker<CTCoAllocPolicy>(0LL, celem, v15, v14, v20, &pszItem);
      if ( v11 >= 0 )
      {
        celem = p_spAlternativesAsStringArray->_celem;
        v11 = 0;
        v17 = pszItem;
        if ( celem != p_spAlternativesAsStringArray->_celemCapacity
          || (v11 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                      p_spAlternativesAsStringArray,
                      celem + 1,
                      v16),
              v11 >= 0) )
        {
          p_ptr = &p_spAlternativesAsStringArray->_parray[p_spAlternativesAsStringArray->_celem++].ptr_;
          if ( p_ptr )
            *p_ptr = v17;
        }
        if ( v11 < 0 )
          CoTaskMemFree(v17);
      }
      ++v12;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &this->_spszQuery,
              psz,
              0xFFFFFFFFFFFFFFFFuLL);
      if ( v11 >= 0 )
      {
        this->_uiCompositionStart = v9;
        this->_uiQueryTextCompositionLength = uiQueryTextCompositionLength;
      }
    }
  }
  return (unsigned int)v11;
}
