/*
 * XREFs of ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x1803764F4
 * Callers:
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x1803761B8 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011B9DC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(
        CSimpleQueryWithLinguisticAlternatives *this,
        wchar_t *pszQuery,
        BUCKET **uiCompositionStart,
        unsigned int uiQueryTextCompositionLength,
        const wchar_t *const *ppszLinguisticAlternatives,
        unsigned __int64 cLinguisticAlternatives)
{
  CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *p_spAlternativesAsStringArray; // rsi
  unsigned int v9; // r12d
  unsigned __int64 celem; // rdx
  int v11; // ebx
  unsigned int v12; // ebp
  const wchar_t *const *v13; // r13
  unsigned __int64 v14; // r9
  const wchar_t *v15; // r8
  BUCKET **v16; // r8
  wchar_t *v17; // r14
  wchar_t **v18; // r8
  unsigned __int64 v20; // [rsp+20h] [rbp-48h]
  wchar_t *pszItem; // [rsp+70h] [rbp+8h] BYREF
  wchar_t *psz; // [rsp+78h] [rbp+10h]

  psz = pszQuery;
  p_spAlternativesAsStringArray = (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_spAlternativesAsStringArray;
  v9 = (unsigned int)uiCompositionStart;
  v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
          (CTSimpleArray<BUCKET *,4294967294,CTPolicyCoTaskMem<BUCKET *>,CSimpleArrayStandardCompareHelper<BUCKET *>,CSimpleArrayStandardMergeHelper<BUCKET *> > *)&this->_spAlternativesAsStringArray,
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
          || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      p_spAlternativesAsStringArray,
                      celem + 1,
                      v16),
              v11 >= 0) )
        {
          v18 = (wchar_t **)&p_spAlternativesAsStringArray->_parray[p_spAlternativesAsStringArray->_celem++];
          if ( v18 )
            *v18 = v17;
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
