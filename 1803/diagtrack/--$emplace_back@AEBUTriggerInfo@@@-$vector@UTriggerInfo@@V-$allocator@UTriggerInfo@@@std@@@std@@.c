/*
 * XREFs of ??$emplace_back@AEBUTriggerInfo@@@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAAAEAUTriggerInfo@@AEBU2@@Z @ 0x1800F5608
 * Callers:
 *     ?PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800F7724 (-PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV-$vector@UTriggerInfo@@V-$allo.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Change_array@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@AEAAXQEAUTriggerInfo@@_K1@Z @ 0x1800F8E1C (-_Change_array@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@AEAAXQEAUTriggerInf.c)
 */

__int64 __fastcall std::vector<TriggerInfo>::emplace_back<TriggerInfo const &>(__int64 a1, _OWORD *a2)
{
  _OWORD *v4; // rcx
  _OWORD *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rsi
  char *v12; // rax
  char *v13; // r15
  char *v14; // rdx
  __int64 v15; // rcx
  char *v17; // [rsp+70h] [rbp+18h]

  v4 = *(_OWORD **)(a1 + 16);
  v5 = *(_OWORD **)(a1 + 8);
  if ( v4 == v5 )
  {
    v7 = (unsigned __int128)(((__int64)v5 - *(_QWORD *)a1) * (__int128)0x76B981DAE6076B99LL) >> 64;
    v8 = ((unsigned __int64)v7 >> 63) + (v7 >> 8);
    if ( v8 == 0x76B981DAE6076BLL )
      std::_Xlength_error("vector<T> too long");
    v9 = ((__int64)v4 - *(_QWORD *)a1) / 552;
    v10 = v9 >> 1;
    if ( v9 <= 0x76B981DAE6076BLL - (v9 >> 1) )
    {
      v11 = v10 + v9;
      if ( v10 + v9 < v8 + 1 )
        v11 = v8 + 1;
    }
    else
    {
      v11 = v8 + 1;
    }
    v12 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v11, 0x228uLL);
    v13 = v12;
    v17 = v12;
    try
    {
      v14 = &v12[552 * v8];
      v15 = 4LL;
      do
      {
        *(_OWORD *)v14 = *a2;
        *((_OWORD *)v14 + 1) = a2[1];
        *((_OWORD *)v14 + 2) = a2[2];
        *((_OWORD *)v14 + 3) = a2[3];
        *((_OWORD *)v14 + 4) = a2[4];
        *((_OWORD *)v14 + 5) = a2[5];
        *((_OWORD *)v14 + 6) = a2[6];
        v14 += 128;
        *((_OWORD *)v14 - 1) = a2[7];
        a2 += 8;
        --v15;
      }
      while ( v15 );
      *(_OWORD *)v14 = *a2;
      *((_OWORD *)v14 + 1) = a2[1];
      *((_QWORD *)v14 + 4) = *((_QWORD *)a2 + 4);
      memmove(v12, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v17, v11, 0x228uLL);
      throw;
    }
    std::vector<TriggerInfo>::_Change_array(a1, v13, v8 + 1, v11, -2LL);
  }
  else
  {
    v6 = 4LL;
    do
    {
      *v5 = *a2;
      v5[1] = a2[1];
      v5[2] = a2[2];
      v5[3] = a2[3];
      v5[4] = a2[4];
      v5[5] = a2[5];
      v5[6] = a2[6];
      v5 += 8;
      *(v5 - 1) = a2[7];
      a2 += 8;
      --v6;
    }
    while ( v6 );
    *v5 = *a2;
    v5[1] = a2[1];
    *((_QWORD *)v5 + 4) = *((_QWORD *)a2 + 4);
    *(_QWORD *)(a1 + 8) += 552LL;
  }
  return *(_QWORD *)(a1 + 8) - 552LL;
}
