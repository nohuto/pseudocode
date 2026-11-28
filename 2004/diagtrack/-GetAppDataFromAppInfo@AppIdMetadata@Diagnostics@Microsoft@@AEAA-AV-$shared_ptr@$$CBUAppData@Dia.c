/*
 * XREFs of ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800B8BEC
 * Callers:
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180058AF8 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800B8844 (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002272C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180046F28 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180048EFC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x18004B0CC (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005DEB0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005E720 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x1800B96F4 (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800B97B4 (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800BA340 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800BA38C (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x1800BA464 (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18013D9E0 (-GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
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
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // r8
  const char *v24; // r9
  void **v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  _QWORD *v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rdi
  __m128i v31; // xmm0
  _QWORD *v32; // rcx
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // r11
  char *v35; // rdx
  char *j; // r9
  unsigned __int64 v37; // r9
  char **v38; // rax
  __int64 v39; // rdx
  char **v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  char **v43; // rax
  __int64 v44; // r8
  const char *v45; // r9
  _QWORD *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  __int64 v49; // r8
  const char *v50; // r9
  _QWORD *v51; // rax
  __int64 v52; // r8
  const char *v53; // r9
  _QWORD *v54; // rax
  __int64 v55; // r8
  const char *v56; // r9
  __int64 v57; // r8
  const char *v58; // r9
  char **v59; // rax
  _QWORD *v60; // rcx
  __int64 v61; // rbx
  __int64 v63; // r8
  const char *v64; // r9
  char **v65; // rax
  __int64 v66; // r8
  const char *v67; // r9
  _QWORD *v68; // rax
  __int64 v69; // r8
  const char *v70; // r9
  __int64 v71; // r8
  const char *v72; // r9
  _QWORD *v73; // rax
  __int64 v74; // r8
  const char *v75; // r9
  __int64 v76; // r8
  const char *v77; // r9
  void **v78; // rax
  __int64 v79; // r8
  const char *v80; // r9
  char **v81; // rax
  size_t v82; // r14
  unsigned __int64 v83; // rbx
  char *v84; // rax
  unsigned __int64 *v85; // rbx
  char *v86; // rax
  _QWORD *v87; // rax
  __int64 ModernAppExpId; // rax
  _BYTE v89[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v90; // [rsp+38h] [rbp-C8h]
  _QWORD v91[3]; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v92; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v93; // [rsp+70h] [rbp-90h] BYREF
  __int128 v94; // [rsp+80h] [rbp-80h]
  __m128i v95; // [rsp+90h] [rbp-70h]
  __m128i v96; // [rsp+A0h] [rbp-60h]
  __m128i v97; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v98; // [rsp+C0h] [rbp-40h] BYREF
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
  char v160[32]; // [rsp+4A0h] [rbp+3A0h] BYREF
  char v161[32]; // [rsp+4C0h] [rbp+3C0h] BYREF
  char v162[32]; // [rsp+4E0h] [rbp+3E0h] BYREF
  _BYTE v163[32]; // [rsp+500h] [rbp+400h] BYREF
  _BYTE v164[32]; // [rsp+520h] [rbp+420h] BYREF

  v90 = a2;
  std::make_shared<Microsoft::Diagnostics::AppData,>(v91);
  std::wstring::wstring(v134, L"_");
  std::wstring::wstring(v159, L"U:");
  std::wstring::wstring(v158, L"W:");
  v6 = *(_QWORD *)(a3 + 16);
  v7 = a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v7 = *(_QWORD *)a3;
  v92.m128i_i64[0] = v7;
  v92.m128i_i64[1] = v6;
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
      v93.m128i_i64[0] = v7 + 2 * v10;
      v93.m128i_i64[1] = v12;
      std::wstring::assign<std::wstring_view,void>(v142, &v93);
      break;
    }
    std::_Xout_of_range("invalid string_view position");
    __debugbreak();
  }
  v13 = v134;
  if ( v136 >= 8 )
    v13 = (char **)v134[0];
  *(_QWORD *)&v94 = v13;
  *((_QWORD *)&v94 + 1) = v135;
  v113 = v94;
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v142, v6, &v113);
  std::wstring::wstring(Src, word_1802EBAA0);
  v140 = 0x200000;
  v141 = 0LL;
  v14 = (_QWORD *)Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(v164);
  v17 = v14[2];
  if ( v14[3] >= 8uLL )
    v14 = (_QWORD *)*v14;
  v95.m128i_i64[0] = (__int64)v14;
  v95.m128i_i64[1] = v17;
  v114 = v95;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v114, v15, v16);
  std::wstring::_Tidy_deallocate((__int64)v164);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u,
    v18,
    v19);
  LOBYTE(v90) = 1;
  *(_DWORD *)((char *)&v90 + 2) = 0x10000;
  HIWORD(v90) = 32;
  LOWORD(v140) = 1;
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, *(_DWORD *)(a3 + 96), v20);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u,
    v21,
    v22);
  v25 = v142;
  if ( si128.m128i_i64[1] >= 8uLL )
    v25 = (void **)v142[0];
  v96.m128i_i64[0] = (__int64)v25;
  v96.m128i_i64[1] = si128.m128i_i64[0];
  v115 = v96;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v115, v23, v24);
  std::wstring::wstring(v144, word_1802EBAA0);
  v145 = 0x200000;
  v146 = 0LL;
  std::wstring::wstring(v154, word_1802EBAA0);
  v155 = 0x200000;
  v156 = 0LL;
  v26 = (_QWORD *)(a3 + 32);
  v27 = *(_QWORD *)(a3 + 48);
  if ( *(_QWORD *)(a3 + 56) >= 8uLL )
    v26 = (_QWORD *)*v26;
  v97.m128i_i64[0] = (__int64)v26;
  v97.m128i_i64[1] = v27;
  std::wstring::wstring(v131, &v97);
  v28 = (_QWORD *)(a3 + 64);
  v29 = v28[2];
  if ( v28[3] >= 8uLL )
    v28 = (_QWORD *)*v28;
  v98.m128i_i64[0] = (__int64)v28;
  v98.m128i_i64[1] = v29;
  std::wstring::wstring(v153, &v98);
  v30 = v91[0];
  v31 = _mm_load_si128((const __m128i *)&_xmm);
  if ( v132 )
  {
    *(_WORD *)(v91[0] + 96LL) = 2;
    v148 = v31;
    LOWORD(v147[0]) = 0;
    v32 = v131;
    if ( v133 >= 8 )
      v32 = (_QWORD *)v131[0];
    v34 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v32, v132, 0LL, 95LL);
    v35 = (char *)v131;
    if ( v133 >= 8 )
      v35 = (char *)v131[0];
    if ( v33 )
    {
      for ( j = &v35[2 * v33 - 2]; *(_WORD *)j != 95; j -= 2 )
      {
        if ( j == v35 )
          goto LABEL_78;
      }
      v37 = (j - v35) >> 1;
    }
    else
    {
LABEL_78:
      v37 = -1LL;
    }
    if ( v34 != -1LL && v37 != -1LL )
    {
      v82 = v34 + 1;
      if ( v34 + 1 < v33 )
      {
        v83 = v37 + 1;
        if ( v37 + 1 < v33 && v37 > v34 )
        {
          v84 = std::wstring::substr(v131, v160, v34 + 1, v37 - v34 - 1);
          std::wstring::operator=((__int64)v147, (__int64)v84);
          std::wstring::_Tidy_deallocate((__int64)v160);
          v85 = (unsigned __int64 *)std::wstring::substr(v131, v162, v83, 0xFFFFFFFFFFFFFFFFuLL);
          v86 = std::wstring::substr(v131, v161, 0LL, v82);
          std::operator+<wchar_t>((__int64)v157, (void **)v86, v85);
          std::wstring::_Tidy_deallocate((__int64)v161);
          std::wstring::_Tidy_deallocate((__int64)v162);
          v87 = v157;
          if ( v157[3] >= 8uLL )
            v87 = (_QWORD *)v157[0];
          *(_QWORD *)&v99 = v87;
          *((_QWORD *)&v99 + 1) = v157[2];
          v116 = v99;
          *(_QWORD *)&v100 = L"APP";
          *((_QWORD *)&v100 + 1) = 3LL;
          v117 = v100;
          ModernAppExpId = Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(a1, v163, &v117, &v116);
          std::wstring::operator=(v30 + 64, ModernAppExpId);
          std::wstring::_Tidy_deallocate((__int64)v163);
          std::wstring::_Tidy_deallocate((__int64)v157);
        }
      }
    }
    v38 = v134;
    if ( v136 >= 8 )
      v38 = (char **)v134[0];
    *(_QWORD *)&v101 = v38;
    *((_QWORD *)&v101 + 1) = v135;
    v118 = v101;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v131, v35, &v118);
    v40 = v134;
    if ( v136 >= 8 )
      v40 = (char **)v134[0];
    *(_QWORD *)&v102 = v40;
    *((_QWORD *)&v102 + 1) = v135;
    v119 = v102;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v153, v39, &v119);
    v43 = v159;
    if ( v159[3] >= (char *)8 )
      v43 = (char **)v159[0];
    v103.m128i_i64[0] = (__int64)v43;
    v103.m128i_i64[1] = (__int64)v159[2];
    v120 = v103;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v120, v41, v42);
    v46 = v131;
    if ( v133 >= 8 )
      v46 = (_QWORD *)v131[0];
    v104.m128i_i64[0] = (__int64)v46;
    v104.m128i_i64[1] = v132;
    v121 = v104;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v121, v44, v45);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v144,
      0x21u,
      v47,
      v48);
    v51 = v153;
    if ( v153[3] >= 8uLL )
      v51 = (_QWORD *)v153[0];
    v105.m128i_i64[0] = (__int64)v51;
    v105.m128i_i64[1] = v153[2];
    v122 = v105;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v122, v49, v50);
    v54 = v147;
    if ( v148.m128i_i64[1] >= 8uLL )
      v54 = (_QWORD *)v147[0];
    v106.m128i_i64[0] = (__int64)v54;
    v106.m128i_i64[1] = v148.m128i_i64[0];
    v123 = v106;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v154, &v123, v52, v53);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v154,
      0x21u,
      v55,
      v56);
    v59 = Src;
    if ( v139 >= 8 )
      v59 = (char **)Src[0];
    v107.m128i_i64[0] = (__int64)v59;
    v107.m128i_i64[1] = v138;
    v124 = v107;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v154, &v124, v57, v58);
    v60 = v147;
  }
  else
  {
    *(_WORD *)(v91[0] + 96LL) = 1;
    v152 = v31;
    LOWORD(v151[0]) = 0;
    v150 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v149[0]) = 0;
    v125 = v92;
    Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(a1, &v125, v151, v149, v89);
    if ( v89[0] )
      *(_QWORD *)(v30 + 104) = GetTickCount64() + 86400000;
    v65 = v158;
    if ( v158[3] >= (char *)8 )
      v65 = (char **)v158[0];
    v108.m128i_i64[0] = (__int64)v65;
    v108.m128i_i64[1] = (__int64)v158[2];
    v126 = v108;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v126, v63, v64);
    v68 = v151;
    if ( v152.m128i_i64[1] >= 8uLL )
      v68 = (_QWORD *)v151[0];
    v109.m128i_i64[0] = (__int64)v68;
    v109.m128i_i64[1] = v152.m128i_i64[0];
    v127 = v109;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v127, v66, v67);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v144,
      0x21u,
      v69,
      v70);
    v73 = v149;
    if ( v150.m128i_i64[1] >= 8uLL )
      v73 = (_QWORD *)v149[0];
    v110.m128i_i64[0] = (__int64)v73;
    v110.m128i_i64[1] = v150.m128i_i64[0];
    v128 = v110;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v128, v71, v72);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v144,
      0x21u,
      v74,
      v75);
    v78 = v142;
    if ( si128.m128i_i64[1] >= 8uLL )
      v78 = (void **)v142[0];
    v111.m128i_i64[0] = (__int64)v78;
    v111.m128i_i64[1] = si128.m128i_i64[0];
    v129 = v111;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v144, &v129, v76, v77);
    v81 = Src;
    if ( v139 >= 8 )
      v81 = (char **)Src[0];
    v112.m128i_i64[0] = (__int64)v81;
    v112.m128i_i64[1] = v138;
    v130 = v112;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v154, &v130, v79, v80);
    std::wstring::_Tidy_deallocate((__int64)v149);
    v60 = v151;
  }
  std::wstring::_Tidy_deallocate((__int64)v60);
  std::wstring::operator=(v30, (__int64)v144);
  std::wstring::operator=(v30 + 32, (__int64)v154);
  v61 = v91[0];
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A20 + 1, 0LL, 0LL)
    && Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(*(&xmmword_180382A20 + 1)) )
  {
    std::wstring::assign<std::wstring_view,void>((void **)(v61 + 112), &v92);
  }
  *a2 = v61;
  a2[1] = v91[1];
  std::wstring::_Tidy_deallocate((__int64)v153);
  std::wstring::_Tidy_deallocate((__int64)v131);
  std::wstring::_Tidy_deallocate((__int64)v154);
  std::wstring::_Tidy_deallocate((__int64)v144);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v142);
  std::wstring::_Tidy_deallocate((__int64)v158);
  std::wstring::_Tidy_deallocate((__int64)v159);
  std::wstring::_Tidy_deallocate((__int64)v134);
  return a2;
}
