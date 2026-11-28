/*
 * XREFs of ??$emplace_back@UValueTypePair@@@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@QEAAAEAUValueTypePair@@$$QEAU2@@Z @ 0x1801DD774
 * Callers:
 *     ?ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x1801E07A8 (-ParseFilter@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@P.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@0@PEAU10@00AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18007D4D8 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@2@_K1@Z @ 0x18019D26C (-_Change_array@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@.c)
 */

__int64 __fastcall std::vector<ValueTypePair>::emplace_back<ValueTypePair>(__int64 *a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  char *v10; // rax
  __int64 v11; // r12
  __int64 v12; // rcx
  char *v14; // [rsp+88h] [rbp+20h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 40;
    if ( v6 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 40;
    v8 = v7 >> 1;
    if ( v7 <= 0x666666666666666LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x28uLL);
    v11 = (__int64)v10;
    v14 = v10;
    try
    {
      v12 = 5 * v6;
      *(_QWORD *)&v10[8 * v12 + 16] = 0LL;
      *(_QWORD *)&v10[8 * v12 + 24] = 0LL;
      *(_OWORD *)&v10[8 * v12] = *(_OWORD *)a2;
      *(_OWORD *)&v10[8 * v12 + 16] = *(_OWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_WORD *)a2 = 0;
      *(_DWORD *)&v10[8 * v12 + 32] = *(_DWORD *)(a2 + 32);
      std::_Uninitialized_move_al_unchecked<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long> *,std::allocator<std::pair<std::wstring,unsigned long>>>(
        *a1,
        a1[1],
        (__int64)v10);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v14[40 * v6]);
      std::_Deallocate(v14, v9, 0x28uLL);
      throw;
    }
    std::vector<std::pair<std::wstring,unsigned long>>::_Change_array((__int64)a1, v11, v6 + 1, v9);
  }
  else
  {
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_OWORD *)v5 = *(_OWORD *)a2;
    *(_OWORD *)(v5 + 16) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    *(_DWORD *)(v5 + 32) = *(_DWORD *)(a2 + 32);
    a1[1] += 40LL;
  }
  return a1[1] - 40;
}
