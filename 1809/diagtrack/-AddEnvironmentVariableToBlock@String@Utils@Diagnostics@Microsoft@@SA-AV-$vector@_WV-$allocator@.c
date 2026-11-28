/*
 * XREFs of ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x1802590C4
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180029894 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180058398 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ??$_Copy_unchecked1@PEB_WV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@_WV?$allocator@_W@std@@@std@@@0@PEB_W0V10@U_General_ptr_iterator_tag@0@@Z @ 0x180258F28 (--$_Copy_unchecked1@PEB_WV-$back_insert_iterator@V-$vector@_WV-$allocator@_W@std@@@std@@@std@@@s.c)
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z @ 0x180258F9C (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z.c)
 *     ?_Reallocate_exactly@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x180259554 (-_Reallocate_exactly@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r12
  __int64 v8; // rcx
  bool v9; // dl
  bool i; // zf
  unsigned int v11; // r13d
  unsigned __int64 v12; // rdx
  __int64 v13; // r14
  __int64 v14; // r8
  char *v15; // rsi
  int v16; // eax
  char *v17; // rcx
  char *v18; // r12
  _BYTE *v19; // rdx
  unsigned __int16 *v20; // rdi
  __int64 v21; // rsi
  unsigned __int16 *v22; // rsi
  __int64 v23; // r14
  _BYTE *v24; // rdx
  _WORD *v25; // rsi
  __int64 v26; // r14
  _BYTE *v27; // rdx
  _BYTE *v28; // rdx
  char *v29; // rsi
  char *j; // rdi
  _BYTE *v31; // rdx
  _BYTE *v32; // rdx
  _BYTE *v33; // rdx
  _BYTE *v34; // rdx
  __int64 v36; // [rsp+38h] [rbp-18h]
  __int64 v37; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v39; // [rsp+98h] [rbp+48h] BYREF
  __int64 v40; // [rsp+A8h] [rbp+58h]

  v40 = a4;
  v4 = a4;
  if ( !a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1503LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x57);
    __debugbreak();
  }
  LODWORD(v8) = 0;
  v9 = *(_WORD *)a2 == 0;
  for ( i = *((_WORD *)a2 + 1) == 0; !v9 || !i; i = *(_WORD *)&a2[2 * v8 + 2] == 0 )
  {
    v8 = (unsigned int)(v8 + 1);
    v9 = *(_WORD *)&a2[2 * v8] == 0;
  }
  v11 = v8 + 2;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v37 = (unsigned int)(v8 + 2);
  v12 = v37 + *(_QWORD *)(a3 + 8) + *(_QWORD *)(a4 + 8) + 2LL;
  if ( v12 )
  {
    if ( v12 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    std::vector<wchar_t>::_Reallocate_exactly(a1);
  }
  LODWORD(v13) = 0;
  if ( v11 )
  {
    while ( 1 )
    {
      v14 = 2LL * (unsigned int)v13;
      v36 = v14;
      v15 = &a2[v14];
      if ( &a2[v14] )
      {
        v16 = wcsnlen((const wchar_t *)&a2[v14], v11 - (unsigned int)v13);
        v14 = v36;
      }
      else
      {
        v16 = 0;
      }
      if ( !v16 )
      {
LABEL_26:
        v4 = v40;
        goto LABEL_27;
      }
      v17 = v15;
      v13 = (unsigned int)(v16 + 1 + v13);
      v18 = &a2[2 * v13];
      if ( v15 != v18 )
      {
        do
        {
          if ( *(_WORD *)v17 == 61 )
            break;
          v17 += 2;
        }
        while ( v17 != v18 );
      }
      if ( (int)std::_Traits_compare<std::char_traits<wchar_t>>(
                  (__int64)v15,
                  (unsigned int)((&v17[-v14] - a2) >> 1),
                  *(unsigned __int16 **)a3,
                  _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]) > 0 )
        break;
      for ( ; v15 != v18; v15 += 2 )
      {
        v19 = *(_BYTE **)(a1 + 8);
        if ( *(_BYTE **)(a1 + 16) == v19 )
        {
          std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v19, v15);
        }
        else
        {
          *(_WORD *)v19 = *(_WORD *)v15;
          *(_QWORD *)(a1 + 8) += 2LL;
        }
      }
      if ( (unsigned int)v13 >= v11 )
        goto LABEL_26;
    }
    v22 = *(unsigned __int16 **)a3;
    v23 = *(_QWORD *)a3 + 2LL * *(_QWORD *)(a3 + 8);
    while ( 1 )
    {
      v24 = *(_BYTE **)(a1 + 8);
      if ( v22 == (unsigned __int16 *)v23 )
        break;
      if ( *(_BYTE **)(a1 + 16) == v24 )
      {
        std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v24, v22);
      }
      else
      {
        *(_WORD *)v24 = *v22;
        *(_QWORD *)(a1 + 8) += 2LL;
      }
      ++v22;
    }
    LOWORD(v39) = 61;
    if ( *(_BYTE **)(a1 + 16) == v24 )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v24, &v39);
    }
    else
    {
      *(_WORD *)v24 = 61;
      *(_QWORD *)(a1 + 8) += 2LL;
    }
    v25 = *(_WORD **)v40;
    v26 = *(_QWORD *)v40 + 2LL * *(_QWORD *)(v40 + 8);
    while ( 1 )
    {
      v28 = *(_BYTE **)(a1 + 8);
      if ( v25 == (_WORD *)v26 )
        break;
      v27 = *(_BYTE **)(a1 + 8);
      if ( *(_BYTE **)(a1 + 16) == v27 )
      {
        std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v27, v25);
      }
      else
      {
        *(_WORD *)v27 = *v25;
        *(_QWORD *)(a1 + 8) += 2LL;
      }
      ++v25;
    }
    LOWORD(v39) = 0;
    if ( *(_BYTE **)(a1 + 16) == v28 )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v28, &v39);
    }
    else
    {
      *(_WORD *)v28 = 0;
      *(_QWORD *)(a1 + 8) += 2LL;
    }
    v29 = &a2[2 * v37];
    for ( j = &a2[v36]; j != v29; j += 2 )
    {
      v31 = *(_BYTE **)(a1 + 8);
      if ( *(_BYTE **)(a1 + 16) == v31 )
      {
        std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v31, j);
      }
      else
      {
        *(_WORD *)v31 = *(_WORD *)j;
        *(_QWORD *)(a1 + 8) += 2LL;
      }
    }
  }
  else
  {
LABEL_27:
    v20 = *(unsigned __int16 **)a3;
    v21 = *(_QWORD *)a3 + 2LL * *(_QWORD *)(a3 + 8);
    while ( 1 )
    {
      v32 = *(_BYTE **)(a1 + 8);
      if ( v20 == (unsigned __int16 *)v21 )
        break;
      if ( *(_BYTE **)(a1 + 16) == v32 )
      {
        std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v32, v20);
      }
      else
      {
        *(_WORD *)v32 = *v20;
        *(_QWORD *)(a1 + 8) += 2LL;
      }
      ++v20;
    }
    LOWORD(v39) = 61;
    if ( *(_BYTE **)(a1 + 16) == v32 )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v32, &v39);
    }
    else
    {
      *(_WORD *)v32 = 61;
      *(_QWORD *)(a1 + 8) += 2LL;
    }
    std::_Copy_unchecked1<wchar_t const *,std::back_insert_iterator<std::vector<wchar_t>>>(
      &v39,
      *(_WORD **)v4,
      (_WORD *)(*(_QWORD *)v4 + 2LL * *(_QWORD *)(v4 + 8)),
      a1);
    LOWORD(v39) = 0;
    v33 = *(_BYTE **)(a1 + 8);
    if ( *(_BYTE **)(a1 + 16) == v33 )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v33, &v39);
    }
    else
    {
      *(_WORD *)v33 = 0;
      *(_QWORD *)(a1 + 8) += 2LL;
    }
    v34 = *(_BYTE **)(a1 + 8);
    LOWORD(v39) = 0;
    if ( *(_BYTE **)(a1 + 16) == v34 )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((const void **)a1, v34, &v39);
    }
    else
    {
      *(_WORD *)v34 = 0;
      *(_QWORD *)(a1 + 8) += 2LL;
    }
  }
  return a1;
}
