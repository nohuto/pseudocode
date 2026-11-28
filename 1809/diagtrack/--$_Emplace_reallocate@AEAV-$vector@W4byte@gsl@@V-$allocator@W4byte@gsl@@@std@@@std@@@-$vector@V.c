/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x1801409F4
 * Callers:
 *     ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180148F38 (-SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800554F4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K1@Z @ 0x18005552C (-_Change_array@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 *     ??$?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180120CA4 (--$-0V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@X@-$span@$$CBW4byte@gsl@@$0-0@gs.c)
 */

unsigned __int64 __fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<std::vector<enum gsl::byte> &>(
        char **a1,
        char *a2,
        gsl::details **a3)
{
  char *v4; // rbx
  signed __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  size_t v9; // rcx
  unsigned __int64 v10; // r9
  _QWORD *v11; // rax
  __int64 v12; // r14
  unsigned __int64 v13; // rsi
  char *v14; // r15
  char *v15; // rdx
  char *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int64 result; // rax
  __int64 v21; // [rsp+70h] [rbp+8h]
  void *v22; // [rsp+88h] [rbp+20h]

  v4 = a2;
  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v21 = v7 + 1;
  v8 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  v9 = 16 * v8;
  if ( v8 > v10 )
    v9 = -1LL;
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v12 = (__int64)v11;
  v22 = v11;
  try
  {
    v13 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
    v14 = (char *)v11 + v13;
    gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>((gsl::details **)((char *)v11 + v13), a3);
    v15 = a1[1];
    v16 = *a1;
    if ( v4 == v15 )
    {
      if ( v16 != v15 )
      {
        v17 = v12 - (_QWORD)v16;
        do
        {
          *(_OWORD *)&v16[v17] = *(_OWORD *)v16;
          v16 += 16;
        }
        while ( v16 != v15 );
      }
    }
    else
    {
      if ( v16 != v4 )
      {
        v18 = v12 - (_QWORD)v16;
        do
        {
          *(_OWORD *)&v16[v18] = *(_OWORD *)v16;
          v16 += 16;
        }
        while ( v16 != v4 );
        v15 = a1[1];
      }
      if ( v4 != v15 )
      {
        v19 = v14 + 16 - v4;
        do
        {
          *(_OWORD *)&v4[v19] = *(_OWORD *)v4;
          v4 += 16;
        }
        while ( v4 != v15 );
      }
    }
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array((__int64)a1, v12, v21, v8);
    result = (unsigned __int64)&(*a1)[v13];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(16 * v8));
    throw;
  }
  return result;
}
