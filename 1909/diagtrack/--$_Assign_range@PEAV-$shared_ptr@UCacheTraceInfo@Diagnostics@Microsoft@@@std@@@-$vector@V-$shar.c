/*
 * XREFs of ??$_Assign_range@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@0Uforward_iterator_tag@1@@Z @ 0x1801A0BC4
 * Callers:
 *     ??4?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801A110C (--4-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180050020 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18007338C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAA_N_K@Z @ 0x18012BF80 (-_Buy@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Assign_range<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *>(
        _QWORD *a1,
        char *a2,
        char *a3)
{
  char *v3; // rsi
  char *v4; // rdi
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r13
  char *v9; // rbx
  unsigned __int64 v11; // rbp
  std::_Ref_count_base *v12; // rcx
  char *v13; // rcx
  __int64 v14; // rax
  char *v15; // rbp
  signed __int64 v16; // rbp
  __int64 v17; // rax
  char *v18; // r14
  char *i; // rbx
  std::_Ref_count_base *v20; // rcx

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
      v18 = &v3[16 * v5];
      if ( a2 != a3 )
      {
        do
        {
          std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v3, v9);
          v3 += 16;
          v9 += 16;
        }
        while ( v9 != a3 );
        v4 = (char *)a1[1];
      }
      for ( i = v18; i != v4; i += 16 )
      {
        v20 = (std::_Ref_count_base *)*((_QWORD *)i + 1);
        if ( v20 )
          std::_Ref_count_base::_Decref(v20);
      }
      a1[1] = v18;
    }
    else
    {
      v15 = &a2[16 * v6];
      if ( a2 != v15 )
      {
        do
        {
          std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v3, v9);
          v3 += 16;
          v9 += 16;
        }
        while ( v9 != v15 );
        v4 = (char *)a1[1];
      }
      if ( v15 != a3 )
      {
        v16 = v15 - v4;
        do
        {
          *(_QWORD *)v4 = 0LL;
          *((_QWORD *)v4 + 1) = 0LL;
          v17 = *(_QWORD *)&v4[v16 + 8];
          if ( v17 )
            _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
          *(_QWORD *)v4 = *(_QWORD *)&v4[v16];
          *((_QWORD *)v4 + 1) = *(_QWORD *)&v4[v16 + 8];
          v4 += 16;
        }
        while ( &v4[v16] != a3 );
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
      std::_Deallocate<16,0>(v3, 16 * v7);
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Buy(a1, v11);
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
