/*
 * XREFs of ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x180118154
 * Callers:
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1800BC364 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BCEE8 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18022CFB0 (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180033DA0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180036C00 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180037F80 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        const char *a4,
        unsigned int *a5)
{
  __int64 v5; // r12
  const wchar_t *v6; // r14
  unsigned int *v7; // rbx
  const char *v9; // rsi
  char v11; // al
  const wchar_t *v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r13
  unsigned int v15; // r12d
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  wchar_t *v18; // rdx
  __int128 v19; // xmm0
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rax
  const wchar_t *v23; // rdx
  unsigned int v24; // r14d
  const wchar_t *v25; // r13
  unsigned int v26; // edx
  bool v27; // cf
  const char *v28; // r14
  size_t v29; // r8
  unsigned int v30; // esi
  char *v31; // rdx
  __int64 v32; // rdx
  const wchar_t *v33; // rcx
  __int128 v34; // xmm0
  __int64 v35; // rax
  const wchar_t *v36; // rdx
  wchar_t *v38; // rdx
  int v39; // eax
  const wchar_t *v40; // rcx
  __int64 v41; // rax
  unsigned int v42; // [rsp+40h] [rbp-30h]
  __int64 v43[2]; // [rsp+48h] [rbp-28h] BYREF
  int v44[4]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v47; // [rsp+B0h] [rbp+40h]
  unsigned int v48; // [rsp+C0h] [rbp+50h]

  v7 = *(unsigned int **)(a1 + 40);
  v9 = a4;
  if ( !*(_DWORD *)(a3 + 8) )
  {
    _o_terminate(a1, a2, 0LL);
    __debugbreak();
    goto LABEL_27;
  }
  v11 = *(_BYTE *)(a3 + 32);
  if ( !v11 )
  {
    if ( !*((_QWORD *)a4 + 1) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x90,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
        a4);
      __debugbreak();
    }
    if ( !*(_DWORD *)(a3 + 24) )
    {
      if ( *(unsigned int **)a3 != v7 )
        __int2c();
      JsonBuilder::EnsureRootExists(*(JsonBuilder **)(a1 + 40));
      v12 = *(const wchar_t **)v7;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
        __int2c();
      v13 = v7[2];
      v14 = (unsigned int)(v13 + 4);
      v15 = v13 + 6;
      if ( (int)v13 + 6 < (unsigned int)v13 )
        goto LABEL_45;
      JsonInternal::PodVector<unsigned int>::reserve((__int64)v7, v15);
      v7[2] = v15;
      v16 = *(const wchar_t **)v7;
      v17 = L"f";
      *(_DWORD *)&v16[2 * v13 + 2] &= 0xFF000001;
      *(_DWORD *)&v16[2 * v13 + 2] |= 1u;
      *(_DWORD *)&v16[2 * v13] = 0;
      HIBYTE(v16[2 * v13 + 3]) = -1;
      if ( v12 != *(const wchar_t **)v7 && v12 < L"f" && L"f" < &v12[2 * v13] )
        v17 = (wchar_t *)((char *)L"f" + *(_QWORD *)v7 - (_QWORD)v12);
      v9 = a4;
      v16[2 * v13 + 6] = *v17;
      *(_DWORD *)&v16[2 * v13 + 4] = v14;
      v18 = *(wchar_t **)v7;
      v43[0] = (__int64)v7;
      LODWORD(v43[1]) = v13;
      v19 = *(_OWORD *)v43;
      v20 = *(_DWORD *)v18;
      *(_DWORD *)&v18[2 * v14 + 2] &= 0xFF000000;
      HIBYTE(v18[2 * v14 + 3]) = -3;
      *(_DWORD *)&v18[2 * v14] = v20;
      *(_DWORD *)v18 = v14;
      v21 = *(unsigned int *)(a3 + 8);
      v22 = *(unsigned int *)(*(_QWORD *)v7 + 4 * v21 + 8);
      *(_DWORD *)(*(_QWORD *)v7 + 4 * v21 + 8) = v13;
      v23 = *(const wchar_t **)v7;
      *(_DWORD *)&v23[2 * v13] = *(_DWORD *)&v23[2 * v22];
      *(_DWORD *)&v23[2 * (unsigned int)v22] = v13;
      *(_OWORD *)(a3 + 16) = v19;
      v7 = *(unsigned int **)(a1 + 40);
    }
    v24 = *a5;
    v47 = *a5;
    if ( *(unsigned int **)(a3 + 16) != v7 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v7);
    v25 = *(const wchar_t **)v7;
    if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * *(unsigned int *)(a3 + 24) + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)v9 + 1) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v27 = v24 < 0xFE;
    v28 = (const char *)v7[2];
    v48 = *((_DWORD *)v9 + 2);
    v26 = v48;
    v29 = 2LL * v48;
    v42 = v27 ? 0 : 8;
    v5 = (unsigned int)v28 + (unsigned int)((v29 + 15) >> 2);
    v30 = v5 + (v42 >> 2);
    v43[0] = v29;
    if ( v30 > (unsigned int)v28 )
    {
      if ( v7[3] < v30 )
      {
        JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v7, v30);
        v26 = v48;
        v29 = v43[0];
      }
      v7[2] = v30;
      v9 = v28;
      v6 = *(const wchar_t **)v7;
      *(_DWORD *)&v6[2 * (_QWORD)v9 + 2] &= 0xFF000000;
      *(_DWORD *)&v6[2 * (_QWORD)v9 + 2] |= v26 & 0xFFFFFF;
      *(_DWORD *)&v6[2 * (_QWORD)v9] = 0;
      HIBYTE(v6[2 * (_QWORD)v9 + 3]) = v47;
      v31 = *(char **)a4;
      if ( v25 != *(const wchar_t **)v7 && v25 < (const wchar_t *)v31 && v31 < (char *)&v25[2 * (_QWORD)v9] )
        v31 += *(_QWORD *)v7 - (_QWORD)v25;
      memcpy_0((void *)&v6[2 * (_QWORD)(v9 + 3)], v31, v29);
      if ( v47 < 0xFE )
      {
        *(_DWORD *)&v6[2 * (_QWORD)v9 + 4] = v42;
LABEL_23:
        v32 = *(unsigned int *)(a3 + 24);
        v33 = *(const wchar_t **)v7;
        v43[0] = (__int64)v7;
        LODWORD(v43[1]) = (_DWORD)v9;
        v34 = *(_OWORD *)v43;
        v35 = *(unsigned int *)&v33[2 * v32 + 4];
        *(_DWORD *)&v33[2 * v32 + 4] = (_DWORD)v9;
        v36 = *(const wchar_t **)v7;
        *(_DWORD *)&v36[2 * (_QWORD)v9] = *(_DWORD *)(*(_QWORD *)v7 + 4 * v35);
        *(_DWORD *)&v36[2 * (unsigned int)v35] = (_DWORD)v9;
        goto LABEL_24;
      }
LABEL_27:
      *(_DWORD *)&v6[2 * (_QWORD)v9 + 4] = v5;
      v38 = *(wchar_t **)v7;
      v39 = **(_DWORD **)v7;
      *(_DWORD *)&v38[2 * v5 + 2] &= 0xFF000000;
      HIBYTE(v38[2 * v5 + 3]) = -3;
      *(_DWORD *)&v38[2 * v5] = v39;
      *(_DWORD *)v38 = v5;
      goto LABEL_23;
    }
LABEL_45:
    std::_Xlength_error("JsonBuilder - too much data");
  }
  if ( *(_BYTE *)(a3 + 34) )
  {
    v43[0] = *(_QWORD *)(a1 + 40);
    LODWORD(v43[1]) = 0;
    *a2 = *(_OWORD *)v43;
    return a2;
  }
  if ( !*(_DWORD *)(a3 + 24) )
  {
    v40 = L"a";
    if ( v11 != 1 )
      v40 = L"m";
    v41 = -1LL;
    v43[0] = (__int64)v40;
    do
      ++v41;
    while ( v40[v41] );
    v43[1] = v41;
    JsonBuilder::AddValue((char **)v7, v44, 0, a3, (char **)v43, *a5, 0, 0LL);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)v44;
  }
  v34 = *(_OWORD *)(a3 + 16);
  *(_BYTE *)(a3 + 34) = 1;
LABEL_24:
  *a2 = v34;
  return a2;
}
