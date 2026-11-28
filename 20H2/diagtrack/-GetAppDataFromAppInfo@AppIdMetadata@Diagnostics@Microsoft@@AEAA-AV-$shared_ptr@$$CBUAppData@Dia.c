/*
 * XREFs of ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180045598
 * Callers:
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x18003AAF8 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x18010F368 (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18002A1E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x18002B93C (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800391F0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180042C94 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x1800460A0 (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180046160 (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180046FF0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18004703C (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x1800473D0 (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x180064D1C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180064D1C.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180137A78 (-GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=19
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  __int64 v13; // r8
  _WORD *i; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  char **v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *v22; // rax
  __int64 v23; // r8
  const char *v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  const char *v27; // r9
  __int64 v28; // r8
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // r8
  const char *v32; // r9
  void **v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // r9
  _QWORD *v38; // rax
  __int64 v39; // rcx
  _QWORD *v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rdi
  __m128i v43; // xmm0
  char **v44; // rcx
  unsigned __int64 v45; // r10
  unsigned __int64 v46; // r11
  char **v47; // rdx
  char *j; // r9
  unsigned __int64 v49; // r9
  char **v50; // rax
  __int64 v51; // rdx
  char **v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  char **v55; // rax
  __int64 v56; // r8
  const char *v57; // r9
  char **v58; // rax
  __int64 v59; // r8
  const char *v60; // r9
  __int64 v61; // r8
  const char *v62; // r9
  char **v63; // rax
  __int64 v64; // r8
  const char *v65; // r9
  _QWORD *v66; // rax
  __int64 v67; // r8
  const char *v68; // r9
  __int64 v69; // r8
  const char *v70; // r9
  char **v71; // rax
  char **v72; // rcx
  __int64 v73; // rbx
  __int64 v75; // r8
  const char *v76; // r9
  char **v77; // rax
  __int64 v78; // r8
  const char *v79; // r9
  _QWORD *v80; // rax
  __int64 v81; // r8
  const char *v82; // r9
  __int64 v83; // r8
  const char *v84; // r9
  char **v85; // rax
  __int64 v86; // r8
  const char *v87; // r9
  __int64 v88; // r8
  const char *v89; // r9
  void **v90; // rax
  __int64 v91; // r8
  const char *v92; // r9
  char **v93; // rax
  size_t v94; // r14
  unsigned __int64 v95; // rbx
  char *v96; // rax
  char *v97; // rbx
  char *v98; // rax
  char **v99; // rax
  __int64 ModernAppExpId; // rax
  _BYTE v101[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v102; // [rsp+38h] [rbp-C8h]
  _QWORD v103[3]; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v104; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v105; // [rsp+70h] [rbp-90h] BYREF
  __int128 v106; // [rsp+80h] [rbp-80h]
  __m128i v107; // [rsp+90h] [rbp-70h]
  __m128i v108; // [rsp+A0h] [rbp-60h]
  __m128i v109; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v110; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v111; // [rsp+D0h] [rbp-30h]
  __int128 v112; // [rsp+E0h] [rbp-20h]
  __int128 v113; // [rsp+F0h] [rbp-10h]
  __int128 v114; // [rsp+100h] [rbp+0h]
  __m128i v115; // [rsp+110h] [rbp+10h]
  __m128i v116; // [rsp+120h] [rbp+20h]
  __m128i v117; // [rsp+130h] [rbp+30h]
  __m128i v118; // [rsp+140h] [rbp+40h]
  __m128i v119; // [rsp+150h] [rbp+50h]
  __m128i v120; // [rsp+160h] [rbp+60h]
  __m128i v121; // [rsp+170h] [rbp+70h]
  __m128i v122; // [rsp+180h] [rbp+80h]
  __m128i v123; // [rsp+190h] [rbp+90h]
  __m128i v124; // [rsp+1A0h] [rbp+A0h]
  __int128 v125; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v126; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v127; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v128; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v129; // [rsp+1F0h] [rbp+F0h] BYREF
  __int128 v130; // [rsp+200h] [rbp+100h] BYREF
  __int128 v131; // [rsp+210h] [rbp+110h] BYREF
  __m128i v132; // [rsp+220h] [rbp+120h] BYREF
  __m128i v133; // [rsp+230h] [rbp+130h] BYREF
  __m128i v134; // [rsp+240h] [rbp+140h] BYREF
  __m128i v135; // [rsp+250h] [rbp+150h] BYREF
  __m128i v136; // [rsp+260h] [rbp+160h] BYREF
  __m128i v137; // [rsp+270h] [rbp+170h] BYREF
  __m128i v138; // [rsp+280h] [rbp+180h] BYREF
  __m128i v139; // [rsp+290h] [rbp+190h] BYREF
  __m128i v140; // [rsp+2A0h] [rbp+1A0h] BYREF
  __m128i v141; // [rsp+2B0h] [rbp+1B0h] BYREF
  __m128i v142; // [rsp+2C0h] [rbp+1C0h] BYREF
  char *v143[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 v144; // [rsp+2E0h] [rbp+1E0h]
  unsigned __int64 v145; // [rsp+2E8h] [rbp+1E8h]
  char *v146[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v147; // [rsp+300h] [rbp+200h]
  unsigned __int64 v148; // [rsp+308h] [rbp+208h]
  char *Src[2]; // [rsp+310h] [rbp+210h] BYREF
  __int64 v150; // [rsp+320h] [rbp+220h]
  unsigned __int64 v151; // [rsp+328h] [rbp+228h]
  int v152; // [rsp+330h] [rbp+230h]
  __int64 v153; // [rsp+338h] [rbp+238h]
  void *v154[2]; // [rsp+340h] [rbp+240h] BYREF
  __m128i si128; // [rsp+350h] [rbp+250h]
  char *v156[4]; // [rsp+360h] [rbp+260h] BYREF
  int v157; // [rsp+380h] [rbp+280h]
  __int64 v158; // [rsp+388h] [rbp+288h]
  _QWORD v159[2]; // [rsp+390h] [rbp+290h] BYREF
  __m128i v160; // [rsp+3A0h] [rbp+2A0h]
  char *v161[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  __m128i v162; // [rsp+3C0h] [rbp+2C0h]
  _QWORD v163[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  __m128i v164; // [rsp+3E0h] [rbp+2E0h]
  char *v165[4]; // [rsp+3F0h] [rbp+2F0h] BYREF
  char *v166[4]; // [rsp+410h] [rbp+310h] BYREF
  int v167; // [rsp+430h] [rbp+330h]
  __int64 v168; // [rsp+438h] [rbp+338h]
  char *v169[4]; // [rsp+440h] [rbp+340h] BYREF
  char *v170[4]; // [rsp+460h] [rbp+360h] BYREF
  char *v171[4]; // [rsp+480h] [rbp+380h] BYREF
  char *v172[4]; // [rsp+4A0h] [rbp+3A0h] BYREF
  char *v173[4]; // [rsp+4C0h] [rbp+3C0h] BYREF
  char *v174[4]; // [rsp+4E0h] [rbp+3E0h] BYREF
  char *v175[4]; // [rsp+500h] [rbp+400h] BYREF
  char *v176[4]; // [rsp+520h] [rbp+420h] BYREF

  v102 = a2;
  std::make_shared<Microsoft::Diagnostics::AppData,>(v103);
  std::wstring::wstring(v146, L"_", v6, v7);
  std::wstring::wstring(v171, L"U:", v8, v9);
  std::wstring::wstring(v170, L"W:", v10, v11);
  v12 = *(_QWORD *)(a3 + 16);
  v13 = a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v13 = *(_QWORD *)a3;
  v104.m128i_i64[0] = v13;
  v104.m128i_i64[1] = v12;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v154[0]) = 0;
  if ( v12 )
  {
    for ( i = (_WORD *)(v13 + 2 * (v12 - 1)); ; --i )
    {
      if ( *i == 92 )
      {
        v15 = ((__int64)i - v13) >> 1;
        goto LABEL_9;
      }
      if ( i == (_WORD *)v13 )
        break;
    }
  }
  while ( 1 )
  {
    v15 = -1LL;
LABEL_9:
    if ( v15 == -1LL || v15 >= v12 )
      break;
    v16 = v15 + 1;
    if ( v12 >= v16 )
    {
      v17 = v12 - v16;
      v18 = -1LL;
      if ( v17 != -1 )
        v18 = v17;
      v105.m128i_i64[0] = v13 + 2 * v16;
      v105.m128i_i64[1] = v18;
      std::wstring::assign<std::wstring_view,void>(v154, &v105);
      break;
    }
    std::_Xout_of_range("invalid string_view position");
    __debugbreak();
  }
  v19 = v146;
  if ( v148 >= 8 )
    v19 = (char **)v146[0];
  *(_QWORD *)&v106 = v19;
  *((_QWORD *)&v106 + 1) = v147;
  v125 = v106;
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v154, v12, &v125);
  std::wstring::wstring(Src, word_1802EF930, v20, v21);
  v152 = 0x200000;
  v153 = 0LL;
  v22 = (_QWORD *)Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(v176);
  v25 = v22[2];
  if ( v22[3] >= 8uLL )
    v22 = (_QWORD *)*v22;
  v107.m128i_i64[0] = (__int64)v22;
  v107.m128i_i64[1] = v25;
  v126 = v107;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v126, v23, v24);
  std::wstring::_Tidy_deallocate(v176);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u,
    v26,
    v27);
  LOBYTE(v102) = 1;
  *(_DWORD *)((char *)&v102 + 2) = 0x10000;
  HIWORD(v102) = 32;
  LOWORD(v152) = 1;
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, *(_DWORD *)(a3 + 96), v28);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u,
    v29,
    v30);
  v33 = v154;
  if ( si128.m128i_i64[1] >= 8uLL )
    v33 = (void **)v154[0];
  v108.m128i_i64[0] = (__int64)v33;
  v108.m128i_i64[1] = si128.m128i_i64[0];
  v127 = v108;
  Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v127, v31, v32);
  std::wstring::wstring(v156, word_1802EF930, v34, v35);
  v157 = 0x200000;
  v158 = 0LL;
  std::wstring::wstring(v166, word_1802EF930, v36, v37);
  v167 = 0x200000;
  v168 = 0LL;
  v38 = (_QWORD *)(a3 + 32);
  v39 = *(_QWORD *)(a3 + 48);
  if ( *(_QWORD *)(a3 + 56) >= 8uLL )
    v38 = (_QWORD *)*v38;
  v109.m128i_i64[0] = (__int64)v38;
  v109.m128i_i64[1] = v39;
  std::wstring::wstring(v143, &v109);
  v40 = (_QWORD *)(a3 + 64);
  v41 = v40[2];
  if ( v40[3] >= 8uLL )
    v40 = (_QWORD *)*v40;
  v110.m128i_i64[0] = (__int64)v40;
  v110.m128i_i64[1] = v41;
  std::wstring::wstring(v165, &v110);
  v42 = v103[0];
  v43 = _mm_load_si128((const __m128i *)&_xmm);
  if ( v144 )
  {
    *(_WORD *)(v103[0] + 96LL) = 2;
    v160 = v43;
    LOWORD(v159[0]) = 0;
    v44 = v143;
    if ( v145 >= 8 )
      v44 = (char **)v143[0];
    v46 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v44, v144, 0LL, 95LL);
    v47 = v143;
    if ( v145 >= 8 )
      v47 = (char **)v143[0];
    if ( v45 )
    {
      for ( j = (char *)v47 + 2 * v45 - 2; *(_WORD *)j != 95; j -= 2 )
      {
        if ( j == (char *)v47 )
          goto LABEL_78;
      }
      v49 = (j - (char *)v47) >> 1;
    }
    else
    {
LABEL_78:
      v49 = -1LL;
    }
    if ( v46 != -1LL && v49 != -1LL )
    {
      v94 = v46 + 1;
      if ( v46 + 1 < v45 )
      {
        v95 = v49 + 1;
        if ( v49 + 1 < v45 && v49 > v46 )
        {
          v96 = std::wstring::substr(v143, (char *)v172, v46 + 1, v49 - v46 - 1);
          std::wstring::operator=(v159, v96);
          std::wstring::_Tidy_deallocate(v172);
          v97 = std::wstring::substr(v143, (char *)v174, v95, 0xFFFFFFFFFFFFFFFFuLL);
          v98 = std::wstring::substr(v143, (char *)v173, 0LL, v94);
          std::operator+<wchar_t>(v169, v98, v97);
          std::wstring::_Tidy_deallocate(v173);
          std::wstring::_Tidy_deallocate(v174);
          v99 = v169;
          if ( v169[3] >= (char *)8 )
            v99 = (char **)v169[0];
          *(_QWORD *)&v111 = v99;
          *((char **)&v111 + 1) = v169[2];
          v128 = v111;
          *(_QWORD *)&v112 = L"APP";
          *((_QWORD *)&v112 + 1) = 3LL;
          v129 = v112;
          ModernAppExpId = Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(a1, v175, &v129, &v128);
          std::wstring::operator=(v42 + 64, ModernAppExpId);
          std::wstring::_Tidy_deallocate(v175);
          std::wstring::_Tidy_deallocate(v169);
        }
      }
    }
    v50 = v146;
    if ( v148 >= 8 )
      v50 = (char **)v146[0];
    *(_QWORD *)&v113 = v50;
    *((_QWORD *)&v113 + 1) = v147;
    v130 = v113;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v143, v47, &v130);
    v52 = v146;
    if ( v148 >= 8 )
      v52 = (char **)v146[0];
    *(_QWORD *)&v114 = v52;
    *((_QWORD *)&v114 + 1) = v147;
    v131 = v114;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v165, v51, &v131);
    v55 = v171;
    if ( v171[3] >= (char *)8 )
      v55 = (char **)v171[0];
    v115.m128i_i64[0] = (__int64)v55;
    v115.m128i_i64[1] = (__int64)v171[2];
    v132 = v115;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v156, &v132, v53, v54);
    v58 = v143;
    if ( v145 >= 8 )
      v58 = (char **)v143[0];
    v116.m128i_i64[0] = (__int64)v58;
    v116.m128i_i64[1] = v144;
    v133 = v116;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v156, &v133, v56, v57);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v156,
      0x21u,
      v59,
      v60);
    v63 = v165;
    if ( v165[3] >= (char *)8 )
      v63 = (char **)v165[0];
    v117.m128i_i64[0] = (__int64)v63;
    v117.m128i_i64[1] = (__int64)v165[2];
    v134 = v117;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v156, &v134, v61, v62);
    v66 = v159;
    if ( v160.m128i_i64[1] >= 8uLL )
      v66 = (_QWORD *)v159[0];
    v118.m128i_i64[0] = (__int64)v66;
    v118.m128i_i64[1] = v160.m128i_i64[0];
    v135 = v118;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v166, &v135, v64, v65);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v166,
      0x21u,
      v67,
      v68);
    v71 = Src;
    if ( v151 >= 8 )
      v71 = (char **)Src[0];
    v119.m128i_i64[0] = (__int64)v71;
    v119.m128i_i64[1] = v150;
    v136 = v119;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v166, &v136, v69, v70);
    v72 = (char **)v159;
  }
  else
  {
    *(_WORD *)(v103[0] + 96LL) = 1;
    v164 = v43;
    LOWORD(v163[0]) = 0;
    v162 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v161[0]) = 0;
    v137 = v104;
    Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(a1, &v137, v163, v161, v101);
    if ( v101[0] )
      *(_QWORD *)(v42 + 104) = GetTickCount64() + 86400000;
    v77 = v170;
    if ( v170[3] >= (char *)8 )
      v77 = (char **)v170[0];
    v120.m128i_i64[0] = (__int64)v77;
    v120.m128i_i64[1] = (__int64)v170[2];
    v138 = v120;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v156, &v138, v75, v76);
    v80 = v163;
    if ( v164.m128i_i64[1] >= 8uLL )
      v80 = (_QWORD *)v163[0];
    v121.m128i_i64[0] = (__int64)v80;
    v121.m128i_i64[1] = v164.m128i_i64[0];
    v139 = v121;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v156, &v139, v78, v79);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v156,
      0x21u,
      v81,
      v82);
    v85 = v161;
    if ( v162.m128i_i64[1] >= 8uLL )
      v85 = (char **)v161[0];
    v122.m128i_i64[0] = (__int64)v85;
    v122.m128i_i64[1] = v162.m128i_i64[0];
    v140 = v122;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v156, &v140, v83, v84);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v156,
      0x21u,
      v86,
      v87);
    v90 = v154;
    if ( si128.m128i_i64[1] >= 8uLL )
      v90 = (void **)v154[0];
    v123.m128i_i64[0] = (__int64)v90;
    v123.m128i_i64[1] = si128.m128i_i64[0];
    v141 = v123;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v156, &v141, v88, v89);
    v93 = Src;
    if ( v151 >= 8 )
      v93 = (char **)Src[0];
    v124.m128i_i64[0] = (__int64)v93;
    v124.m128i_i64[1] = v150;
    v142 = v124;
    Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v166, &v142, v91, v92);
    std::wstring::_Tidy_deallocate(v161);
    v72 = (char **)v163;
  }
  std::wstring::_Tidy_deallocate(v72);
  std::wstring::operator=(v42, v156);
  std::wstring::operator=(v42 + 32, v166);
  v73 = v103[0];
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A70 + 1, 0LL, 0LL)
    && Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(*(&xmmword_180385A70 + 1)) )
  {
    std::wstring::assign<std::wstring_view,void>((void **)(v73 + 112), &v104);
  }
  *a2 = v73;
  a2[1] = v103[1];
  std::wstring::_Tidy_deallocate(v165);
  std::wstring::_Tidy_deallocate(v143);
  std::wstring::_Tidy_deallocate(v166);
  std::wstring::_Tidy_deallocate(v156);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate((char **)v154);
  std::wstring::_Tidy_deallocate(v170);
  std::wstring::_Tidy_deallocate(v171);
  std::wstring::_Tidy_deallocate(v146);
  return a2;
}
