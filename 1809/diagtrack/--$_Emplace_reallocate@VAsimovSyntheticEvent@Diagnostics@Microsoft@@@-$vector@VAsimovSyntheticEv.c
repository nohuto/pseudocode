/*
 * XREFs of ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x180051B04
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@_K1@Z @ 0x180055598 (-_Change_array@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynthet.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1801AF364 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_reallocate<Microsoft::Diagnostics::AsimovSyntheticEvent>(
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
  _QWORD *v14; // rax
  _QWORD *v15; // r12
  _QWORD *v16; // rbx
  _QWORD *v17; // r15
  __int64 v18; // rax
  __int64 v19; // rbx
  _QWORD *v20; // r15
  _QWORD *v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 result; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // [rsp+20h] [rbp-78h]
  __int64 v27; // [rsp+28h] [rbp-70h]
  _QWORD *v28; // [rsp+30h] [rbp-68h]
  _QWORD *v29; // [rsp+38h] [rbp-60h]
  _QWORD *v30; // [rsp+50h] [rbp-48h]
  _QWORD *v31; // [rsp+A0h] [rbp+8h]
  __int64 v32; // [rsp+B8h] [rbp+20h]

  v4 = a2;
  v6 = (a2 - *a1) / 840;
  v7 = (__int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0x4E04E04E04E04E05LL) >> 64) >> 8;
  v8 = (v7 >> 63) + v7;
  v26 = v8;
  if ( v8 == 0x4E04E04E04E04ELL )
    std::_Xlength_error("vector<T> too long");
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) / 840;
  v11 = v10 >> 1;
  if ( v10 <= 0x4E04E04E04E04ELL - (v10 >> 1) )
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
      v12 = v9;
  }
  else
  {
    v12 = v9;
  }
  v13 = 840 * v12;
  if ( v12 > 0x4E04E04E04E04ELL )
    v13 = -1LL;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v15 = v14;
  v29 = v14;
  v27 = 840 * v6;
  v16 = &v14[105 * v6];
  v17 = v16 + 105;
  v28 = v16 + 105;
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v16, a3);
    v31 = v16;
    v18 = a1[1];
    v32 = v18;
    v19 = *a1;
    if ( v4 == v18 )
    {
      v20 = v15;
      while ( v19 != v18 )
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v20, v19);
        v20 += 105;
        v19 += 840LL;
        v18 = v32;
      }
    }
    else
    {
      v21 = v15;
      v30 = v15;
      while ( v19 != v4 )
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v21, v19);
        v21 = v30 + 105;
        v30 += 105;
        v19 += 840LL;
      }
      v31 = v15;
      v22 = a1[1];
      while ( v4 != v22 )
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v17, v4);
        v17 += 105;
        v4 += 840LL;
      }
    }
    std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Change_array(a1, v15, v26 + 1, v12);
    result = v27 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Destroy(v23, v31, v28);
    std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>::deallocate(v25, v29, v12);
    throw;
  }
  return result;
}
