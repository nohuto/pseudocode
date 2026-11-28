/*
 * XREFs of ?AddEnvironmentVariableToBlock@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@_WV?$allocator@_W@std@@@std@@PEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@6@1@Z @ 0x18027F26C
 * Callers:
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x18027F684 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180047E30 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z @ 0x18027F104 (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@QEAAPEA_WQEA_WAEB_W@Z.c)
 *     ?_Reallocate_exactly@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x180281FAC (-_Reallocate_exactly@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::AddEnvironmentVariableToBlock(
        __int64 a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 **v4; // r15
  __int64 v8; // rcx
  bool v9; // dl
  bool i; // zf
  unsigned int v11; // r12d
  unsigned __int64 v12; // rdx
  __int64 v13; // r14
  __int64 v14; // r8
  char *v15; // rdi
  int v16; // eax
  char *v17; // rcx
  char *v18; // r15
  int v19; // eax
  _BYTE *v20; // rdx
  char *v21; // rdi
  __int64 v22; // r14
  _BYTE *v23; // rdx
  _BYTE *v24; // rdx
  unsigned __int16 *v25; // rdi
  __int64 v26; // r14
  _BYTE *v27; // rdx
  _BYTE *v28; // rdx
  unsigned __int16 *j; // rdi
  _BYTE *v30; // rdx
  char *v31; // rdi
  __int64 v32; // rsi
  _BYTE *v33; // rdx
  _BYTE *v34; // rdx
  unsigned __int16 *v35; // rdi
  __int64 v36; // rsi
  _BYTE *v37; // rdx
  _BYTE *v38; // rdx
  _BYTE *v39; // rdx
  __int64 v41; // [rsp+28h] [rbp-28h]
  __int64 v42; // [rsp+30h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned __int16 v44; // [rsp+98h] [rbp+48h] BYREF
  unsigned __int16 **v45; // [rsp+A8h] [rbp+58h]

  v45 = (unsigned __int16 **)a4;
  v4 = (unsigned __int16 **)a4;
  if ( !a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1594LL,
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
  v42 = *(_QWORD *)(a4 + 8);
  v12 = (unsigned int)(v8 + 2) + v42 + *(_QWORD *)(a3 + 8) + 2LL;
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
      v41 = v14;
      v15 = &a2[v14];
      if ( &a2[v14] )
      {
        v16 = wcsnlen((const wchar_t *)&a2[v14], v11 - (unsigned int)v13);
        v14 = v41;
      }
      else
      {
        v16 = 0;
      }
      if ( !v16 )
      {
LABEL_53:
        v4 = v45;
        goto LABEL_54;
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
      LOBYTE(v19) = std::_Traits_compare<std::char_traits<wchar_t>>(
                      v15,
                      (unsigned int)((&v17[-v14] - a2) >> 1),
                      *(char **)a3,
                      _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
      if ( v19 > 0 )
        break;
      for ( ; v15 != v18; v15 += 2 )
      {
        v20 = *(_BYTE **)(a1 + 8);
        if ( *(_BYTE **)(a1 + 16) == v20 )
        {
          std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((void **)a1, v20, (unsigned __int16 *)v15);
        }
        else
        {
          *(_WORD *)v20 = *(_WORD *)v15;
          *(_QWORD *)(a1 + 8) += 2LL;
        }
      }
      if ( (unsigned int)v13 >= v11 )
        goto LABEL_53;
    }
    v21 = *(char **)a3;
    v22 = *(_QWORD *)a3 + 2LL * *(_QWORD *)(a3 + 8);
    if ( *(_QWORD *)a3 == v22 )
    {
      v24 = *(_BYTE **)(a1 + 8);
    }
    else
    {
      do
      {
        v23 = *(_BYTE **)(a1 + 8);
        if ( *(_BYTE **)(a1 + 16) == v23 )
        {
          std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((void **)a1, v23, (unsigned __int16 *)v21);
        }
        else
        {
          *(_WORD *)v23 = *(_WORD *)v21;
          *(_QWORD *)(a1 + 8) += 2LL;
        }
        v24 = *(_BYTE **)(a1 + 8);
        v21 += 2;
      }
      while ( v21 != (char *)v22 );
    }
    v44 = 61;
    if ( *(_BYTE **)(a1 + 16) == v24 )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((void **)a1, v24, &v44);
    }
    else
    {
      *(_WORD *)v24 = 61;
      *(_QWORD *)(a1 + 8) += 2LL;
    }
    v25 = *v45;
    v26 = (__int64)&(*v45)[v42];
    while ( 1 )
    {
      v28 = *(_BYTE **)(a1 + 8);
      if ( v25 == (unsigned __int16 *)v26 )
        break;
      v27 = *(_BYTE **)(a1 + 8);
      if ( *(_BYTE **)(a1 + 16) == v27 )
      {
        std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((void **)a1, v27, v25);
      }
      else
      {
        *(_WORD *)v27 = *v25;
        *(_QWORD *)(a1 + 8) += 2LL;
      }
      ++v25;
    }
    v44 = 0;
    if ( *(_BYTE **)(a1 + 16) == v28 )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((void **)a1, v28, &v44);
    }
    else
    {
      *(_WORD *)v28 = 0;
      *(_QWORD *)(a1 + 8) += 2LL;
    }
    for ( j = (unsigned __int16 *)&a2[v41]; j != (unsigned __int16 *)&a2[2 * v11]; ++j )
    {
      v30 = *(_BYTE **)(a1 + 8);
      if ( *(_BYTE **)(a1 + 16) == v30 )
      {
        std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((void **)a1, v30, j);
      }
      else
      {
        *(_WORD *)v30 = *j;
        *(_QWORD *)(a1 + 8) += 2LL;
      }
    }
  }
  else
  {
LABEL_54:
    v31 = *(char **)a3;
    v32 = *(_QWORD *)a3 + 2LL * *(_QWORD *)(a3 + 8);
    if ( *(_QWORD *)a3 == v32 )
    {
      v34 = *(_BYTE **)(a1 + 8);
    }
    else
    {
      do
      {
        v33 = *(_BYTE **)(a1 + 8);
        if ( *(_BYTE **)(a1 + 16) == v33 )
        {
          std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((void **)a1, v33, (unsigned __int16 *)v31);
        }
        else
        {
          *(_WORD *)v33 = *(_WORD *)v31;
          *(_QWORD *)(a1 + 8) += 2LL;
        }
        v34 = *(_BYTE **)(a1 + 8);
        v31 += 2;
      }
      while ( v31 != (char *)v32 );
    }
    v44 = 61;
    if ( *(_BYTE **)(a1 + 16) == v34 )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((void **)a1, v34, &v44);
    }
    else
    {
      *(_WORD *)v34 = 61;
      *(_QWORD *)(a1 + 8) += 2LL;
    }
    v35 = *v4;
    v36 = (__int64)&(*v4)[(_QWORD)v4[1]];
    while ( 1 )
    {
      v38 = *(_BYTE **)(a1 + 8);
      if ( v35 == (unsigned __int16 *)v36 )
        break;
      v37 = *(_BYTE **)(a1 + 8);
      if ( *(_BYTE **)(a1 + 16) == v37 )
      {
        std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((void **)a1, v37, v35);
      }
      else
      {
        *(_WORD *)v37 = *v35;
        *(_QWORD *)(a1 + 8) += 2LL;
      }
      ++v35;
    }
    v44 = 0;
    if ( *(_BYTE **)(a1 + 16) == v38 )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((void **)a1, v38, &v44);
    }
    else
    {
      *(_WORD *)v38 = 0;
      *(_QWORD *)(a1 + 8) += 2LL;
    }
    v39 = *(_BYTE **)(a1 + 8);
    v44 = 0;
    if ( *(_BYTE **)(a1 + 16) == v39 )
    {
      std::vector<wchar_t>::_Emplace_reallocate<wchar_t const &>((void **)a1, v39, &v44);
    }
    else
    {
      *(_WORD *)v39 = 0;
      *(_QWORD *)(a1 + 8) += 2LL;
    }
  }
  return a1;
}
