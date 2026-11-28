/*
 * XREFs of ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x18017A678
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@0AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x18017A45C (--$_Destroy_range@V-$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVA.c)
 *     ??$_Get_size_of_n@$0EBA@@std@@YA_K_K@Z @ 0x18017A848 (--$_Get_size_of_n@$0EBA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x18017A9A8 (--$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@PEAV123@V-$allocator@VAsi.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18022532C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Emplace_reallocate<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  size_t size_of; // rax
  _QWORD *v12; // rsi
  _QWORD *v13; // r15
  __int64 v14; // rdx
  char *v15; // rcx
  _QWORD *v17; // [rsp+20h] [rbp-48h]
  __int64 (__fastcall ***v18)(_QWORD, _QWORD); // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+20h] [rbp-48h]
  char *v20; // [rsp+28h] [rbp-40h]
  __int64 v21; // [rsp+28h] [rbp-40h]
  __int64 (__fastcall ***v22)(_QWORD, _QWORD); // [rsp+70h] [rbp+8h]
  __int64 v24; // [rsp+88h] [rbp+20h]

  v5 = (a2 - *a1) / 1040;
  v6 = (a1[1] - *a1) / 1040;
  if ( v6 == 0x3F03F03F03F03FLL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 1040;
  v9 = v8 >> 1;
  if ( v8 <= 0x3F03F03F03F03FLL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  size_of = std::_Get_size_of_n<1040>(v10);
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v24 = 1040 * v5;
  v13 = &v12[130 * v5];
  v17 = v13 + 130;
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v13, a3);
    v22 = (__int64 (__fastcall ***)(_QWORD, _QWORD))v13;
    v14 = a1[1];
    v15 = (char *)*a1;
    if ( a2 == v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *,Microsoft::Diagnostics::AsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        v15,
        v14,
        v12,
        a1,
        v17,
        v12);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *,Microsoft::Diagnostics::AsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        v15,
        a2,
        v12,
        a1,
        v17,
        v12);
      v22 = (__int64 (__fastcall ***)(_QWORD, _QWORD))v12;
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *,Microsoft::Diagnostics::AsimovSyntheticEvent *,std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
        a2,
        a1[1],
        v13 + 130,
        a1,
        v19,
        v21);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(v22, v18);
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)(1040 * v10));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(
      (__int64 (__fastcall ***)(_QWORD, _QWORD))*a1,
      (__int64 (__fastcall ***)(_QWORD, _QWORD))a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(1040 * ((a1[2] - *a1) / 1040)));
  }
  *a1 = (__int64)v12;
  a1[1] = (__int64)&v12[130 * v7];
  a1[2] = (__int64)&v12[130 * v10];
  return v24 + *a1;
}
