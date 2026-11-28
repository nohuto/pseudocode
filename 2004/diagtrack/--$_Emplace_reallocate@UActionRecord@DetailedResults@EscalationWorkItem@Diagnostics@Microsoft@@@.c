/*
 * XREFs of ??$_Emplace_reallocate@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@?$vector@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU23456@$$QEAU23456@@Z @ 0x1801F44CC
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x1801F7FC8 (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$construct@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@U12345@@?$_Default_allocator_traits@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@1@QEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@$$QEAU34567@@Z @ 0x1801532E0 (--$construct@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@U12345@@-$_.c)
 *     ??$_Destroy_range@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@0AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801F4384 (--$_Destroy_range@V-$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Micr.c)
 *     ??$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@PEAU12345@V?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAU12345@0PEAU12345@AEAV?$allocator@UActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801F49E8 (--$_Uninitialized_move@PEAUActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>(
        Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // r12
  size_t v12; // rcx
  char *v13; // rax
  __int64 v14; // rcx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v15; // rdi
  __int64 v16; // r13
  __int64 v17; // rdx
  __int64 v18; // r15
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v19; // rdx
  char *v20; // rdx
  __int64 v21; // r8
  char *v22; // rcx
  __int64 result; // rax
  char *v24; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v25; // [rsp+70h] [rbp+8h]
  unsigned __int64 v26; // [rsp+78h] [rbp+10h]
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v28; // [rsp+88h] [rbp+20h]

  v5 = (a2 - (char *)*a1) / 112;
  v6 = (a1[1] - *a1) / 112;
  if ( v6 == 0x249249249249249LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 112;
  v9 = v8 >> 1;
  if ( v8 <= 0x249249249249249LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v26 = v10;
  v11 = 112 * v10;
  v12 = 112 * v10;
  if ( v10 > 0x249249249249249LL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v15 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)v13;
  v24 = v13;
  v16 = 112 * v5;
  v17 = (__int64)&v13[112 * v5];
  v18 = v17 + 112;
  v28 = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)(v17 + 112);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>::construct<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord,Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>(
      v14,
      v17,
      a3);
    v25 = v19;
    v20 = (char *)a1[1];
    v21 = (__int64)v15;
    v22 = (char *)*a1;
    if ( a2 != v20 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *,Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *,std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
        v22,
        a2,
        v15);
      v25 = v15;
      v21 = v18;
      v20 = (char *)a1[1];
      v22 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *,Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *,std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
      v22,
      v20,
      v21);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
        *a1,
        a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(112 * ((a1[2] - *a1) / 112)));
    }
    *a1 = v15;
    a1[1] = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v15 + 112 * v7);
    a1[2] = (Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)((char *)v15 + v11);
    result = (__int64)*a1 + v16;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord>>(
      v25,
      v28);
    std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(112 * v26));
    throw;
  }
  return result;
}
