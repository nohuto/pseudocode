/*
 * XREFs of ??$_Emplace_reallocate@AEBVsz_wstring_view@@AEBV1@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@QEAV21@AEBVsz_wstring_view@@1$$QEA_N$$QEAH@Z @ 0x180036D18
 * Callers:
 *     ??$emplace_back@AEBVsz_wstring_view@@AEBV1@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBVsz_wstring_view@@0$$QEA_N$$QEAH@Z @ 0x180037604 (--$emplace_back@AEBVsz_wstring_view@@AEBV1@_NH@-$vector@V-$tuple@V-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Change_array@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x18003B674 (-_Change_array@-$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        char **a1,
        char *a2,
        const void **a3,
        const void **a4,
        _BYTE *a5,
        _DWORD *a6)
{
  __int64 v8; // r14
  __int64 v9; // rdx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  size_t v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // r15
  __int64 v17; // r13
  _QWORD *v18; // r14
  char *v19; // r9
  char *v20; // rdx
  _QWORD *v21; // r8
  __int64 v22; // rdx
  _QWORD *v23; // r8
  __int64 v24; // rdx
  _QWORD *v25; // rdx
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 result; // rax
  void *v29; // [rsp+28h] [rbp-50h]
  _QWORD *v30; // [rsp+80h] [rbp+8h]

  v8 = (a2 - *a1) / 72;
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
  v15 = std::_Allocate<16,std::_Default_allocate_traits,0>(v14);
  v16 = v15;
  v29 = v15;
  v17 = 72 * v8;
  v18 = &v15[9 * v8];
  try
  {
    *(_DWORD *)v18 = *a6;
    *((_BYTE *)v18 + 4) = *a5;
    std::wstring::wstring((__int64)(v18 + 1), a4);
    std::wstring::wstring((__int64)(v18 + 5), a3);
    v30 = v18;
    v19 = a1[1];
    v20 = *a1;
    if ( a2 == v19 )
    {
      if ( v20 != v19 )
      {
        v21 = v16 + 4;
        v22 = v20 - (char *)v16;
        do
        {
          *((_DWORD *)v21 - 8) = *(_DWORD *)((char *)v21 + v22 - 32);
          *((_BYTE *)v21 - 28) = *((_BYTE *)v21 + v22 - 28);
          *(v21 - 1) = 0LL;
          *v21 = 0LL;
          *(_OWORD *)(v21 - 3) = *(_OWORD *)((char *)v21 + v22 - 24);
          *(_OWORD *)(v21 - 1) = *(_OWORD *)((char *)v21 + v22 - 8);
          *(_QWORD *)((char *)v21 + v22 - 8) = 0LL;
          *(_QWORD *)((char *)v21 + v22) = 7LL;
          *(_WORD *)((char *)v21 + v22 - 24) = 0;
          v21[3] = 0LL;
          v21[4] = 0LL;
          *(_OWORD *)(v21 + 1) = *(_OWORD *)((char *)v21 + v22 + 8);
          *(_OWORD *)(v21 + 3) = *(_OWORD *)((char *)v21 + v22 + 24);
          *(_QWORD *)((char *)v21 + v22 + 24) = 0LL;
          *(_QWORD *)((char *)v21 + v22 + 32) = 7LL;
          *(_WORD *)((char *)v21 + v22 + 8) = 0;
          v21 += 9;
        }
        while ( (char *)v21 + v22 - 32 != v19 );
      }
    }
    else
    {
      if ( v20 != a2 )
      {
        v23 = v16 + 4;
        v24 = v20 - (char *)v16;
        do
        {
          *((_DWORD *)v23 - 8) = *(_DWORD *)((char *)v23 + v24 - 32);
          *((_BYTE *)v23 - 28) = *((_BYTE *)v23 + v24 - 28);
          *(v23 - 1) = 0LL;
          *v23 = 0LL;
          *(_OWORD *)(v23 - 3) = *(_OWORD *)((char *)v23 + v24 - 24);
          *(_OWORD *)(v23 - 1) = *(_OWORD *)((char *)v23 + v24 - 8);
          *(_QWORD *)((char *)v23 + v24 - 8) = 0LL;
          *(_QWORD *)((char *)v23 + v24) = 7LL;
          *(_WORD *)((char *)v23 + v24 - 24) = 0;
          v23[3] = 0LL;
          v23[4] = 0LL;
          *(_OWORD *)(v23 + 1) = *(_OWORD *)((char *)v23 + v24 + 8);
          *(_OWORD *)(v23 + 3) = *(_OWORD *)((char *)v23 + v24 + 24);
          *(_QWORD *)((char *)v23 + v24 + 24) = 0LL;
          *(_QWORD *)((char *)v23 + v24 + 32) = 7LL;
          *(_WORD *)((char *)v23 + v24 + 8) = 0;
          v23 += 9;
        }
        while ( (char *)v23 + v24 - 32 != a2 );
        v19 = a1[1];
      }
      v30 = v16;
      if ( a2 != v19 )
      {
        v25 = v18 + 13;
        v26 = &a2[-v17] - (char *)v16;
        do
        {
          *((_DWORD *)v25 - 8) = *(_DWORD *)((char *)v25 + v26 - 104);
          *((_BYTE *)v25 - 28) = *((_BYTE *)v25 + v26 - 100);
          *(v25 - 1) = 0LL;
          *v25 = 0LL;
          *(_OWORD *)(v25 - 3) = *(_OWORD *)((char *)v25 + v26 - 96);
          *(_OWORD *)(v25 - 1) = *(_OWORD *)((char *)v25 + v26 - 80);
          *(_QWORD *)((char *)v25 + v26 - 80) = 0LL;
          *(_QWORD *)((char *)v25 + v26 - 72) = 7LL;
          *(_WORD *)((char *)v25 + v26 - 96) = 0;
          v25[3] = 0LL;
          v25[4] = 0LL;
          *(_OWORD *)(v25 + 1) = *(_OWORD *)((char *)v25 + v26 - 64);
          *(_OWORD *)(v25 + 3) = *(_OWORD *)((char *)v25 + v26 - 48);
          *(_QWORD *)((char *)v25 + v26 - 48) = 0LL;
          *(_QWORD *)((char *)v25 + v26 - 40) = 7LL;
          *(_WORD *)((char *)v25 + v26 - 64) = 0;
          v25 += 9;
        }
        while ( (char *)v25 + v26 - 104 != v19 );
      }
    }
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Change_array(a1, v16, v10, v13);
    result = (__int64)&(*a1)[v17];
  }
  catch ( ... )
  {
    std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Destroy(v27, v30, v18 + 9);
    std::_Deallocate<16,0>(v29, 72 * v13);
    throw;
  }
  return result;
}
