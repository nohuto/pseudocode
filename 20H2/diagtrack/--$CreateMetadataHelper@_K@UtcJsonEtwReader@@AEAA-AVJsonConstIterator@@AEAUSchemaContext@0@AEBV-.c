/*
 * XREFs of ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180083780
 * Callers:
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1800CC38C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800CCF08 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18022DAE0 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x1800835B0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180084390 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086410 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800B48C0 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        unsigned __int64 a4,
        char *a5)
{
  __int64 v5; // rbp
  __int64 v6; // r14
  char *Src; // r15
  unsigned __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned __int64 v11; // rsi
  char v12; // al
  __int64 v13; // rdx
  char *v14; // r12
  __int64 v15; // r14
  char *v16; // rdi
  char *v17; // r9
  char *v18; // r8
  char *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  char *v22; // r8
  _DWORD *v23; // rcx
  __int128 v24; // xmm0
  _OWORD *result; // rax
  SIZE_T v26; // r12
  HANDLE ProcessHeap; // rax
  char *v28; // rax
  char *v29; // r14
  __int64 v30; // rsi
  __int64 v31; // r12
  unsigned int v32; // ebp
  __int64 v33; // r9
  const wchar_t *v34; // r8
  __int64 v35; // rcx
  char *v36; // rdx
  __int128 v37; // xmm0
  int v38; // eax
  char *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rdx
  char *v42; // r8
  bool v43; // zf
  const wchar_t *v44; // rcx
  __int64 v45; // rax
  __int128 v46; // xmm0
  LPVOID lpMem[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v48[2]; // [rsp+50h] [rbp-58h] BYREF
  char *v49; // [rsp+68h] [rbp-40h]
  __int64 v50; // [rsp+70h] [rbp-38h]
  __int64 v51; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 dwFlags; // [rsp+B0h] [rbp+8h]
  unsigned int NewCapacity; // [rsp+C0h] [rbp+18h]

  dwFlags = a1;
  v8 = a4;
  v9 = *(_QWORD *)(a1 + 40);
  v11 = (unsigned __int64)a2;
  if ( !*(_DWORD *)(a3 + 8) )
  {
    _o_terminate(a1, a2, a3);
    __debugbreak();
    goto LABEL_20;
  }
  v12 = *(_BYTE *)(a3 + 32);
  if ( v12 )
  {
    if ( *(_BYTE *)(a3 + 34) )
    {
      v48[0] = *(_QWORD *)(a1 + 40);
      result = a2;
      LODWORD(v48[1]) = 0;
      *a2 = *(_OWORD *)v48;
    }
    else
    {
      if ( !*(_DWORD *)(a3 + 24) )
      {
        v43 = v12 == 1;
        v44 = L"a";
        v45 = -1LL;
        if ( !v43 )
          v44 = L"m";
        v48[0] = (__int64)v44;
        do
          ++v45;
        while ( v44[v45] );
        v48[1] = v45;
        JsonBuilder::AddValue((char **)v9, lpMem, 0, a3, (char **)v48, 0xF6u, 8u, a5);
        *(_OWORD *)(a3 + 16) = *(_OWORD *)lpMem;
      }
      v46 = *(_OWORD *)(a3 + 16);
      *(_BYTE *)(a3 + 34) = 1;
      result = (_OWORD *)v11;
      *(_OWORD *)v11 = v46;
    }
  }
  else
  {
    if ( !*(_QWORD *)(a4 + 8) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x90,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
        (const char *)a4);
      __debugbreak();
    }
    v51 = v5;
    v50 = v6;
    v49 = Src;
    Src = 0LL;
    if ( !*(_DWORD *)(a3 + 24) )
    {
      if ( *(_QWORD *)a3 == v9 )
        goto LABEL_25;
      goto LABEL_52;
    }
    while ( 1 )
    {
      if ( *(_QWORD *)(a3 + 16) != v9 )
        __int2c();
      if ( *(_DWORD *)(v9 + 8) == (_DWORD)Src )
      {
        v48[0] = (__int64)Src;
        v48[1] = (__int64)Src;
        JsonBuilder::CreateValue(v9, (int)v48, 255, 0, Src);
      }
      Src = *(char **)v9;
      if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * *(unsigned int *)(a3 + 24) + 7) < 0xFEu )
        __int2c();
      v8 = *(_QWORD *)(v8 + 8);
      if ( v8 > 0xFFFFFF )
        std::_Xlength_error("JsonBuilder - cchName too large");
      v5 = *(unsigned int *)(v9 + 8);
      v13 = 2LL * (unsigned int)v8;
      v48[0] = v13;
      v11 = (unsigned int)v5 + (unsigned int)((unsigned __int64)(v13 + 15) >> 2);
      LODWORD(v6) = v11 + 2;
      if ( (int)v11 + 2 <= (unsigned int)v5 )
LABEL_54:
        std::_Xlength_error("JsonBuilder - too much data");
      v14 = Src;
      if ( *(_DWORD *)(v9 + 12) >= (unsigned int)v6 )
        goto LABEL_14;
LABEL_20:
      NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v6, v13);
      lpMem[0] = *(LPVOID *)v9;
      v26 = 4LL * NewCapacity;
      LODWORD(dwFlags) = *(_BYTE *)(v9 + 16) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      v28 = (char *)(lpMem[0] ? HeapReAlloc(ProcessHeap, dwFlags, lpMem[0], v26) : HeapAlloc(ProcessHeap, dwFlags, v26));
      v14 = v28;
      if ( v28 )
        break;
      std::_Xbad_alloc();
      __debugbreak();
LABEL_52:
      __int2c();
LABEL_25:
      JsonBuilder::EnsureRootExists((JsonBuilder *)v9);
      v29 = *(char **)v9;
      if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * *(unsigned int *)(a3 + 8) + 7) < 0xFEu )
        __int2c();
      v30 = *(unsigned int *)(v9 + 8);
      v31 = (unsigned int)(v30 + 4);
      v32 = v30 + 6;
      if ( (int)v30 + 6 < (unsigned int)v30 )
        goto LABEL_54;
      if ( *(_DWORD *)(v9 + 12) < v32 )
        JsonInternal::PodVector<unsigned int>::GrowTo(v9, v32);
      *(_DWORD *)(v9 + 8) = v32;
      v33 = 4 * v30;
      v34 = L"f";
      v35 = 4 * v30 + *(_QWORD *)v9;
      *(_DWORD *)(v35 + 4) &= 0xFF000001;
      *(_DWORD *)(v35 + 4) |= 1u;
      *(_BYTE *)(v35 + 7) = -1;
      *(_DWORD *)v35 = (_DWORD)Src;
      if ( v29 != *(char **)v9 && v29 < (char *)L"f" && L"f" < (wchar_t *)&v29[v33] )
        v34 = (wchar_t *)((char *)L"f" + *(_QWORD *)v9 - (_QWORD)v29);
      *(_WORD *)(v35 + 12) = *v34;
      *(_DWORD *)(v35 + 8) = v31;
      v36 = *(char **)v9;
      v48[0] = v9;
      LODWORD(v48[1]) = v30;
      v37 = *(_OWORD *)v48;
      v38 = *(_DWORD *)v36;
      v39 = &v36[4 * v31];
      *((_DWORD *)v39 + 1) &= 0xFF000000;
      v39[7] = -3;
      *(_DWORD *)v39 = v38;
      *(_DWORD *)v36 = v31;
      v40 = *(unsigned int *)(a3 + 8);
      v41 = *(unsigned int *)(*(_QWORD *)v9 + 4 * v40 + 8);
      *(_DWORD *)(*(_QWORD *)v9 + 4 * v40 + 8) = v30;
      v42 = *(char **)v9;
      *(_DWORD *)&v42[v33] = *(_DWORD *)(*(_QWORD *)v9 + 4 * v41);
      *(_DWORD *)&v42[4 * v41] = v30;
      *(_OWORD *)(a3 + 16) = v37;
      v9 = *(_QWORD *)(dwFlags + 40);
    }
    v13 = v48[0];
    *(_QWORD *)v9 = v28;
    *(_DWORD *)(v9 + 12) = NewCapacity;
LABEL_14:
    *(_DWORD *)(v9 + 8) = v6;
    v15 = 4 * v5;
    *(_DWORD *)&v14[v15 + 4] &= 0xFF000000;
    *(_DWORD *)&v14[v15 + 4] |= v8 & 0xFFFFFF;
    v14[v15 + 7] = -10;
    *(_DWORD *)&v14[v15] = 0;
    v16 = *(char **)v9;
    v17 = *(char **)a4;
    if ( Src != *(char **)v9 && Src < v17 && v17 < &Src[v15] )
      v17 += v16 - Src;
    memcpy_0(&v14[v15 + 12], v17, v13);
    v18 = a5;
    *(_DWORD *)&v14[v15 + 8] = 8;
    if ( a5 )
    {
      if ( Src != v16 && Src < a5 && a5 < &Src[v15] )
        v18 = &a5[v16 - Src];
      *(_QWORD *)(*(_QWORD *)v9 + 4 * v11) = *(_QWORD *)v18;
    }
    v19 = *(char **)v9;
    v20 = *(unsigned int *)(a3 + 24);
    LODWORD(v48[1]) = v5;
    v21 = *(unsigned int *)&v19[4 * v20 + 8];
    *(_DWORD *)&v19[4 * v20 + 8] = v5;
    v22 = *(char **)v9;
    LODWORD(v19) = *(_DWORD *)(*(_QWORD *)v9 + 4 * v21);
    v23 = (_DWORD *)(*(_QWORD *)v9 + 4 * v21);
    v48[0] = v9;
    v24 = *(_OWORD *)v48;
    *(_DWORD *)&v22[4 * v5] = (_DWORD)v19;
    result = a2;
    *v23 = v5;
    *a2 = v24;
  }
  return result;
}
