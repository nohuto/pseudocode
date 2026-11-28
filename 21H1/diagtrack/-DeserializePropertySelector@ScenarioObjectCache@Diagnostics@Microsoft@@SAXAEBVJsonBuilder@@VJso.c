/*
 * XREFs of ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x18007EBE4
 * Callers:
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A15D0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A42A0 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A5560 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18020F830 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180060970 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18007F168 (--$_Emplace_reallocate@UPropertyKey@Diagnostics@Microsoft@@@-$vector@UPropertyKey@Diagnostics@Mi.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180171FD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r10
  const void *v5; // r15
  unsigned int v6; // r9d
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // esi
  unsigned int i; // r8d
  __int64 v12; // rax
  char *v13; // rdx
  signed __int64 v14; // r11
  unsigned __int16 v15; // bx
  __int64 v16; // r10
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // r8
  int v22; // r11d
  __int64 v23; // rcx
  unsigned int *v24; // r9
  __int64 v25; // r13
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r12
  __int128 v29; // xmm6
  __int128 v30; // xmm7
  __int64 v31; // rdi
  unsigned __int64 v32; // rbx
  __int64 v33; // r8
  unsigned __int64 v34; // rbx
  char v35; // al
  wil::details::in1diag3 *v36; // rcx
  size_t v37; // rbx
  unsigned int *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  int v41; // eax
  int v42; // ebx
  unsigned __int64 v43; // rsi
  size_t v44; // rcx
  _QWORD *v45; // rdi
  size_t v46; // rbx
  unsigned int *v47; // rdx
  unsigned int *v48; // rdx
  unsigned int *v49; // rcx
  __int64 v51; // [rsp+28h] [rbp-59h]
  __int64 v53; // [rsp+38h] [rbp-49h]
  __int128 v54; // [rsp+48h] [rbp-39h] BYREF
  __int128 v55; // [rsp+58h] [rbp-29h]
  __int128 v56; // [rsp+68h] [rbp-19h] BYREF
  __int128 v57; // [rsp+78h] [rbp-9h]
  __int64 v58; // [rsp+88h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v4 = *(unsigned int *)(a2 + 8);
  v5 = 0LL;
  v6 = 0;
  v7 = *((_DWORD *)a1 + 2);
  if ( v7 )
  {
    v8 = *a1;
    if ( *(_BYTE *)(v8 + 4 * v4 + 7) >= 0xFEu )
    {
      v9 = (unsigned int)v4 + ((2 * (*(_DWORD *)(v8 + 4 * v4 + 4) & 0xFFFFFFu) + 15) >> 2);
      v10 = *(_DWORD *)(v8 + 4 * v4 + 8);
      if ( (_DWORD)v9 != v10 )
      {
        for ( i = *(_DWORD *)(v8 + 4 * v9); ; i = *(_DWORD *)(v8 + 4LL * i) )
        {
          if ( *(_BYTE *)(v8 + 4LL * i + 7) != 0xFD )
          {
            v12 = *(_DWORD *)(v8 + 4LL * i + 4) & 0xFFFFFFLL;
            v13 = (char *)(v8 + 12 + 4LL * i);
            if ( v12 == 2 )
            {
              v14 = (char *)L"ps" - v13;
              while ( 1 )
              {
                v15 = *(_WORD *)&v13[v14];
                if ( *(_WORD *)v13 < v15 || *(_WORD *)v13 > v15 )
                  break;
                if ( v12 == 1 )
                {
                  v6 = i;
                  goto LABEL_17;
                }
                --v12;
                v13 += 2;
              }
            }
          }
          if ( i == v10 )
            break;
        }
      }
    }
  }
LABEL_17:
  if ( !v6 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2C0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v51);
    __debugbreak();
  }
  v16 = v6;
  v53 = v6;
  v17 = *a1;
  LOBYTE(v18) = *(_BYTE *)(*a1 + 4LL * v6 + 7);
  if ( (_BYTE)v18 != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2C1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v51);
    __debugbreak();
  }
  LODWORD(v19) = 0;
  if ( v7 )
  {
    v18 = v6 + ((2 * (*(_DWORD *)(v17 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
    v49 = (unsigned int *)(v17 + 4 * v18);
    do
    {
      v19 = *v49;
      v49 = (unsigned int *)(v17 + 4 * v19);
    }
    while ( *((_BYTE *)v49 + 7) == 0xFD );
  }
  while ( 1 )
  {
    v20 = -1LL;
    LODWORD(v21) = 0;
    v22 = *((_DWORD *)a1 + 2);
    if ( v22 )
    {
      v23 = *a1;
      if ( *(_BYTE *)(*a1 + 4 * v16 + 7) >= 0xFEu )
      {
        v18 = *(unsigned int *)(v23 + 4 * v16 + 8);
        v24 = (unsigned int *)(v23 + 4 * v18);
        do
        {
          v21 = *v24;
          v24 = (unsigned int *)(v23 + 4 * v21);
        }
        while ( *((_BYTE *)v24 + 7) == 0xFD );
        v20 = -1LL;
      }
    }
    if ( (_DWORD)v19 == (_DWORD)v21 )
      return v18;
    v25 = (unsigned int)v19;
    v26 = *a1;
    if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v19 + 7) != 0xFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2C4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v51);
LABEL_60:
      wil::details::in1diag3::Throw_Hr(
        v36,
        (void *)0x2CD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v51);
      __debugbreak();
    }
    *(_QWORD *)&v57 = 0LL;
    *((_QWORD *)&v57 + 1) = 7LL;
    LOWORD(v56) = 0;
    v58 = -1LL;
    LODWORD(v27) = 0;
    if ( v22 )
    {
      v48 = (unsigned int *)(v26
                           + 4LL
                           * ((unsigned int)v19
                            + ((2 * (*(_DWORD *)(v26 + 4LL * (unsigned int)v19 + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v27 = *v48;
        v48 = (unsigned int *)(v26 + 4 * v27);
      }
      while ( *((_BYTE *)v48 + 7) == 0xFD );
    }
    LODWORD(v28) = 0;
    if ( v22 )
    {
      v47 = (unsigned int *)(v26 + 4LL * *(unsigned int *)(v26 + 4 * v25 + 8));
      do
      {
        v28 = *v47;
        v47 = (unsigned int *)(v26 + 4 * v28);
      }
      while ( *((_BYTE *)v47 + 7) == 0xFD );
    }
    v29 = v57;
    v30 = v56;
    while ( (_DWORD)v27 != (_DWORD)v28 )
    {
      v51 = (unsigned int)v27;
      v31 = v26 + 4LL * (unsigned int)v27;
      v32 = *(_DWORD *)(v31 + 4) & 0xFFFFFF;
      v54 = *(_OWORD *)&off_1802CD0D0;
      v33 = (unsigned int)v32;
      if ( v32 > 3 )
        v33 = 3LL;
      if ( (unsigned int)_o__wcsnicmp(v31 + 12, L"sen", v33) || (_DWORD)v32 != DWORD2(v54) )
      {
        v54 = *(_OWORD *)&off_1802CD0E0;
        v40 = v32;
        if ( v32 > 3 )
          v40 = 3LL;
        v41 = _o__wcsnicmp(v31 + 12, L"sei", v40);
        if ( v41 )
          v42 = v41;
        else
          v42 = v32 - DWORD2(v54);
        if ( v42 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2D8,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            v51);
          __debugbreak();
        }
        *(_QWORD *)&v54 = 0LL;
        if ( !JsonImplementType<unsigned __int64>::ConvertTo(v31, (unsigned __int64 *)&v54) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2D3,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v51);
          __debugbreak();
        }
        v20 = v54;
        v58 = v54;
      }
      else
      {
        if ( *(_BYTE *)(v31 + 7) == 0xF5 )
        {
          v5 = (const void *)(v31 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v31 + 4) & 0xFFFFFF) + 15) >> 2));
          v34 = (unsigned __int64)*(unsigned int *)(v31 + 8) >> 1;
          v35 = 0;
        }
        else
        {
          v34 = 0LL;
          v35 = 1;
        }
        v36 = retaddr;
        if ( v35 )
          goto LABEL_60;
        *((_QWORD *)&v55 + 1) = 7LL;
        LOWORD(v54) = 0;
        if ( v34 > 7 )
        {
          if ( v34 > 0x7FFFFFFFFFFFFFFELL )
            std::string::_Xlen(retaddr);
          v43 = v34 | 7;
          if ( (v34 | 7) > 0x7FFFFFFFFFFFFFFELL )
          {
            v43 = 0x7FFFFFFFFFFFFFFELL;
          }
          else if ( v43 < 0xA )
          {
            v43 = 10LL;
          }
          v44 = 2 * (v43 + 1);
          if ( v43 + 1 > 0x7FFFFFFFFFFFFFFFLL )
            v44 = -1LL;
          v45 = std::_Allocate<16,std::_Default_allocate_traits,0>(v44);
          *(_QWORD *)&v55 = v34;
          *((_QWORD *)&v55 + 1) = v43;
          v46 = 2 * v34;
          memcpy_0(v45, v5, v46);
          v5 = 0LL;
          *(_WORD *)((char *)v45 + v46) = 0;
          *(_QWORD *)&v54 = v45;
        }
        else
        {
          *(_QWORD *)&v55 = v34;
          v37 = 2 * v34;
          memmove_0(&v54, v5, v37);
          v5 = 0LL;
          *(_WORD *)((char *)&v54 + v37) = 0;
        }
        std::wstring::_Tidy_deallocate((__int64)&v56);
        v30 = v54;
        v56 = v54;
        v29 = v55;
        v57 = v55;
        v20 = v58;
      }
      v26 = *a1;
      v38 = (unsigned int *)(*a1 + 4 * v51);
      do
      {
        v27 = *v38;
        v38 = (unsigned int *)(v26 + 4 * v27);
      }
      while ( *((_BYTE *)v38 + 7) == 0xFD );
    }
    v39 = *(_QWORD *)(a3 + 8);
    if ( *(_QWORD *)(a3 + 16) == v39 )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<Microsoft::Diagnostics::PropertyKey>(
        a3,
        v39,
        &v56,
        v20);
    }
    else
    {
      *(_OWORD *)v39 = v30;
      *(_OWORD *)(v39 + 16) = v29;
      *(_QWORD *)&v57 = 0LL;
      *((_QWORD *)&v57 + 1) = 7LL;
      LOWORD(v56) = 0;
      *(_QWORD *)(v39 + 32) = v20;
      *(_QWORD *)(a3 + 8) += 40LL;
    }
    std::wstring::_Tidy_deallocate((__int64)&v56);
    v18 = *a1 + 4 * v25;
    do
    {
      v19 = *(unsigned int *)v18;
      v18 = *a1 + 4 * v19;
    }
    while ( *(_BYTE *)(v18 + 7) == 0xFD );
    v16 = v53;
  }
}
