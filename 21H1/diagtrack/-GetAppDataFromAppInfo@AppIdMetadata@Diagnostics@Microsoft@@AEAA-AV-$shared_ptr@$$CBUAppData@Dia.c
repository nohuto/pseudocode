/*
 * XREFs of ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180066084
 * Callers:
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x180074F54 (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180077FF8 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001CFF8 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x180031E0C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180031E0C.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x180061B2C (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180063A58 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x180066B8C (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180066C4C (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800677E0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18006782C (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x180067BC0 (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007D360 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180143CD0 (-GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=19
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  _WORD *i; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  char **v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r8
  const char *v23; // r9
  void **v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rbx
  __int64 v28; // rax
  __int64 v29; // rdi
  __m128i v30; // xmm0
  _QWORD *v31; // rcx
  unsigned __int64 v32; // r10
  unsigned __int64 v33; // r11
  char *v34; // rdx
  char *j; // r9
  unsigned __int64 v36; // r9
  char **v37; // rax
  __int64 v38; // rdx
  char **v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  char **v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  _QWORD *v45; // rax
  __int64 v46; // r8
  const char *v47; // r9
  __int64 v48; // r8
  const char *v49; // r9
  _QWORD *v50; // rax
  __int64 v51; // r8
  const char *v52; // r9
  _QWORD *v53; // rax
  __int64 v54; // r8
  const char *v55; // r9
  __int64 v56; // r8
  const char *v57; // r9
  char **v58; // rax
  _QWORD *v59; // rcx
  __int64 v60; // rbx
  __int64 v62; // r8
  const char *v63; // r9
  char **v64; // rax
  __int64 v65; // r8
  const char *v66; // r9
  _QWORD *v67; // rax
  __int64 v68; // r8
  const char *v69; // r9
  __int64 v70; // r8
  const char *v71; // r9
  _QWORD *v72; // rax
  __int64 v73; // r8
  const char *v74; // r9
  __int64 v75; // r8
  const char *v76; // r9
  void **v77; // rax
  __int64 v78; // r8
  const char *v79; // r9
  char **v80; // rax
  unsigned __int64 v81; // rbx
  __int64 v82; // rax
  unsigned __int64 *v83; // rbx
  void **v84; // rax
  _QWORD *v85; // rax
  __int64 ModernAppExpId; // rax
  _BYTE v87[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v88; // [rsp+38h] [rbp-C8h]
  _QWORD v89[3]; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v90; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v91; // [rsp+70h] [rbp-90h] BYREF
  __int128 v92; // [rsp+80h] [rbp-80h]
  __m128i v93; // [rsp+90h] [rbp-70h]
  __m128i v94; // [rsp+A0h] [rbp-60h]
  _QWORD *v95; // [rsp+B0h] [rbp-50h]
  __int64 v96; // [rsp+B8h] [rbp-48h]
  _QWORD *v97; // [rsp+C0h] [rbp-40h]
  __int64 v98; // [rsp+C8h] [rbp-38h]
  __int128 v99; // [rsp+D0h] [rbp-30h]
  __int128 v100; // [rsp+E0h] [rbp-20h]
  __int128 v101; // [rsp+F0h] [rbp-10h]
  __int128 v102; // [rsp+100h] [rbp+0h]
  __m128i v103; // [rsp+110h] [rbp+10h]
  __m128i v104; // [rsp+120h] [rbp+20h]
  __m128i v105; // [rsp+130h] [rbp+30h]
  __m128i v106; // [rsp+140h] [rbp+40h]
  __m128i v107; // [rsp+150h] [rbp+50h]
  __m128i v108; // [rsp+160h] [rbp+60h]
  __m128i v109; // [rsp+170h] [rbp+70h]
  __m128i v110; // [rsp+180h] [rbp+80h]
  __m128i v111; // [rsp+190h] [rbp+90h]
  __m128i v112; // [rsp+1A0h] [rbp+A0h]
  __int128 v113; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v114; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v115; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v116; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v117; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v118; // [rsp+200h] [rbp+100h] BYREF
  __int128 v119; // [rsp+210h] [rbp+110h] BYREF
  __m128i v120; // [rsp+220h] [rbp+120h] BYREF
  __m128i v121; // [rsp+230h] [rbp+130h] BYREF
  __m128i v122; // [rsp+240h] [rbp+140h] BYREF
  __m128i v123; // [rsp+250h] [rbp+150h] BYREF
  __m128i v124; // [rsp+260h] [rbp+160h] BYREF
  __m128i v125; // [rsp+270h] [rbp+170h] BYREF
  __m128i v126; // [rsp+280h] [rbp+180h] BYREF
  __m128i v127; // [rsp+290h] [rbp+190h] BYREF
  __m128i v128; // [rsp+2A0h] [rbp+1A0h] BYREF
  __m128i v129; // [rsp+2B0h] [rbp+1B0h] BYREF
  __m128i v130; // [rsp+2C0h] [rbp+1C0h] BYREF
  _QWORD v131[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 v132; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v133; // [rsp+2E8h] [rbp+1E8h]
  char *v134[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v135; // [rsp+300h] [rbp+200h]
  unsigned __int64 v136; // [rsp+308h] [rbp+208h]
  char *Src[2]; // [rsp+310h] [rbp+210h] BYREF
  __int64 v138; // [rsp+320h] [rbp+220h]
  unsigned __int64 v139; // [rsp+328h] [rbp+228h]
  int v140; // [rsp+330h] [rbp+230h]
  __int64 v141; // [rsp+338h] [rbp+238h]
  void *v142[2]; // [rsp+340h] [rbp+240h] BYREF
  __m128i si128; // [rsp+350h] [rbp+250h]
  char *v144[4]; // [rsp+360h] [rbp+260h] BYREF
  int v145; // [rsp+380h] [rbp+280h]
  __int64 v146; // [rsp+388h] [rbp+288h]
  _QWORD v147[2]; // [rsp+390h] [rbp+290h] BYREF
  __m128i v148; // [rsp+3A0h] [rbp+2A0h]
  _QWORD v149[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  __m128i v150; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v151[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  __m128i v152; // [rsp+3E0h] [rbp+2E0h]
  _QWORD v153[4]; // [rsp+3F0h] [rbp+2F0h] BYREF
  char *v154[4]; // [rsp+410h] [rbp+310h] BYREF
  int v155; // [rsp+430h] [rbp+330h]
  __int64 v156; // [rsp+438h] [rbp+338h]
  _QWORD v157[4]; // [rsp+440h] [rbp+340h] BYREF
  char *v158[4]; // [rsp+460h] [rbp+360h] BYREF
  char *v159[4]; // [rsp+480h] [rbp+380h] BYREF
  _BYTE v160[32]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE v161[32]; // [rsp+4C0h] [rbp+3C0h] BYREF
  _BYTE v162[32]; // [rsp+4E0h] [rbp+3E0h] BYREF
  _BYTE v163[32]; // [rsp+500h] [rbp+400h] BYREF
  _BYTE v164[32]; // [rsp+520h] [rbp+420h] BYREF

  v88 = a2;
  std::make_shared<Microsoft::Diagnostics::AppData,>(v89);
  std::wstring::wstring(v134, L"_");
  std::wstring::wstring(v159, L"U:");
  std::wstring::wstring(v158, L"W:");
  v6 = *(_QWORD *)(a3 + 16);
  v7 = a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v7 = *(_QWORD *)a3;
  v90.m128i_i64[0] = v7;
  v90.m128i_i64[1] = v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v142[0]) = 0;
  if ( v6 )
  {
    for ( i = (_WORD *)(v7 + 2 * (v6 - 1)); ; --i )
    {
      if ( *i == 92 )
      {
        v9 = ((__int64)i - v7) >> 1;
        goto LABEL_9;
      }
      if ( i == (_WORD *)v7 )
        break;
    }
  }
  while ( 1 )
  {
    v9 = -1LL;
LABEL_9:
    if ( v9 == -1LL || v9 >= v6 )
      break;
    v10 = v9 + 1;
    if ( v6 >= v10 )
    {
      v11 = v6 - v10;
      v12 = -1LL;
      if ( v11 != -1 )
        v12 = v11;
      v91.m128i_i64[0] = v7 + 2 * v10;
      v91.m128i_i64[1] = v12;
      std::wstring::assign<std::wstring_view,void>(v142, &v91);
      break;
    }
    std::_Xout_of_range("invalid string_view position");
    __debugbreak();
  }
  v13 = v134;
  if ( v136 >= 8 )
    v13 = (char **)v134[0];
  *(_QWORD *)&v92 = v13;
  *((_QWORD *)&v92 + 1) = v135;
  v113 = v92;
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v142, v6, &v113);
  std::wstring::wstring(Src, word_1802E8084);
  v140 = 0x200000;
  v141 = 0LL;
  v14 = (_QWORD *)Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(v164);
  v17 = v14[2];
  if ( v14[3] >= 8uLL )
    v14 = (_QWORD *)*v14;
  v93.m128i_i64[0] = (__int64)v14;
  v93.m128i_i64[1] = v17;
  v114 = v93;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v114, v15, v16);
  std::wstring::_Tidy_deallocate(v164);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    33,
    v18,
    v19);
  LOBYTE(v88) = 1;
  *(_DWORD *)((char *)&v88 + 2) = 0x10000;
  HIWORD(v88) = 32;
  LOWORD(v140) = 1;
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, *(_DWORD *)(a3 + 96));
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    33,
    v20,
    v21);
  v24 = v142;
  if ( si128.m128i_i64[1] >= 8uLL )
    v24 = (void **)v142[0];
  v94.m128i_i64[0] = (__int64)v24;
  v94.m128i_i64[1] = si128.m128i_i64[0];
  v115 = v94;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v115, v22, v23);
  std::wstring::wstring(v144, word_1802E8084);
  v145 = 0x200000;
  v146 = 0LL;
  std::wstring::wstring(v154, word_1802E8084);
  v155 = 0x200000;
  v156 = 0LL;
  v25 = (_QWORD *)(a3 + 32);
  v26 = *(_QWORD *)(a3 + 48);
  if ( *(_QWORD *)(a3 + 56) >= 8uLL )
    v25 = (_QWORD *)*v25;
  v95 = v25;
  v96 = v26;
  std::wstring::wstring(v131);
  v27 = (_QWORD *)(a3 + 64);
  v28 = v27[2];
  if ( v27[3] >= 8uLL )
    v27 = (_QWORD *)*v27;
  v97 = v27;
  v98 = v28;
  std::wstring::wstring(v153);
  v29 = v89[0];
  v30 = _mm_load_si128((const __m128i *)&_xmm);
  if ( v132 )
  {
    *(_WORD *)(v89[0] + 96LL) = 2;
    v148 = v30;
    LOWORD(v147[0]) = 0;
    v31 = v131;
    if ( v133 >= 8 )
      v31 = (_QWORD *)v131[0];
    v33 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v31, v132, 0LL, 95LL);
    v34 = (char *)v131;
    if ( v133 >= 8 )
      v34 = (char *)v131[0];
    if ( v32 )
    {
      for ( j = &v34[2 * v32 - 2]; *(_WORD *)j != 95; j -= 2 )
      {
        if ( j == v34 )
          goto LABEL_78;
      }
      v36 = (j - v34) >> 1;
    }
    else
    {
LABEL_78:
      v36 = -1LL;
    }
    if ( v33 != -1LL && v36 != -1LL && v33 + 1 < v32 )
    {
      v81 = v36 + 1;
      if ( v36 + 1 < v32 && v36 > v33 )
      {
        v82 = std::wstring::substr(v131, v160, v33 + 1);
        std::wstring::operator=(v147, v82);
        std::wstring::_Tidy_deallocate(v160);
        v83 = (unsigned __int64 *)std::wstring::substr(v131, v162, v81);
        v84 = (void **)std::wstring::substr(v131, v161, 0LL);
        std::operator+<wchar_t>((__int64)v157, v84, v83);
        std::wstring::_Tidy_deallocate(v161);
        std::wstring::_Tidy_deallocate(v162);
        v85 = v157;
        if ( v157[3] >= 8uLL )
          v85 = (_QWORD *)v157[0];
        *(_QWORD *)&v99 = v85;
        *((_QWORD *)&v99 + 1) = v157[2];
        v116 = v99;
        *(_QWORD *)&v100 = L"APP";
        *((_QWORD *)&v100 + 1) = 3LL;
        v117 = v100;
        ModernAppExpId = Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(a1, v163, &v117, &v116);
        std::wstring::operator=(v29 + 64, ModernAppExpId);
        std::wstring::_Tidy_deallocate(v163);
        std::wstring::_Tidy_deallocate(v157);
      }
    }
    v37 = v134;
    if ( v136 >= 8 )
      v37 = (char **)v134[0];
    *(_QWORD *)&v101 = v37;
    *((_QWORD *)&v101 + 1) = v135;
    v118 = v101;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v131, v34, &v118);
    v39 = v134;
    if ( v136 >= 8 )
      v39 = (char **)v134[0];
    *(_QWORD *)&v102 = v39;
    *((_QWORD *)&v102 + 1) = v135;
    v119 = v102;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v153, v38, &v119);
    v42 = v159;
    if ( v159[3] >= (char *)8 )
      v42 = (char **)v159[0];
    v103.m128i_i64[0] = (__int64)v42;
    v103.m128i_i64[1] = (__int64)v159[2];
    v120 = v103;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v120, v40, v41);
    v45 = v131;
    if ( v133 >= 8 )
      v45 = (_QWORD *)v131[0];
    v104.m128i_i64[0] = (__int64)v45;
    v104.m128i_i64[1] = v132;
    v121 = v104;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v121, v43, v44);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v144,
      33,
      v46,
      v47);
    v50 = v153;
    if ( v153[3] >= 8uLL )
      v50 = (_QWORD *)v153[0];
    v105.m128i_i64[0] = (__int64)v50;
    v105.m128i_i64[1] = v153[2];
    v122 = v105;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v122, v48, v49);
    v53 = v147;
    if ( v148.m128i_i64[1] >= 8uLL )
      v53 = (_QWORD *)v147[0];
    v106.m128i_i64[0] = (__int64)v53;
    v106.m128i_i64[1] = v148.m128i_i64[0];
    v123 = v106;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v154, &v123, v51, v52);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v154,
      33,
      v54,
      v55);
    v58 = Src;
    if ( v139 >= 8 )
      v58 = (char **)Src[0];
    v107.m128i_i64[0] = (__int64)v58;
    v107.m128i_i64[1] = v138;
    v124 = v107;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v154, &v124, v56, v57);
    v59 = v147;
  }
  else
  {
    *(_WORD *)(v89[0] + 96LL) = 1;
    v152 = v30;
    LOWORD(v151[0]) = 0;
    v150 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v149[0]) = 0;
    v125 = v90;
    Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(a1, &v125, v151, v149, v87);
    if ( v87[0] )
      *(_QWORD *)(v29 + 104) = GetTickCount64() + 86400000;
    v64 = v158;
    if ( v158[3] >= (char *)8 )
      v64 = (char **)v158[0];
    v108.m128i_i64[0] = (__int64)v64;
    v108.m128i_i64[1] = (__int64)v158[2];
    v126 = v108;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v126, v62, v63);
    v67 = v151;
    if ( v152.m128i_i64[1] >= 8uLL )
      v67 = (_QWORD *)v151[0];
    v109.m128i_i64[0] = (__int64)v67;
    v109.m128i_i64[1] = v152.m128i_i64[0];
    v127 = v109;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v127, v65, v66);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v144,
      33,
      v68,
      v69);
    v72 = v149;
    if ( v150.m128i_i64[1] >= 8uLL )
      v72 = (_QWORD *)v149[0];
    v110.m128i_i64[0] = (__int64)v72;
    v110.m128i_i64[1] = v150.m128i_i64[0];
    v128 = v110;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v128, v70, v71);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v144,
      33,
      v73,
      v74);
    v77 = v142;
    if ( si128.m128i_i64[1] >= 8uLL )
      v77 = (void **)v142[0];
    v111.m128i_i64[0] = (__int64)v77;
    v111.m128i_i64[1] = si128.m128i_i64[0];
    v129 = v111;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v129, v75, v76);
    v80 = Src;
    if ( v139 >= 8 )
      v80 = (char **)Src[0];
    v112.m128i_i64[0] = (__int64)v80;
    v112.m128i_i64[1] = v138;
    v130 = v112;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v154, &v130, v78, v79);
    std::wstring::_Tidy_deallocate(v149);
    v59 = v151;
  }
  std::wstring::_Tidy_deallocate(v59);
  std::wstring::operator=(v29, v144);
  std::wstring::operator=(v29 + 32, v154);
  v60 = v89[0];
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180380890 + 1, 0LL, 0LL)
    && Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(*(&xmmword_180380890 + 1)) )
  {
    std::wstring::assign<std::wstring_view,void>((void **)(v60 + 112), &v90);
  }
  *a2 = v60;
  a2[1] = v89[1];
  std::wstring::_Tidy_deallocate(v153);
  std::wstring::_Tidy_deallocate(v131);
  std::wstring::_Tidy_deallocate(v154);
  std::wstring::_Tidy_deallocate(v144);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v142);
  std::wstring::_Tidy_deallocate(v158);
  std::wstring::_Tidy_deallocate(v159);
  std::wstring::_Tidy_deallocate(v134);
  return a2;
}
