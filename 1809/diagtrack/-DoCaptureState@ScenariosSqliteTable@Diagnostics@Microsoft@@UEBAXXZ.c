/*
 * XREFs of ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180131DF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004AEE4 (--$-0$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?HRESULT_FROM_SQLITE@@YAJK@Z @ 0x18004DFDC (-HRESULT_FROM_SQLITE@@YAJK@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ??0UtcJsonRenderer@@QEAA@XZ @ 0x1800649E0 (--0UtcJsonRenderer@@QEAA@XZ.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x1800DA1DC (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800DA2D4 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ??$_Emplace_reallocate@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@QEAAPEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@1@QEAU21@$$QEAU21@@Z @ 0x1801300C0 (--$_Emplace_reallocate@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@.c)
 *     ?_Tidy@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@AEAAXXZ @ 0x180135C14 (-_Tidy@-$vector@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801EF46C (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F09BC (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DoCaptureState(
        Microsoft::Diagnostics::ScenariosSqliteTable *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // rax
  wilp *v7; // rcx
  struct sqlite3_stmt *v8; // rdx
  __int64 v9; // rax
  wilp *v10; // rcx
  struct sqlite3_stmt *v11; // rdx
  int v12; // r8d
  char *v13; // rsi
  char *v14; // rsi
  __int64 v15; // rax
  wilp *v16; // rcx
  struct sqlite3_stmt *v17; // rdx
  int v18; // r8d
  char *v19; // rsi
  __int64 v20; // rax
  wilp *v21; // rcx
  struct sqlite3_stmt *v22; // rdx
  int v23; // r8d
  char *v24; // rsi
  __int64 v25; // rax
  wilp *v26; // rcx
  struct sqlite3_stmt *v27; // rdx
  int v28; // r8d
  char *v29; // rsi
  __int64 v30; // rax
  wilp *v31; // rcx
  struct sqlite3_stmt *v32; // rdx
  int v33; // r8d
  char *v34; // rsi
  __int64 v35; // rax
  wilp *v36; // rcx
  struct sqlite3_stmt *v37; // rdx
  int v38; // r8d
  char *v39; // rsi
  char *v40; // r15
  char *v41; // r14
  int v42; // eax
  unsigned int v43; // eax
  __int16 v44; // bx
  __int64 v45; // rdx
  unsigned __int16 v46; // ax
  __int64 v47; // rdx
  __int64 v48; // rdx
  unsigned int v49; // edi
  __int64 v50; // rdx
  const void *v51; // rax
  bool v52; // r9
  const char *v53; // rax
  __int64 v54; // rcx
  int v55; // r8d
  int v56; // r8d
  int v57; // r8d
  _QWORD *v58; // rcx
  __int64 v59; // rax
  const CHAR *v60; // rax
  LPCGUID v61; // r8
  LPCGUID v62; // r9
  int v63; // eax
  unsigned int v64; // eax
  unsigned int v65; // ebx
  const struct _TlgProvider_t *v66; // rcx
  const GUID *v67; // r8
  const GUID *v68; // r9
  void *v69; // [rsp+48h] [rbp-C0h] BYREF
  wilp *v70; // [rsp+50h] [rbp-B8h]
  int v71; // [rsp+58h] [rbp-B0h]
  int v72; // [rsp+5Ch] [rbp-ACh]
  __int64 v73; // [rsp+60h] [rbp-A8h] BYREF
  char *v74; // [rsp+68h] [rbp-A0h] BYREF
  char *v75; // [rsp+70h] [rbp-98h]
  char *v76; // [rsp+78h] [rbp-90h]
  __int128 v77; // [rsp+88h] [rbp-80h] BYREF
  wilp *v78[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v79; // [rsp+A8h] [rbp-60h] BYREF
  __int16 v80; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v81[14]; // [rsp+BAh] [rbp-4Eh] BYREF
  __int128 v82; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v83; // [rsp+D8h] [rbp-30h]
  __int128 v84; // [rsp+E8h] [rbp-20h]
  _QWORD v85[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v86; // [rsp+108h] [rbp+0h]
  _QWORD v87[2]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v88; // [rsp+128h] [rbp+20h]
  __int64 v89; // [rsp+138h] [rbp+30h]
  char v90; // [rsp+140h] [rbp+38h] BYREF
  char v91; // [rsp+150h] [rbp+48h] BYREF
  char v92; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v93[8]; // [rsp+178h] [rbp+70h] BYREF
  void *lpMem; // [rsp+180h] [rbp+78h]
  _QWORD pData[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v96[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int128 *v97; // [rsp+1F8h] [rbp+F0h]
  __int64 v98; // [rsp+200h] [rbp+F8h]
  _BYTE v99[16]; // [rsp+208h] [rbp+100h] BYREF
  _DWORD *v100; // [rsp+218h] [rbp+110h]
  __int64 v101; // [rsp+220h] [rbp+118h]
  __int64 v102; // [rsp+228h] [rbp+120h]
  _DWORD v103[2]; // [rsp+230h] [rbp+128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  v89 = -2LL;
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x400000uLL) )
  {
    if ( hProvider > 4u && TlgKeywordOn(v2, 0x400000uLL) )
      TlgWrite(v3, &unk_1802B3D73, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v74 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    *(_QWORD *)&v77 = "SELECT Hash, length(BinaryRepresentation), BinaryRepresentation FROM Scenarios";
    *((_QWORD *)&v77 + 1) = 78LL;
    v79 = v77;
    v6 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v78, *((_QWORD **)this + 5), (__int64)&v79);
    v7 = *(wilp **)v6;
    *(_QWORD *)v6 = 0LL;
    LOWORD(v69) = 1;
    v70 = v7;
    v71 = *(_DWORD *)(v6 + 8);
    v72 = *(_DWORD *)(v6 + 12);
    std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Emplace_reallocate<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>(
      &v74,
      0LL,
      (__int64)&v69);
    if ( v70 )
      wilp::sqlite_finalize_wrapper(v70, v8);
    if ( v78[0] )
      wilp::sqlite_finalize_wrapper(v78[0], v8);
    *(_QWORD *)&v77 = "SELECT Type, Hash, length(BinaryRepresentation), BinaryRepresentation FROM Triggers";
    *((_QWORD *)&v77 + 1) = 83LL;
    v79 = v77;
    v9 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v78, *((_QWORD **)this + 5), (__int64)&v79);
    v10 = *(wilp **)v9;
    *(_QWORD *)v9 = 0LL;
    v11 = (struct sqlite3_stmt *)*(unsigned int *)(v9 + 8);
    v12 = *(_DWORD *)(v9 + 12);
    LOWORD(v69) = 0;
    v70 = v10;
    v71 = (int)v11;
    v72 = v12;
    v13 = v75;
    if ( v76 == v75 )
    {
      std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Emplace_reallocate<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>(
        &v74,
        v75,
        (__int64)&v69);
      if ( v70 )
        wilp::sqlite_finalize_wrapper(v70, v11);
      v14 = v75;
    }
    else
    {
      *(_WORD *)v75 = 0;
      *((_QWORD *)v13 + 1) = v10;
      *((_DWORD *)v13 + 4) = (_DWORD)v11;
      *((_DWORD *)v13 + 5) = v12;
      v14 = v13 + 24;
      v75 = v14;
    }
    if ( v78[0] )
      wilp::sqlite_finalize_wrapper(v78[0], v11);
    *(_QWORD *)&v77 = "SELECT Type, Hash, length(BinaryRepresentation), BinaryRepresentation FROM Filters";
    *((_QWORD *)&v77 + 1) = 82LL;
    v79 = v77;
    v15 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v78, *((_QWORD **)this + 5), (__int64)&v79);
    v16 = *(wilp **)v15;
    *(_QWORD *)v15 = 0LL;
    v17 = (struct sqlite3_stmt *)*(unsigned int *)(v15 + 8);
    v18 = *(_DWORD *)(v15 + 12);
    LOWORD(v69) = 0;
    v70 = v16;
    v71 = (int)v17;
    v72 = v18;
    if ( v76 == v14 )
    {
      std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Emplace_reallocate<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>(
        &v74,
        v14,
        (__int64)&v69);
      if ( v70 )
        wilp::sqlite_finalize_wrapper(v70, v17);
      v19 = v75;
    }
    else
    {
      *(_WORD *)v14 = 0;
      *((_QWORD *)v14 + 1) = v16;
      *((_DWORD *)v14 + 4) = (_DWORD)v17;
      *((_DWORD *)v14 + 5) = v18;
      v19 = v14 + 24;
      v75 = v19;
    }
    if ( v78[0] )
      wilp::sqlite_finalize_wrapper(v78[0], v17);
    *(_QWORD *)&v77 = "SELECT Type, Hash, length(BinaryRepresentation), BinaryRepresentation FROM Actions";
    *((_QWORD *)&v77 + 1) = 82LL;
    v79 = v77;
    v20 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v78, *((_QWORD **)this + 5), (__int64)&v79);
    v21 = *(wilp **)v20;
    *(_QWORD *)v20 = 0LL;
    v22 = (struct sqlite3_stmt *)*(unsigned int *)(v20 + 8);
    v23 = *(_DWORD *)(v20 + 12);
    LOWORD(v69) = 0;
    v70 = v21;
    v71 = (int)v22;
    v72 = v23;
    if ( v76 == v19 )
    {
      std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Emplace_reallocate<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>(
        &v74,
        v19,
        (__int64)&v69);
      if ( v70 )
        wilp::sqlite_finalize_wrapper(v70, v22);
      v24 = v75;
    }
    else
    {
      *(_WORD *)v19 = 0;
      *((_QWORD *)v19 + 1) = v21;
      *((_DWORD *)v19 + 4) = (_DWORD)v22;
      *((_DWORD *)v19 + 5) = v23;
      v24 = v19 + 24;
      v75 = v24;
    }
    if ( v78[0] )
      wilp::sqlite_finalize_wrapper(v78[0], v22);
    *(_QWORD *)&v77 = "SELECT Type, Hash, length(BinaryRepresentation), BinaryRepresentation FROM TraceProfiles";
    *((_QWORD *)&v77 + 1) = 88LL;
    v79 = v77;
    v25 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v78, *((_QWORD **)this + 5), (__int64)&v79);
    v26 = *(wilp **)v25;
    *(_QWORD *)v25 = 0LL;
    v27 = (struct sqlite3_stmt *)*(unsigned int *)(v25 + 8);
    v28 = *(_DWORD *)(v25 + 12);
    LOWORD(v69) = 0;
    v70 = v26;
    v71 = (int)v27;
    v72 = v28;
    if ( v76 == v24 )
    {
      std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Emplace_reallocate<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>(
        &v74,
        v24,
        (__int64)&v69);
      if ( v70 )
        wilp::sqlite_finalize_wrapper(v70, v27);
      v29 = v75;
    }
    else
    {
      *(_WORD *)v24 = 0;
      *((_QWORD *)v24 + 1) = v26;
      *((_DWORD *)v24 + 4) = (_DWORD)v27;
      *((_DWORD *)v24 + 5) = v28;
      v29 = v24 + 24;
      v75 = v29;
    }
    if ( v78[0] )
      wilp::sqlite_finalize_wrapper(v78[0], v27);
    *(_QWORD *)&v77 = "SELECT Hash, length(BinaryRepresentation), BinaryRepresentation FROM ScenarioStateModels";
    *((_QWORD *)&v77 + 1) = 88LL;
    v79 = v77;
    v30 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v78, *((_QWORD **)this + 5), (__int64)&v79);
    v31 = *(wilp **)v30;
    *(_QWORD *)v30 = 0LL;
    v32 = (struct sqlite3_stmt *)*(unsigned int *)(v30 + 8);
    v33 = *(_DWORD *)(v30 + 12);
    LOWORD(v69) = 40;
    v70 = v31;
    v71 = (int)v32;
    v72 = v33;
    if ( v76 == v29 )
    {
      std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Emplace_reallocate<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>(
        &v74,
        v29,
        (__int64)&v69);
      if ( v70 )
        wilp::sqlite_finalize_wrapper(v70, v32);
      v34 = v75;
    }
    else
    {
      *(_WORD *)v29 = 40;
      *((_QWORD *)v29 + 1) = v31;
      *((_DWORD *)v29 + 4) = (_DWORD)v32;
      *((_DWORD *)v29 + 5) = v33;
      v34 = v29 + 24;
      v75 = v34;
    }
    if ( v78[0] )
      wilp::sqlite_finalize_wrapper(v78[0], v32);
    *(_QWORD *)&v77 = "SELECT Hash, length(BinaryRepresentation), BinaryRepresentation FROM Transitions";
    *((_QWORD *)&v77 + 1) = 80LL;
    v79 = v77;
    v35 = Microsoft::Diagnostics::SqliteStatement::SqliteStatement((__int64)v78, *((_QWORD **)this + 5), (__int64)&v79);
    v36 = *(wilp **)v35;
    *(_QWORD *)v35 = 0LL;
    v37 = (struct sqlite3_stmt *)*(unsigned int *)(v35 + 8);
    v38 = *(_DWORD *)(v35 + 12);
    LOWORD(v69) = 41;
    v70 = v36;
    v71 = (int)v37;
    v72 = v38;
    if ( v76 == v34 )
    {
      std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Emplace_reallocate<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>(
        &v74,
        v34,
        (__int64)&v69);
      if ( v70 )
        wilp::sqlite_finalize_wrapper(v70, v37);
      v39 = v75;
    }
    else
    {
      *(_WORD *)v34 = 41;
      *((_QWORD *)v34 + 1) = v36;
      *((_DWORD *)v34 + 4) = (_DWORD)v37;
      *((_DWORD *)v34 + 5) = v38;
      v39 = v34 + 24;
      v75 = v39;
    }
    if ( v78[0] )
      wilp::sqlite_finalize_wrapper(v78[0], v37);
    v40 = v74;
    if ( v74 != v39 )
    {
      v41 = v74 + 16;
      while ( 1 )
      {
        *(_DWORD *)v41 = 0;
        v42 = sqlite3_step(*((_QWORD *)v41 - 1));
        v43 = HRESULT_FROM_SQLITE(v42);
        if ( v43 + 2018574236 > 1 )
          goto LABEL_76;
        if ( v43 != -2018574235 )
          break;
LABEL_69:
        v40 += 24;
        v41 += 24;
        if ( v40 == v39 )
          goto LABEL_70;
      }
      v85[0] = L"__rdhash";
      v85[1] = 8LL;
      v87[0] = L"__rdtype";
      v87[1] = 8LL;
      v78[0] = (wilp *)L"__rdtypestr";
      v78[1] = (wilp *)11;
      while ( 1 )
      {
        v44 = *(_WORD *)v40;
        LOWORD(v73) = v44;
        if ( !v44 )
        {
          v45 = *(unsigned int *)v41;
          *(_DWORD *)v41 = v45 + 1;
          v46 = sqlite3_column_int(*((_QWORD *)v41 - 1), v45);
          v44 = *Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral((__int64)v81, v46);
          LOWORD(v73) = v44;
        }
        v47 = *(unsigned int *)v41;
        *(_DWORD *)v41 = v47 + 1;
        *(_QWORD *)&v77 = sqlite3_column_int64(*((_QWORD *)v41 - 1), v47);
        v48 = *(unsigned int *)v41;
        *(_DWORD *)v41 = v48 + 1;
        v49 = sqlite3_column_int(*((_QWORD *)v41 - 1), v48);
        v50 = *(unsigned int *)v41;
        *(_DWORD *)v41 = v50 + 1;
        v51 = (const void *)sqlite3_column_blob(*((_QWORD *)v41 - 1), v50);
        JsonBuilder::JsonBuilder((JsonBuilder *)&v69, v51, v49, v52);
        v53 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)&v73);
        *(_QWORD *)&v83 = v53;
        v54 = -1LL;
        do
          ++v54;
        while ( v53[v54] );
        *((_QWORD *)&v83 + 1) = v54;
        v82 = v83;
        Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)pData, (__int64)&v82, 0xFDE9u);
        *(_QWORD *)&v84 = &v69;
        DWORD2(v84) = 0;
        v82 = v84;
        LOBYTE(v55) = 1;
        JsonBuilder::AddValue(
          (unsigned int)&v69,
          (unsigned int)&v90,
          v55,
          (unsigned int)&v82,
          (__int64)v85,
          246,
          8,
          (__int64)&v77);
        v80 = v44;
        *(_QWORD *)&v86 = &v69;
        DWORD2(v86) = 0;
        v82 = v86;
        LOBYTE(v56) = 1;
        JsonBuilder::AddValue(
          (unsigned int)&v69,
          (unsigned int)&v91,
          v56,
          (unsigned int)&v82,
          (__int64)v87,
          246,
          2,
          (__int64)&v80);
        v58 = pData;
        if ( pData[3] >= 8uLL )
          v58 = (_QWORD *)pData[0];
        *(_QWORD *)&v88 = &v69;
        DWORD2(v88) = 0;
        v82 = v88;
        v59 = -1LL;
        do
          ++v59;
        while ( *((_WORD *)v58 + v59) );
        LOBYTE(v57) = 1;
        JsonBuilder::AddValue(
          (unsigned int)&v69,
          (unsigned int)&v92,
          v57,
          (unsigned int)&v82,
          (__int64)v78,
          245,
          2 * v59,
          (__int64)v58);
        UtcJsonRenderer::UtcJsonRenderer((UtcJsonRenderer *)v93);
        JsonRenderer::Render(v93, &v79, &v69);
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000uLL) )
        {
          v97 = &v77;
          v98 = 8LL;
          v60 = Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioDbObjectType *)&v73);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v99, v60);
          v100 = v103;
          v101 = 2LL;
          v102 = v79;
          v103[0] = DWORD2(v79);
          v103[1] = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3CE3, v61, v62, 6u, (EVENT_DATA_DESCRIPTOR *)v96);
        }
        *(_DWORD *)v41 = 0;
        v63 = sqlite3_step(*((_QWORD *)v41 - 1));
        v64 = HRESULT_FROM_SQLITE(v63);
        v65 = v64;
        if ( v64 + 2018574236 > 1 )
          break;
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::wstring::_Tidy_deallocate((__int64)pData);
        JsonInternal::PodVectorBase::Deallocate(v69);
        if ( v65 == -2018574235 )
          goto LABEL_69;
      }
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1542LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)v64);
LABEL_76:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1504LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)v43);
      JUMPOUT(0x180132738LL);
    }
LABEL_70:
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000uLL) )
        TlgWrite(v66, &unk_1802B3D3D, v67, v68, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Tidy(&v74);
  }
}
