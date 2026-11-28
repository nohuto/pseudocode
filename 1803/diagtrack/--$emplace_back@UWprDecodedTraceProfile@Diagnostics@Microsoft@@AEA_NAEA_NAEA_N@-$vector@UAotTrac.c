/*
 * XREFs of ??$emplace_back@UWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_NAEA_NAEA_N@?$vector@UAotTraceProfile@@V?$allocator@UAotTraceProfile@@@std@@@std@@QEAAAEAUAotTraceProfile@@$$QEAUWprDecodedTraceProfile@Diagnostics@Microsoft@@AEA_N11@Z @ 0x18010EF68
 * Callers:
 *     ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801122E4 (-ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUAotTraceProfile@@PEAU1@V?$allocator@UAotTraceProfile@@@std@@@std@@YAPEAUAotTraceProfile@@PEAU1@00AEAV?$allocator@UAotTraceProfile@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18010ECAC (--$_Uninitialized_move_al_unchecked@PEAUAotTraceProfile@@PEAU1@V-$allocator@UAotTraceProfile@@@s.c)
 *     ?_Change_array@?$vector@UAotTraceProfile@@V?$allocator@UAotTraceProfile@@@std@@@std@@AEAAXQEAUAotTraceProfile@@_K1@Z @ 0x180116888 (-_Change_array@-$vector@UAotTraceProfile@@V-$allocator@UAotTraceProfile@@@std@@@std@@AEAAXQEAUAo.c)
 */

__int64 __fastcall std::vector<AotTraceProfile>::emplace_back<Microsoft::Diagnostics::WprDecodedTraceProfile,bool &,bool &,bool &>(
        __int64 *a1,
        _QWORD *a2,
        char *a3,
        char *a4,
        char *a5)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  char v10; // r10
  char v11; // r9
  char v12; // r8
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdi
  char *v19; // rax
  char *v20; // r14
  __int64 v21; // rbx
  char v22; // r8
  char v23; // dl
  char v24; // cl
  std::_Ref_count_base *v26; // rcx
  __int64 v27; // [rsp+30h] [rbp-48h]
  char *v28; // [rsp+38h] [rbp-40h]

  v8 = a1[2];
  v9 = a1[1];
  if ( v8 == v9 )
  {
    v14 = (v9 - *a1) >> 5;
    v27 = v14;
    if ( v14 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v15 = v14 + 1;
    v16 = (v8 - *a1) >> 5;
    v17 = v16 >> 1;
    if ( v16 <= 0x7FFFFFFFFFFFFFFLL - (v16 >> 1) )
    {
      v18 = v17 + v16;
      if ( v17 + v16 < v15 )
        v18 = v14 + 1;
    }
    else
    {
      v18 = v14 + 1;
    }
    v19 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v18, 0x20uLL);
    v20 = v19;
    v28 = v19;
    try
    {
      v21 = 32 * v14;
      v22 = *a5;
      v23 = *a4;
      v24 = *a3;
      *(_QWORD *)&v19[v21] = 0LL;
      *(_QWORD *)&v19[v21 + 8] = 0LL;
      *(_QWORD *)&v19[v21] = *a2;
      *(_QWORD *)&v19[v21 + 8] = a2[1];
      *a2 = 0LL;
      a2[1] = 0LL;
      *(_QWORD *)&v19[v21 + 16] = a2[2];
      v19[v21 + 24] = v24;
      v19[v21 + 25] = v23;
      v19[v21 + 26] = v22;
      std::_Uninitialized_move_al_unchecked<AotTraceProfile *,AotTraceProfile *,std::allocator<AotTraceProfile>>(
        *a1,
        a1[1],
        (__int64)v19);
    }
    catch ( ... )
    {
      v26 = *(std::_Ref_count_base **)&v28[32 * v27 + 8];
      if ( v26 )
        std::_Ref_count_base::_Decref(v26);
      std::_Deallocate(v28, v18, 0x20uLL);
      throw;
    }
    std::vector<AotTraceProfile>::_Change_array(a1, v20, v15, v18);
    v13 = a1[1];
  }
  else
  {
    v10 = *a5;
    v11 = *a4;
    v12 = *a3;
    *(_QWORD *)v9 = 0LL;
    *(_QWORD *)(v9 + 8) = 0LL;
    *(_QWORD *)v9 = *a2;
    *(_QWORD *)(v9 + 8) = a2[1];
    *a2 = 0LL;
    a2[1] = 0LL;
    *(_QWORD *)(v9 + 16) = a2[2];
    *(_BYTE *)(v9 + 24) = v12;
    *(_BYTE *)(v9 + 25) = v11;
    *(_BYTE *)(v9 + 26) = v10;
    a1[1] += 32LL;
    v13 = a1[1];
  }
  return v13 - 32;
}
