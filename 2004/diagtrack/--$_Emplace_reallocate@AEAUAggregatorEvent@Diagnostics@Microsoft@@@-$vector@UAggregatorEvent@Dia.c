/*
 * XREFs of ??$_Emplace_reallocate@AEAUAggregatorEvent@Diagnostics@Microsoft@@@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU234@AEAU234@@Z @ 0x1801DB1D0
 * Callers:
 *     ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent@23@AEAK1@Z @ 0x1801DCA7C (-InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUAggregatorEvent.c)
 * Callees:
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18010A144 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ?allocate@?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@QEAAPEAUAggregatorEvent@Diagnostics@Microsoft@@_K@Z @ 0x1801DB00C (-allocate@-$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@QEAAPEAUAggregatorEvent@Diag.c)
 *     ??$_Uninitialized_move@PEAUAggregatorEvent@Diagnostics@Microsoft@@PEAU123@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAUAggregatorEvent@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801DB338 (--$_Uninitialized_move@PEAUAggregatorEvent@Diagnostics@Microsoft@@PEAU123@V-$allocator@UAggregat.c)
 *     ?_Change_array@?$vector@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUAggregatorEvent@Diagnostics@Microsoft@@_K1@Z @ 0x1801DCECC (-_Change_array@-$vector@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Di.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Emplace_reallocate<Microsoft::Diagnostics::AggregatorEvent &>(
        __int64 *a1,
        __int64 a2,
        const struct JsonBuilder *a3)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  char *v12; // rdi
  JsonBuilder *v13; // r15
  __int64 v14; // rdx
  char *v15; // r8
  __int64 v16; // rcx
  JsonBuilder *v18; // [rsp+20h] [rbp-48h]
  void **v19; // [rsp+70h] [rbp+8h]
  __int64 v21; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 24;
  v6 = (a1[1] - *a1) / 24;
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = a1[2] - *a1;
  v9 = v8 / 24;
  v10 = (unsigned __int64)(v8 / 24) >> 1;
  if ( v8 / 24 <= 0xAAAAAAAAAAAAAAALL - v10 )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v7 )
      v11 = v7;
  }
  else
  {
    v11 = v7;
  }
  v12 = (char *)std::allocator<Microsoft::Diagnostics::AggregatorEvent>::allocate(v8, v11);
  v21 = 3 * v5;
  v13 = (JsonBuilder *)&v12[24 * v5];
  v18 = (JsonBuilder *)((char *)v13 + 24);
  try
  {
    JsonBuilder::JsonBuilder(v13, a3);
    v19 = (void **)v13;
    v14 = a1[1];
    v15 = v12;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AggregatorEvent *,Microsoft::Diagnostics::AggregatorEvent *,std::allocator<Microsoft::Diagnostics::AggregatorEvent>>(
        v16,
        a2,
        v12);
      v19 = (void **)v12;
      v15 = (char *)v13 + 24;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::AggregatorEvent *,Microsoft::Diagnostics::AggregatorEvent *,std::allocator<Microsoft::Diagnostics::AggregatorEvent>>(
      v16,
      v14,
      v15);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AggregatorEvent>>(v19, v18);
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(24 * v11));
    throw;
  }
  std::vector<Microsoft::Diagnostics::AggregatorEvent>::_Change_array(a1, v12, v7, v11, v18, v12);
  return *a1 + 8 * v21;
}
