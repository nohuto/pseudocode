/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@QEAV21@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1$$QEA_N$$QEAH@Z @ 0x18003FA54
 * Callers:
 *     ??$emplace_back@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@0$$QEA_N$$QEAH@Z @ 0x180040564 (--$emplace_back@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV12@_NH@-$vector@V-$tu.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?0U_Exact_args_t@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV21@_NH$0A@@?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@QEAA@U_Exact_args_t@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1$$QEA_N$$QEAH@Z @ 0x18003F6B4 (--$-0U_Exact_args_t@std@@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@1@AEBV21@_NH$0A@@-$tu.c)
 *     ?_Change_array@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x1800450A0 (-_Change_array@-$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocat.c)
 */

__int64 __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<std::wstring_view const &,std::wstring_view const &,bool,int>(
        __int64 *a1,
        _QWORD *a2,
        __m128i *a3,
        __m128i *a4,
        _BYTE *a5,
        _DWORD *a6)
{
  __int64 v8; // r15
  __int64 v9; // rdx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  size_t v14; // rcx
  __int64 v15; // rdx
  _QWORD *v16; // rsi
  __int64 v17; // r13
  __int64 v18; // r15
  _QWORD *v19; // r9
  __int64 v20; // rcx
  _QWORD *v21; // r8
  _QWORD *v22; // r8
  __int64 v23; // rbx
  _QWORD *v25; // [rsp+90h] [rbp+8h]

  v8 = ((__int64)a2 - *a1) / 72;
  v9 = (a1[1] - *a1) / 72;
  if ( v9 == 0x38E38E38E38E38ELL )
    std::_Xlength_error("vector<T> too long");
  v10 = v9 + 1;
  v11 = (a1[2] - *a1) / 72;
  v12 = v11 >> 1;
  if ( v11 <= 0x38E38E38E38E38ELL - (v11 >> 1) )
  {
    v13 = v12 + v11;
    if ( v12 + v11 < v10 )
      v13 = v10;
  }
  else
  {
    v13 = v10;
  }
  v14 = 72 * v13;
  if ( v13 > 0x38E38E38E38E38ELL )
    v14 = -1LL;
  v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(v14);
  v17 = 72 * v8;
  v18 = (__int64)&v16[9 * v8];
  try
  {
    std::tuple<std::wstring,std::wstring,bool,unsigned long>::tuple<std::wstring,std::wstring,bool,unsigned long>(
      v18,
      v15,
      a3,
      a4,
      a5,
      a6);
    v25 = (_QWORD *)v18;
    v19 = (_QWORD *)a1[1];
    v20 = *a1;
    if ( a2 == v19 )
    {
      if ( (_QWORD *)v20 != v19 )
      {
        v21 = v16 + 4;
        v20 -= (__int64)v16;
        do
        {
          *(v21 - 4) = *(_QWORD *)((char *)v21 + v20 - 32);
          *(v21 - 1) = 0LL;
          *v21 = 0LL;
          *(_OWORD *)(v21 - 3) = *(_OWORD *)((char *)v21 + v20 - 24);
          *(_OWORD *)(v21 - 1) = *(_OWORD *)((char *)v21 + v20 - 8);
          *(_QWORD *)((char *)v21 + v20 - 8) = 0LL;
          *(_QWORD *)((char *)v21 + v20) = 7LL;
          *(_WORD *)((char *)v21 + v20 - 24) = 0;
          v21[3] = 0LL;
          v21[4] = 0LL;
          *(_OWORD *)(v21 + 1) = *(_OWORD *)((char *)v21 + v20 + 8);
          *(_OWORD *)(v21 + 3) = *(_OWORD *)((char *)v21 + v20 + 24);
          *(_QWORD *)((char *)v21 + v20 + 24) = 0LL;
          *(_QWORD *)((char *)v21 + v20 + 32) = 7LL;
          *(_WORD *)((char *)v21 + v20 + 8) = 0;
          v21 += 9;
        }
        while ( (_QWORD *)((char *)v21 + v20 - 32) != v19 );
      }
    }
    else
    {
      if ( (_QWORD *)v20 != a2 )
      {
        v22 = v16 + 4;
        v20 -= (__int64)v16;
        do
        {
          *(v22 - 4) = *(_QWORD *)((char *)v22 + v20 - 32);
          *(v22 - 1) = 0LL;
          *v22 = 0LL;
          *(_OWORD *)(v22 - 3) = *(_OWORD *)((char *)v22 + v20 - 24);
          *(_OWORD *)(v22 - 1) = *(_OWORD *)((char *)v22 + v20 - 8);
          *(_QWORD *)((char *)v22 + v20 - 8) = 0LL;
          *(_QWORD *)((char *)v22 + v20) = 7LL;
          *(_WORD *)((char *)v22 + v20 - 24) = 0;
          v22[3] = 0LL;
          v22[4] = 0LL;
          *(_OWORD *)(v22 + 1) = *(_OWORD *)((char *)v22 + v20 + 8);
          *(_OWORD *)(v22 + 3) = *(_OWORD *)((char *)v22 + v20 + 24);
          *(_QWORD *)((char *)v22 + v20 + 24) = 0LL;
          *(_QWORD *)((char *)v22 + v20 + 32) = 7LL;
          *(_WORD *)((char *)v22 + v20 + 8) = 0;
          v22 += 9;
        }
        while ( (_QWORD *)((char *)v22 + v20 - 32) != a2 );
        v19 = (_QWORD *)a1[1];
      }
      v25 = v16;
      if ( a2 != v19 )
      {
        v20 = v18 + 104;
        v23 = (char *)&a2[v17 / 0xFFFFFFFFFFFFFFF8uLL] - (char *)v16;
        do
        {
          *(_QWORD *)(v20 - 32) = *(_QWORD *)(v23 + v20 - 104);
          *(_QWORD *)(v20 - 8) = 0LL;
          *(_QWORD *)v20 = 0LL;
          *(_OWORD *)(v20 - 24) = *(_OWORD *)(v23 + v20 - 96);
          *(_OWORD *)(v20 - 8) = *(_OWORD *)(v23 + v20 - 80);
          *(_QWORD *)(v23 + v20 - 80) = 0LL;
          *(_QWORD *)(v23 + v20 - 72) = 7LL;
          *(_WORD *)(v23 + v20 - 96) = 0;
          *(_QWORD *)(v20 + 24) = 0LL;
          *(_QWORD *)(v20 + 32) = 0LL;
          *(_OWORD *)(v20 + 8) = *(_OWORD *)(v23 + v20 - 64);
          *(_OWORD *)(v20 + 24) = *(_OWORD *)(v23 + v20 - 48);
          *(_QWORD *)(v23 + v20 - 48) = 0LL;
          *(_QWORD *)(v23 + v20 - 40) = 7LL;
          *(_WORD *)(v23 + v20 - 64) = 0;
          v20 += 72LL;
        }
        while ( (_QWORD *)(v20 + v23 - 104) != v19 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Destroy(v20, v25, v18 + 72);
    std::_Deallocate<16,0>(v16, (const struct std::nothrow_t *)(72 * v13));
    throw;
  }
  std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Change_array(a1, v16, v10, v13);
  return v17 + *a1;
}
