/*
 * XREFs of ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x180042280
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801B3D80 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180043460 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180043EE0 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800462C0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180052480 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800630E0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x180089E20 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x180089F0C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800E78A0 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180147268 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBufferType@23@@Z @ 0x180181614 (-IncrementAnonymousEventCount@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA_KVStorageBuffer.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(
        _BYTE *a1,
        _QWORD *a2,
        JsonBuilder **a3,
        int a4,
        char a5)
{
  JsonBuilder **v5; // rsi
  char v8; // al
  int v9; // eax
  bool v10; // cf
  __int64 v11; // rdi
  _QWORD *v12; // rdi
  __int64 v13; // r14
  JsonBuilder *v14; // rbx
  unsigned __int64 v15; // rsi
  unsigned int v16; // r11d
  unsigned int v17; // r10d
  unsigned int v18; // r14d
  __int64 v19; // r14
  unsigned __int64 v20; // r8
  const wchar_t *v21; // rdx
  unsigned __int64 v22; // r9
  __int64 v23; // rax
  unsigned __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  const wchar_t *v28; // rdi
  unsigned __int64 v29; // r15
  unsigned __int64 v30; // r14
  __int64 v31; // rsi
  size_t v32; // rdx
  unsigned int v33; // r12d
  unsigned __int64 v34; // r12
  unsigned __int64 v35; // r15
  __int64 *v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rax
  unsigned __int64 v39; // rdx
  __int64 v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  int v46; // r8d
  _QWORD *v47; // rax
  unsigned int v49; // [rsp+30h] [rbp-D0h]
  __int64 v50; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v51[2]; // [rsp+40h] [rbp-C0h] BYREF
  size_t v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h]
  JsonBuilder **v54; // [rsp+60h] [rbp-A0h]
  _QWORD *v55; // [rsp+68h] [rbp-98h]
  __int64 v56; // [rsp+70h] [rbp-90h]
  _QWORD v57[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v58[3]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v59; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v60; // [rsp+B0h] [rbp-50h] BYREF
  char v61; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD Src[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v63[4]; // [rsp+F0h] [rbp-10h] BYREF

  LODWORD(v51[0]) = a4;
  v5 = a3;
  v54 = a3;
  v8 = a1[272];
  v10 = v8 == 1;
  LOBYTE(v9) = v8 - 1;
  if ( v10 || (_BYTE)v9 == 1 )
    return v9;
  v11 = 22LL;
  if ( a1[274] != 2 )
    v11 = 18LL;
  v12 = &a2[v11];
  v13 = v12[2];
  if ( v12[3] >= 8uLL )
    v12 = (_QWORD *)*v12;
  v55 = v12;
  v56 = v13;
  if ( (a1[572] & 2) != 0 )
  {
    std::wstring::wstring(Src);
    v41 = a2 + 2;
    v42 = a2[4];
    if ( a2[5] >= 8uLL )
      v41 = (_QWORD *)*v41;
    v52 = (size_t)v41;
    v53 = v42;
    std::wstring::append<std::wstring_view,void>(Src);
    v43 = gsl::narrow<__int64,unsigned __int64>(Src[2]);
    v14 = (JsonBuilder *)Src;
    if ( Src[3] >= 8uLL )
      v14 = (JsonBuilder *)Src[0];
    gsl::details::extent_type<-1>::extent_type<-1>(v58, v43);
    if ( v58[0] >= 0 && (v14 || !v58[0]) )
    {
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v59,
        v14,
        2 * v58[0]);
      v60 = v59;
      PiiHash(LODWORD(v51[0]), &v60);
      std::_Integral_to_string<wchar_t,unsigned __int64>(v63);
      v14 = (JsonBuilder *)(a1 + 8);
      v47 = v63;
      if ( v63[3] >= 8uLL )
        v47 = (_QWORD *)v63[0];
      v51[0] = v47;
      v51[1] = v63[2];
      v57[0] = L"epoch";
      v57[1] = 5LL;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        (unsigned int)&v61,
        (_DWORD)a1 + 8,
        v46,
        (_DWORD)v5,
        (__int64)v57,
        (__int64)v51);
      std::wstring::_Tidy_deallocate(v63);
      std::wstring::_Tidy_deallocate(Src);
      goto LABEL_19;
    }
    _o_terminate(v45, v44, v58[0]);
    goto LABEL_61;
  }
  v14 = (JsonBuilder *)(a1 + 8);
  if ( *a3 != (JsonBuilder *)(a1 + 8) )
LABEL_61:
    __int2c();
  JsonBuilder::EnsureRootExists(v14);
  v52 = *((unsigned int *)v5 + 2);
  v15 = *(_QWORD *)v14;
  if ( *(_BYTE *)(*(_QWORD *)v14 + 4 * v52 + 7) < 0xFEu )
    __int2c();
  v16 = 2 * v13;
  LODWORD(v50) = 2 * v13;
  if ( (unsigned int)(2 * v13) > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v17 = *((_DWORD *)v14 + 2);
  LODWORD(v51[0]) = v17;
  v49 = v17 + 6;
  v18 = v17 + 6 + (((unsigned __int64)v16 + 3) >> 2);
  if ( v18 <= v17 )
LABEL_65:
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)v14 + 3) < v18 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v14, v18);
    v17 = v51[0];
    v16 = v50;
  }
  *((_DWORD *)v14 + 2) = v18;
  v19 = v17;
  v20 = *(_QWORD *)v14;
  *(_DWORD *)(v20 + 4LL * v17) = 0;
  *(_DWORD *)(v20 + 4LL * v17 + 4) &= 0xFF000005;
  *(_DWORD *)(v20 + 4LL * v17 + 4) |= 5u;
  *(_BYTE *)(v20 + 4LL * v17 + 7) = -11;
  v21 = L"epoch";
  v22 = *(_QWORD *)v14;
  if ( v15 != *(_QWORD *)v14 && v15 < (unsigned __int64)L"epoch" && (unsigned __int64)L"epoch" < v15 + 4LL * v17 )
    v21 = (wchar_t *)((char *)L"epoch" + v22 - v15);
  *(_QWORD *)(v20 + 4LL * v17 + 12) = *(_QWORD *)v21;
  *(_WORD *)(v20 + 4LL * v17 + 20) = v21[4];
  *(_DWORD *)(v20 + 4LL * v17 + 8) = v16;
  if ( v12 )
  {
    if ( v15 != v22 && v15 < (unsigned __int64)v12 && (unsigned __int64)v12 < v15 + 4LL * v17 )
      v12 = (_QWORD *)((char *)v12 + v22 - v15);
    memcpy_0((void *)(*(_QWORD *)v14 + 4LL * v49), v12, v16);
    v17 = v51[0];
  }
  v23 = *(unsigned int *)(*(_QWORD *)v14 + 4 * v52 + 8);
  *(_DWORD *)(*(_QWORD *)v14 + 4 * v52 + 8) = v17;
  v24 = *(_QWORD *)v14;
  v25 = (unsigned int)v23;
  *(_DWORD *)(v24 + 4 * v19) = *(_DWORD *)(*(_QWORD *)v14 + 4 * v23);
  *(_DWORD *)(v24 + 4LL * (unsigned int)v23) = v17;
  v5 = v54;
LABEL_19:
  if ( (a1[572] & 2) != 0 )
  {
    LOBYTE(v25) = a1[274];
    v27 = Microsoft::Diagnostics::AsimovSharedPartAState::IncrementAnonymousEventCount(a2, v25);
  }
  else
  {
    v26 = 53LL;
    if ( a1[274] == 2 )
      v26 = 54LL;
    v27 = _InterlockedIncrement64(&a2[v26]);
  }
  v50 = v27;
  v28 = L"seq";
  if ( !a5 )
    v28 = L"seqNum";
  v29 = -1LL;
  do
    ++v29;
  while ( v28[v29] );
  if ( *v5 != v14 )
    __int2c();
  JsonBuilder::EnsureRootExists(v14);
  v30 = *(_QWORD *)v14;
  if ( *(_BYTE *)(*(_QWORD *)v14 + 4LL * *((unsigned int *)v5 + 2) + 7) < 0xFEu )
    __int2c();
  if ( v29 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  v31 = *((unsigned int *)v14 + 2);
  v32 = 2LL * (unsigned int)v29;
  v52 = v32;
  v51[0] = (unsigned int)v31 + (unsigned int)((v32 + 15) >> 2);
  v33 = LODWORD(v51[0]) + 2;
  if ( LODWORD(v51[0]) + 2 <= (unsigned int)v31 )
    goto LABEL_65;
  if ( *((_DWORD *)v14 + 3) < v33 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v14, v33);
    v32 = v52;
  }
  *((_DWORD *)v14 + 2) = v33;
  v34 = *(_QWORD *)v14;
  *(_DWORD *)(v34 + 4 * v31) = 0;
  *(_DWORD *)(v34 + 4 * v31 + 4) &= 0xFF000000;
  *(_DWORD *)(v34 + 4 * v31 + 4) |= v29 & 0xFFFFFF;
  *(_BYTE *)(v34 + 4 * v31 + 7) = -10;
  v35 = *(_QWORD *)v14;
  if ( v30 != *(_QWORD *)v14 && v30 < (unsigned __int64)v28 && (unsigned __int64)v28 < v30 + 4 * v31 )
    v28 = (const wchar_t *)((char *)v28 + v35 - v30);
  memcpy_0((void *)(v34 + 4 * (v31 + 3)), v28, v32);
  *(_DWORD *)(v34 + 4 * v31 + 8) = 8;
  v36 = &v50;
  if ( v30 != v35 && v30 < (unsigned __int64)&v50 && (unsigned __int64)&v50 < v30 + 4 * v31 )
    v36 = (_QWORD *)((char *)&v51[-1] + v35 - v30);
  *(_QWORD *)(*(_QWORD *)v14 + 4LL * LODWORD(v51[0])) = *v36;
  v37 = *((unsigned int *)v54 + 2);
  v38 = *(unsigned int *)(*(_QWORD *)v14 + 4 * v37 + 8);
  *(_DWORD *)(*(_QWORD *)v14 + 4 * v37 + 8) = v31;
  v39 = *(_QWORD *)v14;
  v40 = (unsigned int)v38;
  v9 = *(_DWORD *)(*(_QWORD *)v14 + 4 * v38);
  *(_DWORD *)(v39 + 4 * v31) = v9;
  *(_DWORD *)(v39 + 4 * v40) = v31;
  return v9;
}
