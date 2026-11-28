/*
 * XREFs of ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x18004B9E4
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@0AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x18004B5AC (--$_Destroy_range@V-$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVA.c)
 *     ?_Change_array@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@_K1@Z @ 0x18005017C (-_Change_array@-$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynthet.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1801AD6C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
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
  _QWORD *v14; // r12
  _QWORD *v15; // rsi
  __int64 (__fastcall ***v16)(_QWORD, _QWORD); // rbx
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 (__fastcall ***v20)(_QWORD, _QWORD); // r15
  __int64 v21; // r15
  __int64 v22; // rcx
  __int64 result; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // [rsp+20h] [rbp-78h]
  __int64 v26; // [rsp+28h] [rbp-70h]
  _QWORD *v27; // [rsp+A0h] [rbp+8h]
  __int64 v28; // [rsp+A8h] [rbp+10h]
  __int64 v29; // [rsp+A8h] [rbp+10h]

  v4 = a2;
  v6 = (a2 - *a1) / 1040;
  v7 = (__int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0xFC0FC0FC0FC0FC1LL) >> 64) >> 6;
  v8 = (v7 >> 63) + v7;
  v25 = v8;
  if ( v8 == 0x3F03F03F03F03FLL )
    std::_Xlength_error("vector<T> too long");
  v9 = v8 + 1;
  v10 = (a1[2] - *a1) / 1040;
  v11 = v10 >> 1;
  if ( v10 <= 0x3F03F03F03F03FLL - (v10 >> 1) )
  {
    v12 = v11 + v10;
    if ( v11 + v10 < v9 )
      v12 = v9;
  }
  else
  {
    v12 = v9;
  }
  v13 = 1040 * v12;
  if ( v12 > 0x3F03F03F03F03FLL )
    v13 = -1LL;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
  v26 = 1040 * v6;
  v15 = &v14[130 * v6];
  v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD))(v15 + 130);
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v15, a3);
    v27 = v15;
    v17 = a1[1];
    v28 = v17;
    if ( v4 == v17 )
    {
      v18 = *a1;
      v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD))v14;
      while ( v18 != v17 )
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v16, v18);
        v16 += 130;
        v18 += 1040LL;
        v17 = v28;
      }
    }
    else
    {
      v19 = *a1;
      v29 = *a1;
      v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD))v14;
      while ( v19 != v4 )
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v20, v19);
        v20 += 130;
        v19 = v29 + 1040;
        v29 += 1040LL;
      }
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(v20, v20);
      v27 = v14;
      v21 = a1[1];
      while ( v4 != v21 )
      {
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v16, v4);
        v16 += 130;
        v4 += 1040LL;
      }
    }
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(v16, v16);
    std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Change_array(a1, v14, v25 + 1, v12);
    result = v26 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Destroy(v22, v27, v15 + 130);
    std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>::deallocate(v24, v14, v12);
    throw;
  }
  return result;
}
