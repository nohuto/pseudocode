/*
 * XREFs of ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18004B4E8
 * Callers:
 *     ?GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AEAV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18004DBB8 (-GetAndDeleteAllDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@AEAAXVTriggerLatency@23@AE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18004BABC (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?_Change_array@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x18004FA64 (-_Change_array@-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::ReadResult>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r13
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r14
  size_t v13; // rcx
  _QWORD *v14; // r12
  _QWORD *v15; // rbx
  _QWORD *v16; // r15
  __int64 v17; // rax
  __int64 v18; // rbx
  _QWORD *v19; // r15
  _QWORD *v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 result; // rax
  unsigned __int64 v24; // [rsp+20h] [rbp-78h]
  __int64 v25; // [rsp+28h] [rbp-70h]
  _QWORD *v26; // [rsp+30h] [rbp-68h]
  _QWORD *v27; // [rsp+50h] [rbp-48h]
  _QWORD *v28; // [rsp+A0h] [rbp+8h]
  __int64 v29; // [rsp+B8h] [rbp+20h]

  v4 = a2;
  v6 = (a2 - *a1) / 136;
  v7 = (__int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0x7878787878787879LL) >> 64) >> 6;
  v8 = (v7 >> 63) + v7;
  v24 = v8;
  if ( v8 == 0x1E1E1E1E1E1E1E1LL )
    std::_Xlength_error("vector<T> too long");
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) / 136;
  v11 = v10 >> 1;
  if ( v10 <= 0x1E1E1E1E1E1E1E1LL - (v10 >> 1) )
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
      v12 = v9;
  }
  else
  {
    v12 = v9;
  }
  v13 = 136 * v12;
  if ( v12 > 0x1E1E1E1E1E1E1E1LL )
    v13 = -1LL;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v25 = 136 * v6;
  v15 = &v14[17 * v6];
  v16 = v15 + 17;
  v26 = v15 + 17;
  try
  {
    Microsoft::Diagnostics::ReadResult::ReadResult(v15, a3);
    v28 = v15;
    v17 = a1[1];
    v29 = v17;
    v18 = *a1;
    if ( v4 == v17 )
    {
      v19 = v14;
      while ( v18 != v17 )
      {
        Microsoft::Diagnostics::ReadResult::ReadResult(v19, v18);
        v19 += 17;
        v18 += 136LL;
        v17 = v29;
      }
    }
    else
    {
      v20 = v14;
      v27 = v14;
      while ( v18 != v4 )
      {
        Microsoft::Diagnostics::ReadResult::ReadResult(v20, v18);
        v20 = v27 + 17;
        v27 += 17;
        v18 += 136LL;
      }
      v28 = v14;
      v21 = a1[1];
      while ( v4 != v21 )
      {
        Microsoft::Diagnostics::ReadResult::ReadResult(v16, v4);
        v16 += 17;
        v4 += 136LL;
      }
    }
    std::vector<Microsoft::Diagnostics::ReadResult>::_Change_array(a1, v14, v24 + 1, v12);
    result = v25 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::ReadResult>::_Destroy(v22, v28, v26);
    std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)(136 * v12));
    throw;
  }
  return result;
}
