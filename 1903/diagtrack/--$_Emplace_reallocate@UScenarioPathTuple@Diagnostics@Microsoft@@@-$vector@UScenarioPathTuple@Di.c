/*
 * XREFs of ??$_Emplace_reallocate@UScenarioPathTuple@Diagnostics@Microsoft@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180046FDC
 * Callers:
 *     ?AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18004A488 (-AddWork@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18004BB5C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18011F5C8 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUploadWorkDefinition@Diagnostics@Microsoft@@_K1@Z @ 0x18004C538 (-_Change_array@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$allocator@UUploadWorkDef.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioPathTuple>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // rdx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r12
  _QWORD *v15; // r9
  _QWORD *v16; // r8
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 result; // rax
  void *v25; // [rsp+20h] [rbp-48h]
  _QWORD *v26; // [rsp+70h] [rbp+8h]
  __int64 v27; // [rsp+88h] [rbp+20h]

  v6 = ((__int64)a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40LL;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40LL;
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
  v14 = 40 * v6;
  v15 = &v13[(unsigned __int64)v14 / 8];
  v27 = (__int64)&v13[(unsigned __int64)v14 / 8 + 5];
  try
  {
    *(_BYTE *)v15 = *(_BYTE *)a3;
    *((_BYTE *)v15 + 1) = *(_BYTE *)(a3 + 1);
    v15[3] = 0LL;
    v15[4] = 0LL;
    *(_OWORD *)(v15 + 1) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v15 + 3) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    v26 = &v13[(unsigned __int64)v14 / 8];
    v16 = (_QWORD *)a1[1];
    if ( a2 == v16 )
    {
      if ( (_QWORD *)*a1 != v16 )
      {
        v17 = v13 + 4;
        v18 = *a1 - (_QWORD)v13;
        do
        {
          *((_BYTE *)v17 - 32) = *((_BYTE *)v17 + v18 - 32);
          *((_BYTE *)v17 - 31) = *((_BYTE *)v17 + v18 - 31);
          *(v17 - 1) = 0LL;
          *v17 = 0LL;
          *(_OWORD *)(v17 - 3) = *(_OWORD *)((char *)v17 + v18 - 24);
          *(_OWORD *)(v17 - 1) = *(_OWORD *)((char *)v17 + v18 - 8);
          *(_QWORD *)((char *)v17 + v18 - 8) = 0LL;
          *(_QWORD *)((char *)v17 + v18) = 7LL;
          *(_WORD *)((char *)v17 + v18 - 24) = 0;
          v17 += 5;
        }
        while ( (_QWORD *)((char *)v17 + v18 - 32) != v16 );
      }
    }
    else
    {
      if ( (_QWORD *)*a1 != a2 )
      {
        v19 = v13 + 4;
        v20 = *a1 - (_QWORD)v13;
        do
        {
          *((_BYTE *)v19 - 32) = *((_BYTE *)v19 + v20 - 32);
          *((_BYTE *)v19 - 31) = *((_BYTE *)v19 + v20 - 31);
          *(v19 - 1) = 0LL;
          *v19 = 0LL;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + v20 - 24);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + v20 - 8);
          *(_QWORD *)((char *)v19 + v20 - 8) = 0LL;
          *(_QWORD *)((char *)v19 + v20) = 7LL;
          *(_WORD *)((char *)v19 + v20 - 24) = 0;
          v19 += 5;
        }
        while ( (_QWORD *)((char *)v19 + v20 - 32) != a2 );
        v16 = (_QWORD *)a1[1];
      }
      v26 = v13;
      if ( a2 != v16 )
      {
        v21 = v15 + 9;
        v22 = (char *)&a2[v14 / 0xFFFFFFFFFFFFFFF8uLL] - (char *)v13;
        do
        {
          *((_BYTE *)v21 - 32) = *((_BYTE *)v21 + v22 - 72);
          *((_BYTE *)v21 - 31) = *((_BYTE *)v21 + v22 - 71);
          *(v21 - 1) = 0LL;
          *v21 = 0LL;
          *(_OWORD *)(v21 - 3) = *(_OWORD *)((char *)v21 + v22 - 64);
          *(_OWORD *)(v21 - 1) = *(_OWORD *)((char *)v21 + v22 - 48);
          *(_QWORD *)((char *)v21 + v22 - 48) = 0LL;
          *(_QWORD *)((char *)v21 + v22 - 40) = 7LL;
          *(_WORD *)((char *)v21 + v22 - 64) = 0;
          v21 += 5;
        }
        while ( (_QWORD *)((char *)v21 + v22 - 72) != v16 );
      }
    }
    std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Change_array(a1, v13, v8, v11, v13, -2LL);
    result = v14 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Destroy(v23, v26, v27);
    std::_Deallocate<16,0>(v25, 40 * v11);
    throw;
  }
  return result;
}
