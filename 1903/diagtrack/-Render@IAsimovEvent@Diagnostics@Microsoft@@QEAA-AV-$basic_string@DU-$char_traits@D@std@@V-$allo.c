/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180059710
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180043640 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180044944 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x180052134 (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005579C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800557DC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180055B68 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x180056194 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180056604 (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180058844 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058B98 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180059444 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z @ 0x180059480 (-HasOneCollectorSchema@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180059E90 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x18005A4EC (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F8B1C (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::Render(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        __int64 a5)
{
  const char *v9; // r9
  __int128 v10; // xmm6
  char HasOneCollectorSchema; // di
  __int128 v12; // xmm7
  __int128 v13; // xmm6
  int v14; // eax
  _QWORD *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int128 *v18; // rax
  void (__fastcall *v19)(const char *, __int64, __int64, __int64, __int64); // rsi
  struct _Mtx_internal_imp_t *v20; // rcx
  struct _Mtx_internal_imp_t *v21; // rax
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // rdx
  _Mtx_t v27[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v28; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+70h] [rbp-90h] BYREF
  __int128 v31; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+98h] [rbp-68h]
  __int128 v34; // [rsp+A0h] [rbp-60h] BYREF
  void **v35; // [rsp+B0h] [rbp-50h] BYREF
  void *lpMem[2]; // [rsp+B8h] [rbp-48h] BYREF
  char v37; // [rsp+C8h] [rbp-38h]
  __int128 v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+E0h] [rbp-20h]
  char v40; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+F0h] [rbp-10h]
  _QWORD v42[4]; // [rsp+F8h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v41 = -2LL;
  v32 = a2;
  v33 = 0;
  LODWORD(v32) = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
                   (Microsoft::Diagnostics::AsimovSharedPartAState *)a3,
                   *((_QWORD *)this + 32));
  *(_QWORD *)&v30 = L"a";
  *((_QWORD *)&v30 + 1) = 1LL;
  *(_QWORD *)&v34 = (char *)this + 8;
  DWORD2(v34) = 0;
  v28 = v34;
  JsonBuilder::find<>((__int64)this + 8, &v34, (__int64)&v28, (__int64)&v30);
  if ( !DWORD2(v34) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      69LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v9);
    __debugbreak();
  }
  v10 = v34;
  v28 = v34;
  HasOneCollectorSchema = Microsoft::Diagnostics::IAsimovEvent::HasOneCollectorSchema((__int64)this, (__int64)&v28);
  v28 = v10;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(
    (__int64)this,
    (__m128i *)&v28,
    HasOneCollectorSchema);
  if ( !HasOneCollectorSchema )
  {
    v28 = v10;
    Microsoft::Diagnostics::IAsimovEvent::AddOsFields(this, (int)&v28, 0);
  }
  *(_QWORD *)&v30 = L"ext";
  *((_QWORD *)&v30 + 1) = 3LL;
  v28 = v30;
  *(_OWORD *)v27 = v10;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v31,
    (__int64)v27,
    (__m128i *)&v28);
  *(_QWORD *)&v30 = L"utc";
  *((_QWORD *)&v30 + 1) = 3LL;
  v28 = v30;
  v12 = v31;
  *(_OWORD *)v27 = v31;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v30,
    (__int64)v27,
    (__m128i *)&v28);
  *(_QWORD *)&v31 = L"os";
  *((_QWORD *)&v31 + 1) = 2LL;
  v28 = v31;
  *(_OWORD *)v27 = v12;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v31,
    (__int64)v27,
    (__m128i *)&v28);
  v27[0] = (_Mtx_t)L"app";
  v27[1] = (_Mtx_t)3;
  v29 = v12;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v28,
    (__int64)&v29,
    (__m128i *)v27);
  if ( HasOneCollectorSchema )
  {
    v29 = v31;
    Microsoft::Diagnostics::IAsimovEvent::AddOsFields(this, (int)&v29, 1);
  }
  else
  {
    v27[0] = (_Mtx_t)L"ver";
    v27[1] = (_Mtx_t)3;
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)&v29,
      0,
      (unsigned int)&v30,
      (__int64)v27,
      245,
      6,
      (__int64)L"2.0");
    v27[0] = (_Mtx_t)L"ver";
    v27[1] = (_Mtx_t)3;
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)&v29,
      0,
      (unsigned int)&v31,
      (__int64)v27,
      245,
      6,
      (__int64)L"1.1");
    v27[0] = (_Mtx_t)L"ver";
    v27[1] = (_Mtx_t)3;
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)&v29,
      0,
      (unsigned int)&v28,
      (__int64)v27,
      245,
      6,
      (__int64)L"1.1");
  }
  v13 = v30;
  v29 = v30;
  *(_OWORD *)v27 = v12;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields(
    (__int64)this,
    a3,
    (__int128 *)v27,
    &v29,
    v32,
    HasOneCollectorSchema);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v27,
    (struct _Mtx_internal_imp_t *)(a3 + 552));
  std::wstring::wstring((__int64)v42);
  v33 = 2;
  if ( LOBYTE(v27[1]) )
  {
    v14 = _Mtx_unlock(v27[0]);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
  if ( v42[2] )
  {
    v15 = v42;
    if ( v42[3] >= 8uLL )
      v15 = (_QWORD *)v42[0];
    v27[0] = (_Mtx_t)L"expId";
    v27[1] = (_Mtx_t)5;
    v16 = -1LL;
    do
      ++v16;
    while ( *((_WORD *)v15 + v16) );
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)&v29,
      0,
      (unsigned int)&v31,
      (__int64)v27,
      245,
      2 * v16,
      (__int64)v15);
  }
  std::wstring::_Tidy_deallocate((__int64)v42);
  std::unique_lock<std::recursive_mutex>::_Validate(a5);
  v17 = _Mtx_lock(*(_Mtx_t *)a5);
  if ( v17 )
    std::_Throw_C_error(v17);
  *(_BYTE *)(a5 + 8) = 1;
  v18 = &v30;
  if ( !HasOneCollectorSchema )
    v18 = &v34;
  v29 = *v18;
  Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(this, a3, (int)&v29, v32, HasOneCollectorSchema);
  if ( HasOneCollectorSchema )
  {
    v19 = *(void (__fastcall **)(const char *, __int64, __int64, __int64, __int64))(*(_QWORD *)a4 + 104LL);
    v20 = (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 352);
    if ( *((_QWORD *)this + 47) >= 8uLL )
      v20 = (struct _Mtx_internal_imp_t *)*((_QWORD *)this + 44);
    v21 = (struct _Mtx_internal_imp_t *)*((_QWORD *)this + 46);
    v27[0] = v20;
    v27[1] = v21;
    v29 = *(_OWORD *)v27;
    v22 = std::wstring::wstring((__int64)v42, (const void **)&v29);
    LOBYTE(v23) = *((_BYTE *)this + 271);
    LOBYTE(v24) = *((_BYTE *)this + 269);
    LOBYTE(v25) = *((_BYTE *)this + 274);
    v19(a4, v25, v24, v23, v22);
    std::wstring::_Tidy_deallocate((__int64)v42);
  }
  v29 = v28;
  v28 = v13;
  *(_OWORD *)v27 = v12;
  Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(
    (__int64)this,
    a4,
    (__int64)v27,
    &v28,
    &v29,
    HasOneCollectorSchema);
  Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(this);
  *(_QWORD *)&v28 = "\r\n";
  *((_QWORD *)&v28 + 1) = 2LL;
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v37 = 0;
  v38 = v28;
  v39 = 2;
  v40 = 0;
  v35 = &UtcJsonRenderer::`vftable';
  JsonInternal::PodVector<char>::GrowTo((__int64)lpMem, 0x800u);
  JsonRenderer::Render(&v35, &v28, (char *)this + 8);
  std::string::string(a2, (const void *)v28, *((size_t *)&v28 + 1));
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  return a2;
}
