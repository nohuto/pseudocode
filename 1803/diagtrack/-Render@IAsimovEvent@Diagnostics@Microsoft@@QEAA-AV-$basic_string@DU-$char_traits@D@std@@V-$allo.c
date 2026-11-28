/*
 * XREFs of ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180054374
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x180042234 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180043024 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180046494 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x18004E614 (-GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180051A84 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K_N@Z @ 0x180051F84 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18005231C (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800529C8 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180053B4C (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG@Z @ 0x180053EAC (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@PEB.c)
 *     ?GetIsCsVersion3_0@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z @ 0x180054228 (-GetIsCsVersion3_0@IAsimovEvent@Diagnostics@Microsoft@@AEAA_NVJsonConstIterator@@@Z.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800548F8 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x180054E70 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180195578 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180195748 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::Render(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int HashSeed; // r14d
  const char *v9; // r9
  __int128 v10; // xmm6
  char IsCsVersion3_0; // di
  const char *v12; // r9
  __int128 v13; // xmm7
  __int128 v14; // xmm6
  int v15; // eax
  __int128 *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  _WORD *v19; // rdx
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // rdx
  __int128 v24; // [rsp+40h] [rbp-C0h] BYREF
  _Mtx_t v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  void **v29; // [rsp+80h] [rbp-80h] BYREF
  void *lpMem[2]; // [rsp+88h] [rbp-78h] BYREF
  char v31; // [rsp+98h] [rbp-68h]
  __int128 v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+B0h] [rbp-50h]
  char v34; // [rsp+B8h] [rbp-48h]
  __int64 v35; // [rsp+C0h] [rbp-40h]
  __int128 v36; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v37; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v38; // [rsp+E8h] [rbp-18h]
  char v39[32]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v35 = -2LL;
  v28 = a2;
  v27 = 0;
  HashSeed = Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
               (Microsoft::Diagnostics::AsimovSharedPartAState *)a3,
               *((_QWORD *)this + 4));
  *(_QWORD *)&v36 = L"a";
  *((_QWORD *)&v36 + 1) = 1LL;
  *(_QWORD *)&v26 = (char *)this + 8;
  DWORD2(v26) = 0;
  v24 = v26;
  JsonBuilder::find<>((__int64)this + 8, &v26, (__int64)&v24, (__int64)&v36);
  if ( !DWORD2(v26) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      71LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v9);
    __debugbreak();
  }
  v10 = v26;
  v24 = v26;
  IsCsVersion3_0 = Microsoft::Diagnostics::IAsimovEvent::GetIsCsVersion3_0((__int64)this, (__int64)&v24);
  if ( !IsCsVersion3_0 )
  {
    v24 = v10;
    Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(this, a3, (int)&v24, HashSeed, 0);
  }
  v24 = v10;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields((__int64)this, (int)&v24, IsCsVersion3_0, v12);
  if ( !IsCsVersion3_0 )
  {
    v24 = v10;
    Microsoft::Diagnostics::IAsimovEvent::AddOsFields((__int64)this, (int)&v24, 0);
  }
  v24 = v10;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)v25,
    (__int64)&v24,
    (__int64)L"ext");
  v13 = *(_OWORD *)v25;
  v24 = *(_OWORD *)v25;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)v25,
    (__int64)&v24,
    (__int64)L"utc");
  v24 = v13;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v26,
    (__int64)&v24,
    (__int64)L"os");
  v36 = v13;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
    (__int64)this,
    (__int64)&v24,
    (__int64)&v36,
    (__int64)L"app");
  v14 = *(_OWORD *)v25;
  if ( IsCsVersion3_0 )
  {
    Microsoft::Diagnostics::IAsimovEvent::AddEpochAndSeq(this, a3, (int)v25, HashSeed, 1);
    *(_OWORD *)v25 = v26;
    Microsoft::Diagnostics::IAsimovEvent::AddOsFields((__int64)this, (int)v25, 1);
  }
  else
  {
    *(_QWORD *)&v36 = L"ver";
    *((_QWORD *)&v36 + 1) = 3LL;
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)v39,
      0,
      (unsigned int)v25,
      (__int64)&v36,
      245,
      6,
      (__int64)L"2.0");
    v25[0] = (_Mtx_t)L"ver";
    v25[1] = (_Mtx_t)3;
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)v39,
      0,
      (unsigned int)&v26,
      (__int64)v25,
      245,
      6,
      (__int64)L"1.1");
    v25[0] = (_Mtx_t)L"ver";
    v25[1] = (_Mtx_t)3;
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)v39,
      0,
      (unsigned int)&v24,
      (__int64)v25,
      245,
      6,
      (__int64)L"1.1");
  }
  *(_OWORD *)v25 = v14;
  v36 = v13;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields(
    (__int64)this,
    a3,
    &v36,
    (__int64)v25,
    HashSeed,
    IsCsVersion3_0);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v25,
    (struct _Mtx_internal_imp_t *)(a3 + 432));
  std::wstring::wstring((__int64)&v36, a3 + 512);
  v27 = 2;
  if ( LOBYTE(v25[1]) )
  {
    v15 = _Mtx_unlock(v25[0]);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
  if ( v37 )
  {
    v16 = &v36;
    if ( v38 >= 8 )
      v16 = (__int128 *)v36;
    v25[0] = (_Mtx_t)L"expId";
    v25[1] = (_Mtx_t)5;
    v17 = -1LL;
    do
      ++v17;
    while ( *((_WORD *)v16 + v17) );
    JsonBuilder::AddValue(
      (_DWORD)this + 8,
      (unsigned int)v39,
      0,
      (unsigned int)&v26,
      (__int64)v25,
      245,
      2 * v17,
      (__int64)v16);
  }
  std::wstring::_Tidy_deallocate((__int64)&v36);
  std::unique_lock<std::recursive_mutex>::_Validate(a5);
  v18 = _Mtx_lock(*(_Mtx_t *)a5);
  if ( v18 )
    std::_Throw_C_error(v18);
  *(_BYTE *)(a5 + 8) = 1;
  if ( IsCsVersion3_0 )
  {
    v19 = (_WORD *)((char *)this + 160);
    if ( *((_QWORD *)this + 23) >= 8uLL )
      v19 = *(_WORD **)v19;
    std::wstring::wstring(v39, v19);
    LOBYTE(v20) = *((_BYTE *)this + 47);
    LOBYTE(v21) = *((_BYTE *)this + 45);
    LOBYTE(v22) = *((_BYTE *)this + 50);
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, char *))(*(_QWORD *)a4 + 96LL))(a4, v22, v21, v20, v39);
    std::wstring::_Tidy_deallocate((__int64)v39);
  }
  *(_OWORD *)v25 = v14;
  v36 = v13;
  Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(
    (__int64)this,
    a4,
    (__int64)&v36,
    (__int128 *)v25,
    &v24,
    IsCsVersion3_0);
  Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(this);
  *(_QWORD *)&v24 = "\r\n";
  *((_QWORD *)&v24 + 1) = 2LL;
  v29 = &JsonRenderer::`vftable';
  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v31 = 0;
  v32 = v24;
  v33 = 2;
  v34 = 0;
  JsonInternal::PodVector<char>::GrowTo(lpMem, 2048LL);
  JsonRenderer::Render(&v29, &v24, (char *)this + 8);
  std::string::string(v28, (const void *)v24, *((size_t *)&v24 + 1));
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  return v28;
}
