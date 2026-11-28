/*
 * XREFs of ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18022ACFC
 * Callers:
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18022C5C8 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18022B028 (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?_Change_array@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x18022DC38 (-_Change_array@-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::ReadResult>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r12
  __int64 v5; // rdi
  __int64 v6; // rdx
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rsi
  size_t v11; // rcx
  _QWORD *v12; // r15
  _QWORD *v13; // rdi
  _QWORD *v14; // r14
  __int64 v15; // rax
  __int64 v16; // r12
  _QWORD *v17; // r14
  __int64 v18; // rax
  _QWORD *v19; // r13
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 result; // rax
  __int64 v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+28h] [rbp-70h]
  _QWORD *v25; // [rsp+A0h] [rbp+8h]
  __int64 v26; // [rsp+A8h] [rbp+10h]
  __int64 v27; // [rsp+A8h] [rbp+10h]

  v3 = a2;
  v5 = (a2 - *a1) / 136;
  v6 = (a1[1] - *a1) / 136;
  if ( v6 == 0x1E1E1E1E1E1E1E1LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v23 = v6 + 1;
  v8 = (a1[2] - *a1) / 136;
  v9 = v8 >> 1;
  if ( v8 <= 0x1E1E1E1E1E1E1E1LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v11 = 136 * v10;
  if ( v10 > 0x1E1E1E1E1E1E1E1LL )
    v11 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v24 = 136 * v5;
  v13 = &v12[17 * v5];
  v14 = v13 + 17;
  try
  {
    Microsoft::Diagnostics::ReadResult::ReadResult(v13, a3);
    v25 = v13;
    v15 = a1[1];
    v26 = v15;
    if ( v3 == v15 )
    {
      v16 = *a1;
      v17 = v12;
      while ( v16 != v15 )
      {
        Microsoft::Diagnostics::ReadResult::ReadResult(v17, v16);
        v17 += 17;
        v16 += 136LL;
        v15 = v26;
      }
    }
    else
    {
      v18 = *a1;
      v27 = *a1;
      v19 = v12;
      while ( v18 != v3 )
      {
        Microsoft::Diagnostics::ReadResult::ReadResult(v19, v18);
        v19 += 17;
        v18 = v27 + 136;
        v27 += 136LL;
      }
      v25 = v12;
      v20 = a1[1];
      while ( v3 != v20 )
      {
        Microsoft::Diagnostics::ReadResult::ReadResult(v14, v3);
        v14 += 17;
        v3 += 136LL;
      }
      v7 = v23;
    }
    std::vector<Microsoft::Diagnostics::ReadResult>::_Change_array(a1, v12, v7, v10);
    result = v24 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::ReadResult>::_Destroy(v21, v25, v13 + 17);
    std::_Deallocate<16,0>(v12, 136 * v10);
    throw;
  }
  return result;
}
