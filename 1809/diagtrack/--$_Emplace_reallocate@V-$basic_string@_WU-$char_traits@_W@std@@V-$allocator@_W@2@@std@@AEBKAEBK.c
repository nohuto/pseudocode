/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBKAEBKAEBKAEBKAEBKAEBKAEBKAEBK@?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTraceSessionDetails@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK2222222@Z @ 0x1802164C0
 * Callers:
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBKAEBKAEBKAEBKAEBKAEBKAEBKAEBK@?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTraceSessionDetails@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK1111111@Z @ 0x180216834 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBKAEBKAEBKAEB.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTraceSessionDetails@Diagnostics@Microsoft@@_K1@Z @ 0x180217154 (-_Change_array@-$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V-$allocator@UTraceSessionDe.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::TraceSessionDetails>::_Emplace_reallocate<std::wstring,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &,unsigned long const &>(
        _QWORD *a1,
        char *a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        _DWORD *a11)
{
  char *v15; // rsi
  __int64 v16; // rax
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdi
  size_t v21; // rcx
  _QWORD *v22; // rax
  unsigned __int64 v23; // rsi
  char *v24; // r9
  char *v25; // r8
  char *v26; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  __int64 v30; // rcx
  char *v31; // rcx
  unsigned __int64 v32; // rbx
  __int64 v33; // rcx
  unsigned __int64 result; // rax
  __int64 v35; // [rsp+20h] [rbp-48h]
  void *v36; // [rsp+28h] [rbp-40h]
  char *v37; // [rsp+70h] [rbp+8h]

  v15 = &a2[-*a1];
  v16 = (__int64)(a1[1] - *a1) >> 6;
  if ( v16 == 0x3FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v17 = v16 + 1;
  v18 = (__int64)(a1[2] - *a1) >> 6;
  v19 = v18 >> 1;
  if ( v18 <= 0x3FFFFFFFFFFFFFFLL - (v18 >> 1) )
  {
    v20 = v19 + v18;
    if ( v19 + v18 < v17 )
      v20 = v16 + 1;
  }
  else
  {
    v20 = v16 + 1;
  }
  v21 = v20 << 6;
  if ( v20 > 0x3FFFFFFFFFFFFFFLL )
    v21 = -1LL;
  v22 = std::_Allocate<16,std::_Default_allocate_traits,0>(v21);
  v36 = v22;
  v23 = (unsigned __int64)v15 & 0xFFFFFFFFFFFFFFC0uLL;
  v24 = (char *)v22 + v23;
  v35 = (__int64)v22 + v23 + 64;
  try
  {
    *((_QWORD *)v24 + 2) = 0LL;
    *((_QWORD *)v24 + 3) = 0LL;
    *(_OWORD *)v24 = *(_OWORD *)a3;
    *((_OWORD *)v24 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    *((_DWORD *)v24 + 8) = *a4;
    *((_DWORD *)v24 + 9) = *a5;
    *((_DWORD *)v24 + 10) = *a6;
    *((_DWORD *)v24 + 11) = *a7;
    *((_DWORD *)v24 + 12) = *a8;
    *((_DWORD *)v24 + 13) = *a9;
    *((_DWORD *)v24 + 14) = *a10;
    *((_DWORD *)v24 + 15) = *a11;
    v37 = (char *)v22 + v23;
    v25 = (char *)a1[1];
    v26 = (char *)*a1;
    if ( a2 == v25 )
    {
      if ( v26 != v25 )
      {
        v27 = v22 + 3;
        v28 = v26 - (char *)v22;
        do
        {
          *(v27 - 1) = 0LL;
          *v27 = 0LL;
          *(_OWORD *)(v27 - 3) = *(_OWORD *)((char *)v27 + v28 - 24);
          *(_OWORD *)(v27 - 1) = *(_OWORD *)((char *)v27 + v28 - 8);
          *(_QWORD *)((char *)v27 + v28 - 8) = 0LL;
          *(_QWORD *)((char *)v27 + v28) = 7LL;
          *(_WORD *)((char *)v27 + v28 - 24) = 0;
          *((_DWORD *)v27 + 2) = *(_DWORD *)((char *)v27 + v28 + 8);
          *((_DWORD *)v27 + 3) = *(_DWORD *)((char *)v27 + v28 + 12);
          *((_DWORD *)v27 + 4) = *(_DWORD *)((char *)v27 + v28 + 16);
          *((_DWORD *)v27 + 5) = *(_DWORD *)((char *)v27 + v28 + 20);
          *((_DWORD *)v27 + 6) = *(_DWORD *)((char *)v27 + v28 + 24);
          *((_DWORD *)v27 + 7) = *(_DWORD *)((char *)v27 + v28 + 28);
          *((_DWORD *)v27 + 8) = *(_DWORD *)((char *)v27 + v28 + 32);
          *((_DWORD *)v27 + 9) = *(_DWORD *)((char *)v27 + v28 + 36);
          v27 += 8;
        }
        while ( (char *)v27 + v28 - 24 != v25 );
      }
    }
    else
    {
      if ( v26 != a2 )
      {
        v29 = v22 + 3;
        v30 = v26 - (char *)v22;
        do
        {
          *(v29 - 1) = 0LL;
          *v29 = 0LL;
          *(_OWORD *)(v29 - 3) = *(_OWORD *)((char *)v29 + v30 - 24);
          *(_OWORD *)(v29 - 1) = *(_OWORD *)((char *)v29 + v30 - 8);
          *(_QWORD *)((char *)v29 + v30 - 8) = 0LL;
          *(_QWORD *)((char *)v29 + v30) = 7LL;
          *(_WORD *)((char *)v29 + v30 - 24) = 0;
          *((_DWORD *)v29 + 2) = *(_DWORD *)((char *)v29 + v30 + 8);
          *((_DWORD *)v29 + 3) = *(_DWORD *)((char *)v29 + v30 + 12);
          *((_DWORD *)v29 + 4) = *(_DWORD *)((char *)v29 + v30 + 16);
          *((_DWORD *)v29 + 5) = *(_DWORD *)((char *)v29 + v30 + 20);
          *((_DWORD *)v29 + 6) = *(_DWORD *)((char *)v29 + v30 + 24);
          *((_DWORD *)v29 + 7) = *(_DWORD *)((char *)v29 + v30 + 28);
          *((_DWORD *)v29 + 8) = *(_DWORD *)((char *)v29 + v30 + 32);
          *((_DWORD *)v29 + 9) = *(_DWORD *)((char *)v29 + v30 + 36);
          v29 += 8;
        }
        while ( (char *)v29 + v30 - 24 != a2 );
        v25 = (char *)a1[1];
      }
      v37 = (char *)v22;
      if ( a2 != v25 )
      {
        v31 = v24 + 88;
        v32 = &a2[-v23] - (char *)v22;
        do
        {
          *((_QWORD *)v31 - 1) = 0LL;
          *(_QWORD *)v31 = 0LL;
          *(_OWORD *)(v31 - 24) = *(_OWORD *)&v31[v32 - 88];
          *(_OWORD *)(v31 - 8) = *(_OWORD *)&v31[v32 - 72];
          *(_QWORD *)&v31[v32 - 72] = 0LL;
          *(_QWORD *)&v31[v32 - 64] = 7LL;
          *(_WORD *)&v31[v32 - 88] = 0;
          *((_DWORD *)v31 + 2) = *(_DWORD *)&v31[v32 - 56];
          *((_DWORD *)v31 + 3) = *(_DWORD *)&v31[v32 - 52];
          *((_DWORD *)v31 + 4) = *(_DWORD *)&v31[v32 - 48];
          *((_DWORD *)v31 + 5) = *(_DWORD *)&v31[v32 - 44];
          *((_DWORD *)v31 + 6) = *(_DWORD *)&v31[v32 - 40];
          *((_DWORD *)v31 + 7) = *(_DWORD *)&v31[v32 - 36];
          *((_DWORD *)v31 + 8) = *(_DWORD *)&v31[v32 - 32];
          *((_DWORD *)v31 + 9) = *(_DWORD *)&v31[v32 - 28];
          v31 += 64;
        }
        while ( &v31[v32 - 88] != v25 );
      }
    }
    std::vector<Microsoft::Diagnostics::TraceSessionDetails>::_Change_array(a1, v22, v17, v20);
    result = v23 + *a1;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::TraceSessionDetails>::_Destroy(v33, v37, v35);
    std::_Deallocate<16,0>(v36, (const struct std::nothrow_t *)(v20 << 6));
    throw;
  }
  return result;
}
