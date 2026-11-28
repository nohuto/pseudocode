/*
 * XREFs of ??$emplace_back@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@QEAAAEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@1@$$QEAU21@@Z @ 0x1801DD5D0
 * Callers:
 *     ?ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E07A8 (-ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@P.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@PEAU12@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@YAPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@0@PEAU10@00AEAV?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801DD49C (--$_Uninitialized_move_al_unchecked@PEAU-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTyp.c)
 *     ?_Change_array@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@AEAAXQEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@_K1@Z @ 0x1801E1ADC (-_Change_array@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@s.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::emplace_back<std::pair<unsigned long,std::vector<ValueTypePair>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  char *v11; // rax
  char *v12; // r12
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v16; // [rsp+80h] [rbp+18h]
  char *v17; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  if ( v4 == v5 )
  {
    v6 = (v5 - *(_QWORD *)a1) >> 5;
    v16 = v6;
    if ( v6 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = (v4 - *(_QWORD *)a1) >> 5;
    v9 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 )
        v10 = v6 + 1;
    }
    else
    {
      v10 = v6 + 1;
    }
    v11 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v10, 0x20uLL);
    v12 = v11;
    v17 = v11;
    try
    {
      v13 = 32 * v6;
      *(_DWORD *)&v11[v13] = *(_DWORD *)a2;
      *(_QWORD *)&v11[v13 + 8] = 0LL;
      *(_QWORD *)&v11[v13 + 16] = 0LL;
      *(_QWORD *)&v11[v13 + 24] = 0LL;
      *(_QWORD *)&v11[v13 + 8] = *(_QWORD *)(a2 + 8);
      *(_QWORD *)&v11[v13 + 16] = *(_QWORD *)(a2 + 16);
      *(_QWORD *)&v11[v13 + 24] = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 0LL;
      std::_Uninitialized_move_al_unchecked<std::pair<unsigned long,std::vector<ValueTypePair>> *,std::pair<unsigned long,std::vector<ValueTypePair>> *,std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>(
        *(_QWORD **)a1,
        *(_QWORD **)(a1 + 8),
        v11);
    }
    catch ( ... )
    {
      std::_Default_allocator_traits<std::allocator<std::pair<unsigned long,std::vector<ValueTypePair>>>>::destroy<std::pair<unsigned long,std::vector<ValueTypePair>>>(
        v14,
        &v17[32 * v16]);
      std::_Deallocate(v17, v10, 0x20uLL);
      throw;
    }
    std::vector<std::pair<unsigned long,std::vector<ValueTypePair>>>::_Change_array(a1, v12, v7, v10);
  }
  else
  {
    *(_DWORD *)v5 = *(_DWORD *)a2;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(v5 + 24) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    *(_QWORD *)(a1 + 8) += 32LL;
  }
  return *(_QWORD *)(a1 + 8) - 32LL;
}
