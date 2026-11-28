/*
 * XREFs of ??$_Emplace_reallocate@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@QEAU21@$$QEAU21@@Z @ 0x180108054
 * Callers:
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18010ABF4 (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18011BFB0 (-_Change_array@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Emplace_reallocate<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  __int64 v15; // r14
  __int64 v16; // r8
  __int64 v17; // rax
  char *v18; // rcx
  char *v19; // rcx
  char *v20; // rax
  __int64 result; // rax
  void *v22; // [rsp+68h] [rbp+10h]

  v4 = a2;
  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40;
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 40 * v11;
  if ( v11 > 0x666666666666666LL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = v13;
  v22 = v13;
  try
  {
    v15 = 5 * v6;
    *(_OWORD *)&v13[v15] = *(_OWORD *)a3;
    *(_OWORD *)&v13[v15 + 2] = *(_OWORD *)(a3 + 16);
    v13[v15 + 4] = *(_QWORD *)(a3 + 32);
    v16 = a1[1];
    v17 = *a1;
    if ( v4 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = (char *)v14 - v17;
        do
        {
          *(_OWORD *)&v18[v17] = *(_OWORD *)v17;
          *(_OWORD *)&v18[v17 + 16] = *(_OWORD *)(v17 + 16);
          *(_QWORD *)&v18[v17 + 32] = *(_QWORD *)(v17 + 32);
          v17 += 40LL;
        }
        while ( v17 != v16 );
      }
    }
    else
    {
      if ( v17 != v4 )
      {
        v19 = (char *)v14 - v17;
        do
        {
          *(_OWORD *)&v19[v17] = *(_OWORD *)v17;
          *(_OWORD *)&v19[v17 + 16] = *(_OWORD *)(v17 + 16);
          *(_QWORD *)&v19[v17 + 32] = *(_QWORD *)(v17 + 32);
          v17 += 40LL;
        }
        while ( v17 != v4 );
        v16 = a1[1];
      }
      if ( v4 != v16 )
      {
        v20 = (char *)&v14[v15 + 5] - v4;
        do
        {
          *(_OWORD *)&v20[v4] = *(_OWORD *)v4;
          *(_OWORD *)&v20[v4 + 16] = *(_OWORD *)(v4 + 16);
          *(_QWORD *)&v20[v4 + 32] = *(_QWORD *)(v4 + 32);
          v4 += 40LL;
        }
        while ( v4 != v16 );
      }
    }
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Change_array(
      a1,
      v14,
      v8,
      v11,
      -2LL);
    result = *a1 + 8 * v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(40 * v11));
    throw;
  }
  return result;
}
