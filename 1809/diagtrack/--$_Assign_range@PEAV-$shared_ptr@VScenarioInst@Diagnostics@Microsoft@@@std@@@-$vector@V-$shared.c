/*
 * XREFs of ??$_Assign_range@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@1@0Uforward_iterator_tag@1@@Z @ 0x180126B74
 * Callers:
 *     ??4?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180128150 (--4-$vector@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800554F4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Buy@?$vector@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEB_W@std@@@3@@std@@AEAA_N_K@Z @ 0x18012BC08 (-_Buy@-$vector@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t@PEB_W@std@@.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::_Assign_range<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *>(
        _QWORD *a1,
        char *a2,
        char *a3)
{
  char *v3; // rdi
  char *v4; // rsi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r12
  char *v9; // rbx
  unsigned __int64 v11; // rbp
  std::_Ref_count_base *v12; // rcx
  char *v13; // rcx
  __int64 v14; // rax
  char *v15; // r14
  __int64 v16; // rdx
  std::_Ref_count_base *v17; // rcx
  signed __int64 v18; // r14
  __int64 v19; // rax
  char *v20; // rbp
  __int64 v21; // rdx
  std::_Ref_count_base *v22; // rcx
  char *i; // rbx
  std::_Ref_count_base *v24; // rcx

  v3 = (char *)*a1;
  v4 = (char *)a1[1];
  v5 = (a3 - a2) >> 4;
  v6 = (__int64)&v4[-*a1] >> 4;
  v7 = (__int64)(a1[2] - *a1) >> 4;
  v9 = a2;
  if ( v5 <= v7 )
  {
    if ( v5 <= v6 )
    {
      v20 = &v3[16 * v5];
      if ( a2 != a3 )
      {
        do
        {
          v21 = *((_QWORD *)v9 + 1);
          if ( v21 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
            v21 = *((_QWORD *)v9 + 1);
          }
          *(_QWORD *)v3 = *(_QWORD *)v9;
          v22 = (std::_Ref_count_base *)*((_QWORD *)v3 + 1);
          *((_QWORD *)v3 + 1) = v21;
          if ( v22 )
            std::_Ref_count_base::_Decref(v22);
          v3 += 16;
          v9 += 16;
        }
        while ( v9 != a3 );
        v4 = (char *)a1[1];
      }
      for ( i = v20; i != v4; i += 16 )
      {
        v24 = (std::_Ref_count_base *)*((_QWORD *)i + 1);
        if ( v24 )
          std::_Ref_count_base::_Decref(v24);
      }
      a1[1] = v20;
    }
    else
    {
      v15 = &a2[16 * v6];
      if ( a2 != v15 )
      {
        do
        {
          v16 = *((_QWORD *)v9 + 1);
          if ( v16 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
            v16 = *((_QWORD *)v9 + 1);
          }
          *(_QWORD *)v3 = *(_QWORD *)v9;
          v17 = (std::_Ref_count_base *)*((_QWORD *)v3 + 1);
          *((_QWORD *)v3 + 1) = v16;
          if ( v17 )
            std::_Ref_count_base::_Decref(v17);
          v3 += 16;
          v9 += 16;
        }
        while ( v9 != v15 );
        v4 = (char *)a1[1];
      }
      if ( v15 != a3 )
      {
        v18 = v15 - v4;
        do
        {
          *(_QWORD *)v4 = 0LL;
          *((_QWORD *)v4 + 1) = 0LL;
          v19 = *(_QWORD *)&v4[v18 + 8];
          if ( v19 )
            _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
          *(_QWORD *)v4 = *(_QWORD *)&v4[v18];
          *((_QWORD *)v4 + 1) = *(_QWORD *)&v4[v18 + 8];
          v4 += 16;
        }
        while ( &v4[v18] != a3 );
      }
      a1[1] = v4;
    }
  }
  else
  {
    if ( v5 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v11 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, (a3 - a2) >> 4);
    if ( v3 )
    {
      if ( v3 != v4 )
      {
        do
        {
          v12 = (std::_Ref_count_base *)*((_QWORD *)v3 + 1);
          if ( v12 )
            std::_Ref_count_base::_Decref(v12);
          v3 += 16;
        }
        while ( v3 != v4 );
        v3 = (char *)*a1;
      }
      std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)(16 * v7));
    }
    std::vector<std::_Tgt_state_t<wchar_t const *>::_Grp_t,std::allocator<std::_Tgt_state_t<wchar_t const *>::_Grp_t>>::_Buy(
      a1,
      v11);
    v13 = (char *)*a1;
    while ( v9 != a3 )
    {
      *(_QWORD *)v13 = 0LL;
      *((_QWORD *)v13 + 1) = 0LL;
      v14 = *((_QWORD *)v9 + 1);
      if ( v14 )
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
      *(_QWORD *)v13 = *(_QWORD *)v9;
      *((_QWORD *)v13 + 1) = *((_QWORD *)v9 + 1);
      v13 += 16;
      v9 += 16;
    }
    a1[1] = v13;
  }
}
