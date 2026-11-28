/*
 * XREFs of ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800916A0
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800904C0 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x180090D30 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ??$emplace_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x180091474 (--$emplace_back@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupPair@Dia.c)
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800EC64C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800ED320 (-ParseFromXml@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
        unsigned __int64 *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  _OWORD *v4; // rbx
  unsigned __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r12
  unsigned __int64 v13; // rdx
  void *v14; // rax
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r15
  _OWORD *v17; // rcx
  _OWORD *v18; // rax
  _OWORD *v19; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v21; // rax
  size_t v22; // rcx
  void *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // [rsp+50h] [rbp+8h]

  v4 = a2;
  v6 = (unsigned __int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (__int64)(a1[2] - *a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 > 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) || (v11 = v10 + v9, v10 + v9 < v8) )
    v11 = v8;
  v26 = v11;
  v12 = 16 * v11;
  v13 = 16 * v11;
  if ( v11 > 0xFFFFFFFFFFFFFFFLL )
  {
    v13 = -1LL;
  }
  else if ( v13 < 0x1000 )
  {
    if ( v13 )
    {
      v14 = operator new(16 * v11);
      v15 = (unsigned __int64)v14;
    }
    else
    {
      v15 = 0LL;
    }
    goto LABEL_32;
  }
  v22 = v13 + 39;
  if ( v13 + 39 < v13 )
    v22 = -1LL;
  v23 = operator new(v22);
  if ( !v23 )
  {
    _o__invalid_parameter_noinfo_noreturn(v25, v24);
    __debugbreak();
    JUMPOUT(0x18009186ELL);
  }
  v15 = ((unsigned __int64)v23 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
  *(_QWORD *)(v15 - 8) = v23;
LABEL_32:
  try
  {
    v16 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
    *(_OWORD *)(v16 + v15) = *a3;
    v17 = (_OWORD *)a1[1];
    v18 = (_OWORD *)*a1;
    v19 = (_OWORD *)v15;
    if ( v4 == v17 )
    {
      for ( ; v18 != v17; ++v18 )
        *v19++ = *v18;
    }
    else
    {
      if ( v18 != v4 )
      {
        do
          *v19++ = *v18++;
        while ( v18 != v4 );
        v17 = (_OWORD *)a1[1];
      }
      if ( v4 != v17 )
      {
        v21 = v15 + v16 + 16 - (_QWORD)v4;
        do
        {
          *(_OWORD *)((char *)v4 + v21) = *v4;
          ++v4;
        }
        while ( v4 != v17 );
      }
    }
    if ( *a1 )
      std::_Deallocate<16,0>(*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *a1 = v15;
    a1[1] = v15 + 16 * v8;
    a1[2] = v12 + v15;
    result = v16 + *a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v15, 16 * v26);
    throw;
  }
  return result;
}
