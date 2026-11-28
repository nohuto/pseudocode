/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18022E1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAIPEA_WAEBU_GUID@@_N@Z @ 0x180065140 (--$guid_to_string_upper@_W@tlx@@YAIPEA_WAEBU_GUID@@_N@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006F3C0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAXXZ @ 0x18007C7B8 (-_Tidy@-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x180081D04 (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180084030 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x1800D22E8 (-JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$cha.c)
 *     ??$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x1800F3C50 (--$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z.c)
 *     ?push@?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x18010CC6C (-push@-$stack@USchemaContext@UtcJsonEtwReader@@V-$deque@USchemaContext@UtcJsonEtwReader@@V-$allo.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F290 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180152B94 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        int a6)
{
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  void **v11; // rdi
  char *v12; // rcx
  unsigned __int64 v13; // rdx
  char *v14; // r8
  _BYTE *v15; // rcx
  __int64 v16; // rbx
  char *v17; // r8
  __int64 v18; // rbx
  std::_Ref_count_base *v19; // rcx
  char **v20; // r15
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  __int128 v23; // xmm0
  __int128 v24; // xmm0
  __int64 v25; // r8
  __int128 v26; // xmm0
  wchar_t **v27; // rax
  bool ShouldUploadToOneCollector; // al
  __int128 v29; // xmm0
  unsigned __int16 v30; // dx
  unsigned __int16 v31; // cx
  __int64 v32; // r8
  char *v33; // rbx
  _BYTE *v34; // rcx
  unsigned __int64 v35; // rdx
  __int64 v36; // rbx
  size_t v37; // r12
  __int64 v38; // r9
  char *v39; // r8
  _QWORD *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdi
  _WORD *v43; // rbx
  _WORD *v44; // rdx
  char *v45; // rcx
  size_t v46; // r8
  __int64 v47; // r9
  int v48; // ecx
  char *v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // rdx
  gsl::details *v52; // rcx
  __int64 v53; // r8
  int v54; // r11d
  __int64 v55; // rbx
  unsigned __int64 v56; // rax
  __int64 v57; // r9
  char *v58; // r10
  unsigned __int64 v59; // rax
  char *v60; // r14
  __int128 v61; // xmm0
  _OWORD *result; // rax
  char *v63; // [rsp+38h] [rbp-C8h]
  __int64 v64[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v65; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v66; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v67; // [rsp+70h] [rbp-90h] BYREF
  __int64 v68[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v69[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v71; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v72; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD *v73; // [rsp+B8h] [rbp-48h]
  __int128 v74; // [rsp+C0h] [rbp-40h]
  __int64 v75; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v76; // [rsp+D8h] [rbp-28h]
  _BYTE v77[5]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v78; // [rsp+E5h] [rbp-1Bh]
  char v79; // [rsp+E7h] [rbp-19h]
  __int128 v80; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v81[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v82; // [rsp+118h] [rbp+18h] BYREF
  __int64 v83; // [rsp+128h] [rbp+28h]
  __int64 v84[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v85[2]; // [rsp+140h] [rbp+40h] BYREF
  __int128 v86; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v87[2]; // [rsp+160h] [rbp+60h] BYREF
  char *v88[2]; // [rsp+170h] [rbp+70h] BYREF
  char *v89[2]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v90[2]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v91[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  char *v92[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v93[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v94[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  char *v95[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _OWORD v96[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  __int16 v97; // [rsp+210h] [rbp+110h]
  char v98; // [rsp+212h] [rbp+112h]
  int v99[4]; // [rsp+220h] [rbp+120h] BYREF
  int v100[4]; // [rsp+230h] [rbp+130h] BYREF
  int v101[4]; // [rsp+240h] [rbp+140h] BYREF
  int v102[4]; // [rsp+250h] [rbp+150h] BYREF
  int v103[4]; // [rsp+260h] [rbp+160h] BYREF
  int v104[4]; // [rsp+270h] [rbp+170h] BYREF
  int v105[4]; // [rsp+280h] [rbp+180h] BYREF
  __int128 v106; // [rsp+290h] [rbp+190h] BYREF
  __int128 v107; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int128 v108; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int128 v109; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int128 v110; // [rsp+2D0h] [rbp+1D0h] BYREF
  _WORD Src[20]; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v112; // [rsp+308h] [rbp+208h] BYREF
  _WORD v113[20]; // [rsp+310h] [rbp+210h] BYREF
  char v114; // [rsp+338h] [rbp+238h] BYREF
  char v115[64]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v116[64]; // [rsp+380h] [rbp+280h] BYREF
  _QWORD v117[3]; // [rsp+3C0h] [rbp+2C0h] BYREF

  v6 = *(_QWORD *)(a1 + 376);
  v7 = (_QWORD *)a5;
  v73 = a2;
  v65 = a5;
  *(_DWORD *)(a1 + 288) = a6;
  *(_QWORD *)(a1 + 292) = 0LL;
  *(_QWORD *)(a1 + 300) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  if ( v6 )
  {
    v76 = 0xFFFFFFFF00000000uLL;
    v78 = 0;
    v11 = (void **)(v6 + 24);
    v79 = 0;
    memset(v77, 0, sizeof(v77));
    v80 = 0LL;
    v81[1] = 0LL;
    v75 = 0LL;
    *(_QWORD *)(v6 + 8) = 0xFFFFFFFF00000000uLL;
    *(_DWORD *)(v6 + 16) = 0;
    v83 = 0LL;
    *(_QWORD *)v6 = 0LL;
    v81[0] = 0LL;
    v82 = 0LL;
    if ( (__int128 *)(v6 + 24) != &v80 )
    {
      v12 = (char *)*v11;
      if ( *v11 )
      {
        v13 = (*(_QWORD *)(v6 + 40) - (_QWORD)v12) & 0xFFFFFFFFFFFFFFE0uLL;
        if ( v13 >= 0x1000 )
        {
          v14 = (char *)*((_QWORD *)v12 - 1);
          v13 += 39LL;
          v15 = (_BYTE *)(v12 - v14);
          if ( (unsigned __int64)(v15 - 8) > 0x1F )
            goto LABEL_21;
          v12 = v14;
        }
        operator delete(v12, (const struct std::nothrow_t *)v13);
      }
      *v11 = 0LL;
      *(_QWORD *)(v6 + 32) = 0LL;
      *(_QWORD *)(v6 + 40) = 0LL;
    }
    if ( (_OWORD *)(v6 + 48) != (_OWORD *)((char *)v81 + 8) )
    {
      std::vector<std::wstring_view>::_Tidy(v6 + 48);
      *(_QWORD *)(v6 + 48) = 0LL;
      *(_QWORD *)(v6 + 56) = 0LL;
      *(_QWORD *)(v6 + 64) = 0LL;
    }
    v16 = v6 + 72;
    if ( (__int128 *)v16 != &v82 )
    {
      v17 = *(char **)v16;
      if ( *(_QWORD *)v16 )
      {
        v13 = 56 * ((*(_QWORD *)(v16 + 16) - (_QWORD)v17) / 56LL);
        if ( v13 >= 0x1000 )
        {
          v15 = (_BYTE *)*((_QWORD *)v17 - 1);
          v13 += 39LL;
          if ( (unsigned __int64)(v17 - v15 - 8) > 0x1F )
            goto LABEL_21;
          v17 = (char *)*((_QWORD *)v17 - 1);
        }
        operator delete(v17, (const struct std::nothrow_t *)v13);
      }
      *(_QWORD *)v16 = 0LL;
      *(_QWORD *)(v16 + 8) = 0LL;
      *(_QWORD *)(v16 + 16) = 0LL;
    }
    std::vector<std::wstring_view>::_Tidy((__int64)v81 + 8);
    v15 = (_BYTE *)v80;
    if ( !(_QWORD)v80 )
    {
LABEL_23:
      v7 = (_QWORD *)v65;
      goto LABEL_24;
    }
    v13 = (*(_QWORD *)&v81[0] - v80) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( v13 < 0x1000 || (v15 = *(_BYTE **)(v80 - 8), v13 += 39LL, (unsigned __int64)(v80 - (_QWORD)v15 - 8) <= 0x1F) )
    {
LABEL_22:
      operator delete(v15, (const struct std::nothrow_t *)v13);
      goto LABEL_23;
    }
LABEL_21:
    _o__invalid_parameter_noinfo_noreturn(v15, v13);
    __debugbreak();
    goto LABEL_22;
  }
LABEL_24:
  *(_QWORD *)(a1 + 312) = a3;
  v74 = 0uLL;
  *(_OWORD *)(a1 + 320) = 0uLL;
  v18 = *(_QWORD *)(a1 + 368);
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( v18 )
  {
    std::wstring::_Tidy_deallocate((char **)(v18 + 120));
    v19 = *(std::_Ref_count_base **)(v18 + 112);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    std::wstring::_Tidy_deallocate((char **)(v18 + 64));
    std::wstring::_Tidy_deallocate((char **)(v18 + 32));
    std::wstring::_Tidy_deallocate((char **)v18);
    operator delete((void *)v18, (const struct std::nothrow_t *)0x98);
  }
  v20 = *(char ***)(a1 + 40);
  v84[0] = (__int64)L"a";
  *(_QWORD *)&v66 = v20;
  DWORD2(v66) = 0;
  *(_OWORD *)v99 = v66;
  v84[1] = 1LL;
  JsonBuilder::AddValue(v20, v100, 0, (__int64)v99, (char **)v84, 0xFFu, 0, 0LL);
  v85[1] = 3LL;
  v85[0] = (__int64)L"ext";
  *(_OWORD *)(a1 + 104) = *(_OWORD *)v100;
  JsonBuilder::AddValue(v20, v101, 0, a1 + 104, (char **)v85, 0xFFu, 0, 0LL);
  v64[1] = 3LL;
  v64[0] = (__int64)L"utc";
  *(_OWORD *)(a1 + 120) = *(_OWORD *)v101;
  JsonBuilder::AddValue(v20, v102, 0, a1 + 120, (char **)v64, 0xFFu, 0, 0LL);
  v64[0] = (__int64)v20;
  LODWORD(v64[1]) = 0;
  *(_OWORD *)(a1 + 136) = *(_OWORD *)v102;
  v21 = *(_OWORD *)v64;
  LODWORD(v64[1]) = 0;
  v64[0] = (__int64)v20;
  *(_OWORD *)(a1 + 152) = v21;
  v22 = *(_OWORD *)v64;
  LODWORD(v64[1]) = 0;
  v64[0] = (__int64)v20;
  *(_OWORD *)(a1 + 168) = v22;
  v23 = *(_OWORD *)v64;
  LODWORD(v64[1]) = 0;
  v64[0] = (__int64)v20;
  *(_OWORD *)(a1 + 184) = v23;
  v24 = *(_OWORD *)v64;
  LODWORD(v64[1]) = 0;
  v64[0] = (__int64)v20;
  *(_OWORD *)(a1 + 216) = v24;
  *(_OWORD *)(a1 + 232) = *(_OWORD *)v64;
  if ( Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    v27 = &Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
    if ( !byte_180385C29 )
      v27 = &Microsoft::Diagnostics::LifetimeManager::k_csVer3_0String;
    v26 = *(_OWORD *)v27;
  }
  else
  {
    v26 = *(_OWORD *)&Microsoft::Diagnostics::LifetimeManager::k_csVer2_1String;
  }
  v66 = v26;
  v86 = v26;
  v87[0] = L"ver";
  v87[1] = 3LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v106,
    v20,
    v25,
    a1 + 104,
    (__int64)v87,
    (char **)&v86);
  ShouldUploadToOneCollector = Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  *(_BYTE *)(a1 + 308) = ShouldUploadToOneCollector;
  if ( ShouldUploadToOneCollector )
  {
    v68[1] = 8LL;
    v68[0] = (__int64)L"metadata";
    JsonBuilder::AddValue(v20, v103, 0, a1 + 120, (char **)v68, 0xFFu, 0, 0LL);
    v29 = *(_OWORD *)v103;
    v68[0] = *(_QWORD *)(a1 + 40);
    *(_OWORD *)(a1 + 216) = *(_OWORD *)v103;
    LODWORD(v68[1]) = 0;
    v96[0] = v29;
    v97 = 256;
    v98 = 0;
    v96[1] = *(_OWORD *)v68;
    std::stack<UtcJsonEtwReader::SchemaContext>::push((_QWORD *)(a1 + 248), (__int64)v96);
  }
  if ( *(_BYTE *)(a3 + 43) == 11 )
  {
LABEL_52:
    v47 = v7[1];
    v48 = *(_QWORD *)(a4 + 8) + 1;
    v89[0] = (char *)L"name";
    v89[1] = (char *)4;
    v49 = (char *)JsonPushBackReserve((unsigned int *)v20, a1 + 104, v89, v48 + (int)v47);
    memcpy_0(v49, *(const void **)a4, 2LL * *(_QWORD *)(a4 + 8));
    v50 = *(_QWORD *)(a4 + 8);
    *(_WORD *)&v49[2 * v50] = 46;
    v44 = (_WORD *)*v7;
    v46 = 2LL * v7[1];
    v45 = &v49[2 * v50 + 2];
    goto LABEL_53;
  }
  v30 = *(_WORD *)(a3 + 84);
  v31 = 0;
  if ( v30 )
  {
    while ( *(_WORD *)(*(_QWORD *)(a3 + 88) + 16LL * v31 + 2) != 11 )
    {
      if ( ++v31 >= v30 )
        goto LABEL_39;
    }
    goto LABEL_52;
  }
LABEL_39:
  v32 = utl::_ToCharsImpl64<void>((__int64)v115, *(unsigned __int16 *)(a3 + 40));
  v33 = (char *)&Src[(_QWORD)&v116[-v32]];
  if ( v33 <= (char *)Src || v33 > &v112 )
  {
    v33 = &v112;
  }
  else
  {
    v34 = 0LL;
    do
    {
      Src[(_QWORD)v34] = (char)v34[v32];
      ++v34;
    }
    while ( v34 != &v116[-v32] );
  }
  v35 = *(unsigned __int8 *)(a3 + 42);
  v36 = (v33 - (char *)Src) >> 1;
  v37 = (unsigned int)v36;
  Src[v37] = 0;
  v38 = utl::_ToCharsImpl64<void>((__int64)v116, v35);
  v39 = (char *)&v113[(_QWORD)v117 - v38];
  if ( v39 <= (char *)v113 || v39 > &v114 )
  {
    v39 = &v114;
  }
  else
  {
    v40 = 0LL;
    do
    {
      v113[(_QWORD)v40] = *((char *)v40 + v38);
      v40 = (_QWORD *)((char *)v40 + 1);
    }
    while ( v40 != (_QWORD *)((char *)v117 - v38) );
  }
  v88[1] = (char *)4;
  v41 = (unsigned int)((v39 - (char *)v113) >> 1);
  v88[0] = (char *)L"name";
  v42 = 2 * v41;
  v113[v41] = 0;
  v43 = (_WORD *)JsonPushBackReserve((unsigned int *)v20, a1 + 104, v88, (int)v41 + (int)v36 + 38);
  tlx::guid_to_string_upper<wchar_t>(v43, (unsigned __int8 *)(a3 + 24));
  v43[36] = 46;
  memcpy_0(v43 + 37, Src, v37 * 2);
  v43[v37 + 37] = 95;
  v44 = v113;
  v45 = (char *)&v43[v37 + 38];
  v46 = v42;
LABEL_53:
  memcpy_0(v45, v44, v46);
  v70 = *(_QWORD *)(a1 + 48);
  v90[1] = 4LL;
  v90[0] = (__int64)L"time";
  JsonBuilder::AddValue(v20, &v107, 0, a1 + 104, (char **)v90, 0xFAu, 8u, (char *)&v70);
  v54 = a6;
  if ( (a6 & 0x2000000) != 0 )
  {
    v55 = a1 + 136;
    goto LABEL_78;
  }
  if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
  {
    if ( (a6 & 0x4000000) != 0 )
    {
      if ( a3 == -64 )
        goto LABEL_81;
      v92[1] = (char *)3;
      v92[0] = (char *)L"aId";
      LODWORD(v56) = *(_DWORD *)(a1 + 300);
      if ( !(_DWORD)v56 )
      {
        v56 = *(_QWORD *)(a1 + 48)
            / (600000000
             * (unsigned __int64)*(unsigned int *)(*((_QWORD *)&xmmword_180385A00 + 1) + 8LL));
        *(_DWORD *)(a1 + 300) = v56;
      }
      v71 = (unsigned int)v56;
      v65 = (unsigned int)v56;
      SpookyHash::Hash128((char *)(a3 + 64), 0x10uLL, &v65, &v71);
      v55 = a1 + 136;
      JsonPushBackPrintf(*(unsigned int **)(a1 + 40), a1 + 136, v92, L"%I64u", v65);
      v54 = a6;
    }
    else
    {
      v91[0] = (__int64)L"aId";
      v55 = a1 + 136;
      v91[1] = 3LL;
      JsonBuilder::AddValue(v20, &v108, 0, a1 + 136, (char **)v91, 0xFBu, 0x10u, (char *)(a3 + 64));
      v54 = a6;
    }
  }
  else
  {
    v55 = a1 + 136;
  }
  v53 = *(unsigned __int16 *)(a3 + 84);
  v52 = 0LL;
  if ( !*(_WORD *)(a3 + 84) )
    goto LABEL_78;
  v57 = *(_QWORD *)(a3 + 88);
  while ( *(_WORD *)(v57 + 16LL * (unsigned int)v52 + 2) != 1 || *(_WORD *)(v57 + 16LL * (unsigned int)v52 + 6) != 16 )
  {
    v52 = (gsl::details *)(unsigned int)((_DWORD)v52 + 1);
    if ( (_DWORD)v52 == (_DWORD)v53 )
      goto LABEL_78;
  }
  v51 = 2LL * (unsigned int)v52;
  v58 = *(char **)(v57 + 16LL * (unsigned int)v52 + 8);
  if ( (v54 & 0x4000000) == 0 )
  {
    v63 = *(char **)(v57 + 16LL * (unsigned int)v52 + 8);
    v93[0] = (__int64)L"raId";
    v93[1] = 4LL;
    JsonBuilder::AddValue(v20, &v109, 0, v55, (char **)v93, 0xFBu, 0x10u, v63);
    goto LABEL_78;
  }
  if ( !v58 )
  {
LABEL_81:
    gsl::details::terminate(v52, v51, v53);
    JUMPOUT(0x18022ECF9LL);
  }
  v95[1] = (char *)4;
  v95[0] = (char *)L"raId";
  LODWORD(v59) = *(_DWORD *)(a1 + 300);
  if ( !(_DWORD)v59 )
  {
    v59 = *(_QWORD *)(a1 + 48)
        / (600000000
         * (unsigned __int64)*(unsigned int *)(*((_QWORD *)&xmmword_180385A00 + 1) + 8LL));
    *(_DWORD *)(a1 + 300) = v59;
  }
  v72 = (unsigned int)v59;
  v67 = (unsigned int)v59;
  SpookyHash::Hash128(v58, 0x10uLL, &v67, &v72);
  JsonPushBackPrintf(*(unsigned int **)(a1 + 40), v55, v95, L"%I64u", v67);
LABEL_78:
  v60 = (char *)(a3 + 45);
  if ( *v60 )
  {
    v69[0] = (__int64)L"op";
    v69[1] = 2LL;
    JsonBuilder::AddValue(v20, &v110, 0, v55, (char **)v69, 0xF6u, 1u, v60);
  }
  v94[0] = (__int64)L"data";
  v69[0] = (__int64)v20;
  LODWORD(v69[1]) = 0;
  v94[1] = 4LL;
  *(_OWORD *)v104 = *(_OWORD *)v69;
  JsonBuilder::AddValue(v20, v105, 0, (__int64)v104, (char **)v94, 0xFFu, 0, 0LL);
  v61 = *(_OWORD *)v105;
  result = v73;
  *(_OWORD *)(a1 + 200) = *(_OWORD *)v105;
  *result = v61;
  return result;
}
