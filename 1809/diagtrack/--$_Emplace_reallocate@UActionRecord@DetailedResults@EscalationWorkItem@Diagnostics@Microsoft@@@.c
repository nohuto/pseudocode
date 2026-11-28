/*
 * XREFs of ??$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU23456@$$QEAU23456@@Z @ 0x180140B54
 * Callers:
 *     ??$emplace_back@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@$$QEAU23456@@Z @ 0x180141344 (--$emplace_back@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@-$vecto.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@PEAU12345@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@PEAU12345@QEAU12345@1AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180141280 (--$_Uninitialized_move_al_unchecked@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnost.c)
 *     ?_Change_array@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@_K1@Z @ 0x180149A14 (-_Change_array@-$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  size_t v12; // rcx
  _QWORD *v13; // rdi
  __int64 v14; // r15
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 result; // rax
  _QWORD *v21; // [rsp+88h] [rbp+10h]

  v6 = (a2 - *a1) / 112;
  v7 = (a1[1] - *a1) / 112;
  if ( v7 == 0x249249249249249LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 112;
  v10 = v9 >> 1;
  if ( v9 <= 0x249249249249249LL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 112 * v11;
  if ( v11 > 0x249249249249249LL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 14 * v6;
  v15 = &v13[v14];
  try
  {
    v15[2] = 0LL;
    v15[3] = 0LL;
    *(_OWORD *)v15 = *(_OWORD *)a3;
    *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    v15[6] = 0LL;
    v15[7] = 0LL;
    *((_OWORD *)v15 + 2) = *(_OWORD *)(a3 + 32);
    *((_OWORD *)v15 + 3) = *(_OWORD *)(a3 + 48);
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_QWORD *)(a3 + 56) = 7LL;
    *(_WORD *)(a3 + 32) = 0;
    v15[10] = 0LL;
    v15[11] = 0LL;
    *((_OWORD *)v15 + 4) = *(_OWORD *)(a3 + 64);
    *((_OWORD *)v15 + 5) = *(_OWORD *)(a3 + 80);
    *(_QWORD *)(a3 + 80) = 0LL;
    *(_QWORD *)(a3 + 88) = 7LL;
    *(_WORD *)(a3 + 64) = 0;
    v15[12] = *(_QWORD *)(a3 + 96);
    v15[13] = *(_QWORD *)(a3 + 104);
    v21 = &v13[v14];
    v16 = a1[1];
    v17 = (__int64)v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *,Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *,std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
        v18,
        a2,
        v13);
      v21 = v13;
      v17 = (__int64)&v13[v14 + 14];
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *,Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *,std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
      v18,
      v16,
      v17);
    std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Change_array(
      a1,
      v13,
      v8,
      v11);
    result = v14 * 8 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Destroy(
      v19,
      v21,
      &v13[v14 + 14]);
    std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(112 * v11));
    throw;
  }
  return result;
}
