/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800683A8
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180013338 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800542C4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013E44 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z @ 0x18001404C (-HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18004B8B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x18006128C (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180064EF8 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x1800654F8 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180065908 (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180067870 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x1800680B8 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180068AB8 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x180069094 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F09BC (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::Render(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int HashSeed; // r12d
  const char *v9; // r9
  __int128 v10; // xmm6
  char HasOneCollectorSchema; // di
  __int128 v12; // xmm7
  __int128 v13; // xmm6
  int v14; // eax
  char *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int128 *v18; // rax
  char *v19; // rdx
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rdx
  _Mtx_t v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+70h] [rbp-90h] BYREF
  __int128 v28; // [rsp+80h] [rbp-80h] BYREF
  int v29; // [rsp+90h] [rbp-70h]
  __int128 v30; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-50h]
  void **v32; // [rsp+C0h] [rbp-40h] BYREF
  void *lpMem[2]; // [rsp+C8h] [rbp-38h] BYREF
  char v34; // [rsp+D8h] [rbp-28h]
  __int128 v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+F0h] [rbp-10h]
  char v37; // [rsp+F8h] [rbp-8h]
  __int64 v38; // [rsp+100h] [rbp+0h]
  char v39[16]; // [rsp+108h] [rbp+8h] BYREF
  __m128i si128; // [rsp+118h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v38 = -2LL;
  v31 = a2;
  v29 = 0;
  HashSeed = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
               (Microsoft::Diagnostics::AsimovSharedPartAState *)a3,
               *((_QWORD *)this + 4));
  *(_QWORD *)&v27 = L"a";
  *((_QWORD *)&v27 + 1) = 1LL;
  *(_QWORD *)&v30 = (char *)this + 8;
  DWORD2(v30) = 0;
  v25 = v30;
  JsonBuilder::find<>((__int64)this + 8, &v30, (__int64)&v25, (__int64)&v27);
  if ( !DWORD2(v30) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      69LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v9);
    __debugbreak();
  }
  v10 = v30;
  v25 = v30;
  HasOneCollectorSchema = Microsoft::Diagnostics::IAsimovEvent::HasOneCollectorSchema((__int64)this, (__int64)&v25);
  v25 = v10;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(
    (__int64)this,
    (__m128i *)&v25,
    HasOneCollectorSchema);
  if ( !HasOneCollectorSchema )
  {
    v25 = v10;
    Microsoft::Diagnostics::IAsimovEvent::AddOsFields((__int64)this, (int)&v25, 0);
  }
  *(_QWORD *)&v27 = L"ext";
  *((_QWORD *)&v27 + 1) = 3LL;
  v25 = v27;
  *(_OWORD *)v24 = v10;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v28,
    (__int64)v24,
    (__m128i *)&v25);
  *(_QWORD *)&v27 = L"utc";
  *((_QWORD *)&v27 + 1) = 3LL;
  v25 = v27;
  v12 = v28;
  *(_OWORD *)v24 = v28;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v27,
    (__int64)v24,
    (__m128i *)&v25);
  *(_QWORD *)&v28 = L"os";
  *((_QWORD *)&v28 + 1) = 2LL;
  v25 = v28;
  *(_OWORD *)v24 = v12;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v28,
    (__int64)v24,
    (__m128i *)&v25);
  v24[0] = (_Mtx_t)L"app";
  v24[1] = (_Mtx_t)3;
  v26 = v12;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v25,
    (__int64)&v26,
    (__m128i *)v24);
  if ( HasOneCollectorSchema )
  {
    v26 = v28;
    Microsoft::Diagnostics::IAsimovEvent::AddOsFields((__int64)this, (int)&v26, 1);
  }
  else
  {
    v24[0] = (_Mtx_t)L"ver";
    v24[1] = (_Mtx_t)3;
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)&v26,
      0,
      (unsigned int)&v27,
      (__int64)v24,
      245,
      6,
      (__int64)L"2.0");
    v24[0] = (_Mtx_t)L"ver";
    v24[1] = (_Mtx_t)3;
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)&v26,
      0,
      (unsigned int)&v28,
      (__int64)v24,
      245,
      6,
      (__int64)L"1.1");
    v24[0] = (_Mtx_t)L"ver";
    v24[1] = (_Mtx_t)3;
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)&v26,
      0,
      (unsigned int)&v25,
      (__int64)v24,
      245,
      6,
      (__int64)L"1.1");
  }
  v13 = v27;
  v26 = v27;
  *(_OWORD *)v24 = v12;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields(
    (__int64)this,
    a3,
    (__int128 *)v24,
    &v26,
    HashSeed,
    HasOneCollectorSchema);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v24,
    (struct _Mtx_internal_imp_t *)(a3 + 544));
  std::wstring::wstring((__int64)v39);
  v29 = 2;
  if ( LOBYTE(v24[1]) )
  {
    v14 = _Mtx_unlock(v24[0]);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
  if ( si128.m128i_i64[0] )
  {
    v15 = v39;
    if ( si128.m128i_i64[1] >= 8uLL )
      v15 = *(char **)v39;
    v24[0] = (_Mtx_t)L"expId";
    v24[1] = (_Mtx_t)5;
    v16 = -1LL;
    do
      ++v16;
    while ( *(_WORD *)&v15[2 * v16] );
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)&v26,
      0,
      (unsigned int)&v28,
      (__int64)v24,
      245,
      2 * v16,
      (__int64)v15);
  }
  std::wstring::_Tidy_deallocate((__int64)v39);
  std::unique_lock<std::recursive_mutex>::_Validate(a5);
  v17 = _Mtx_lock(*(_Mtx_t *)a5);
  if ( v17 )
    std::_Throw_C_error(v17);
  *(_BYTE *)(a5 + 8) = 1;
  v18 = &v27;
  if ( !HasOneCollectorSchema )
    v18 = &v30;
  v26 = *v18;
  Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(this, (_QWORD *)a3, (int)&v26, HashSeed, HasOneCollectorSchema);
  if ( HasOneCollectorSchema )
  {
    v19 = (char *)this + 160;
    if ( *((_QWORD *)this + 23) >= 8uLL )
      v19 = (char *)*((_QWORD *)this + 20);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v39 = 0;
    std::wstring::assign(v39, v19, *((_QWORD *)this + 22));
    LOBYTE(v20) = *((_BYTE *)this + 47);
    LOBYTE(v21) = *((_BYTE *)this + 45);
    LOBYTE(v22) = *((_BYTE *)this + 50);
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, char *))(*(_QWORD *)a4 + 104LL))(a4, v22, v21, v20, v39);
    std::wstring::_Tidy_deallocate((__int64)v39);
  }
  v26 = v25;
  v25 = v13;
  *(_OWORD *)v24 = v12;
  Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(
    (__int64)this,
    a4,
    (__int64)v24,
    &v25,
    &v26,
    HasOneCollectorSchema);
  Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(this);
  *(_QWORD *)&v25 = "\r\n";
  *((_QWORD *)&v25 + 1) = 2LL;
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v34 = 0;
  v35 = v25;
  v36 = 2;
  v37 = 0;
  v32 = &UtcJsonRenderer::`vftable';
  JsonInternal::PodVector<char>::GrowTo((__int64)lpMem, 0x800u);
  JsonRenderer::Render(&v32, &v25, (char *)this + 8);
  std::string::string(v31, (const void *)v25, *((size_t *)&v25 + 1));
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  return v31;
}
