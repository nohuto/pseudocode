/*
 * XREFs of ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FA254
 * Callers:
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800FA17C (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x180012BD4 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800404A4 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800472C8 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18005C98C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x180067AEC (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x1800F8A0C (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800F9FCC (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1800FAB70 (-GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N@Z @ 0x1800FADEC (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800FD114 (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=19
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(__int64 a1, _QWORD *a2, __int64 a3)
{
  _WORD *v6; // rcx
  __int64 v7; // rdx
  __int128 v8; // xmm6
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  __m128i v11; // xmm1
  char *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // r8
  const char *v24; // r9
  char *v25; // rax
  const void *v26; // rdx
  const void *v27; // rdx
  __int64 v28; // rdi
  __m128i v29; // xmm0
  char *v30; // rcx
  __int16 v31; // r9
  __int64 v32; // r10
  char *v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // r10
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // rbx
  _QWORD *v39; // rax
  _QWORD *v40; // rbx
  void **v41; // rax
  _QWORD *v42; // rax
  __int64 ModernAppExpId; // rax
  char *v44; // rax
  __int64 v45; // rdx
  char *v46; // rax
  __int64 v47; // r8
  const char *v48; // r9
  _QWORD *v49; // rax
  __int64 v50; // r8
  const char *v51; // r9
  char *v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  __int64 v55; // r8
  const char *v56; // r9
  char *v57; // rax
  __int64 v58; // r8
  const char *v59; // r9
  __int128 *v60; // rax
  __int64 v61; // r8
  const char *v62; // r9
  __int64 v63; // r8
  const char *v64; // r9
  _QWORD *v65; // rax
  __int128 *v66; // rcx
  __int64 v67; // r8
  const char *v68; // r9
  _QWORD *v69; // rax
  __int64 v70; // r8
  const char *v71; // r9
  _QWORD *v72; // rax
  __int64 v73; // r8
  const char *v74; // r9
  __int64 v75; // r8
  const char *v76; // r9
  __int128 *v77; // rax
  __int64 v78; // r8
  const char *v79; // r9
  __int64 v80; // r8
  const char *v81; // r9
  char *v82; // rax
  __int64 v83; // r8
  const char *v84; // r9
  _QWORD *v85; // rax
  __int128 v87; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v88; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v89[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v90[4]; // [rsp+68h] [rbp-A0h] BYREF
  char v91[16]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v92; // [rsp+98h] [rbp-70h]
  unsigned __int64 v93; // [rsp+A0h] [rbp-68h]
  __int128 v94; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v95; // [rsp+B8h] [rbp-50h]
  _QWORD v96[2]; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v97; // [rsp+D8h] [rbp-30h]
  char v98[16]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v99; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v100; // [rsp+100h] [rbp-8h]
  char v101[16]; // [rsp+108h] [rbp+0h] BYREF
  __m128i si128; // [rsp+118h] [rbp+10h]
  _QWORD Src[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v104; // [rsp+138h] [rbp+30h]
  unsigned __int64 v105; // [rsp+140h] [rbp+38h]
  char v106[16]; // [rsp+158h] [rbp+50h] BYREF
  __m128i v107; // [rsp+168h] [rbp+60h]
  _QWORD v108[6]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v109[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v110[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v111[6]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v112[4]; // [rsp+218h] [rbp+110h] BYREF
  _QWORD v113[4]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v114[32]; // [rsp+258h] [rbp+150h] BYREF

  v89[2] = -2LL;
  std::make_shared<Microsoft::Diagnostics::AppData,>(v89);
  std::wstring::wstring(v98, L"_");
  std::wstring::wstring((char *)v110, L"U:");
  std::wstring::wstring((char *)v109, L"W:");
  v6 = (_WORD *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    v6 = *(_WORD **)a3;
  v7 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)&v87 = v6;
  *((_QWORD *)&v87 + 1) = v7;
  v8 = v87;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v101 = 0;
  v9 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v6, v7, 0xFFFFFFFFFFFFFFFFuLL, 92);
  if ( v9 != -1LL && v9 < v10 )
  {
    v11 = *(__m128i *)std::wstring_view::substr(&v87, v90, v9 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::assign(v101, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
  }
  v12 = v98;
  if ( v100 >= 8 )
    v12 = *(char **)v98;
  *(_QWORD *)&v87 = v12;
  *((_QWORD *)&v87 + 1) = v99;
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v101, v10, (__int64)&v87);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v13 = (_QWORD *)Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(v96);
  v16 = v13;
  if ( v13[3] >= 8uLL )
    v16 = (_QWORD *)*v13;
  v17 = v13[2];
  *(_QWORD *)&v87 = v16;
  *((_QWORD *)&v87 + 1) = v17;
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v87, v14, v15);
  std::wstring::_Tidy_deallocate((__int64)v96);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u,
    v18,
    v19);
  LOBYTE(v87) = 1;
  *(_DWORD *)((char *)&v87 + 2) = 0x10000;
  WORD3(v87) = 32;
  *((_QWORD *)&v87 + 1) = 0LL;
  v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)Src, (__int64)&v87);
  Microsoft::Diagnostics::WideStringStream::operator<<(v20, *(_DWORD *)(a3 + 96));
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    0x21u,
    v21,
    v22);
  v25 = v101;
  if ( si128.m128i_i64[1] >= 8uLL )
    v25 = *(char **)v101;
  *(_QWORD *)&v87 = v25;
  *((_QWORD *)&v87 + 1) = si128.m128i_i64[0];
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v87, v23, v24);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v108);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v111);
  v26 = (const void *)(a3 + 32);
  if ( *(_QWORD *)(a3 + 56) >= 8uLL )
    v26 = *(const void **)(a3 + 32);
  v92 = 0LL;
  v93 = 7LL;
  *(_WORD *)v91 = 0;
  std::wstring::assign(v91, v26, *(_QWORD *)(a3 + 48));
  v27 = (const void *)(a3 + 64);
  if ( *(_QWORD *)(a3 + 88) >= 8uLL )
    v27 = *(const void **)(a3 + 64);
  v107 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v106 = 0;
  std::wstring::assign(v106, v27, *(_QWORD *)(a3 + 80));
  v28 = v89[0];
  v29 = _mm_load_si128((const __m128i *)&_xmm);
  if ( v92 )
  {
    *(_WORD *)(v89[0] + 96LL) = 2;
    v95 = v29;
    LOWORD(v94) = 0;
    v30 = v91;
    if ( v93 >= 8 )
      v30 = *(char **)v91;
    std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v30, v92, 0LL, 95);
    v33 = v91;
    if ( v93 >= 8 )
      v33 = *(char **)v91;
    v34 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v33, v32, 0xFFFFFFFFFFFFFFFFuLL, v31);
    if ( v37 != -1LL && v34 != -1LL && v37 + 1 < v36 )
    {
      v38 = v34 + 1;
      if ( v34 + 1 < v36 && v34 > v37 )
      {
        v39 = std::wstring::substr((__int64)v91, v90, v37 + 1);
        std::wstring::operator=(&v94, (__int64)v39);
        std::wstring::_Tidy_deallocate((__int64)v90);
        v40 = std::wstring::substr((__int64)v91, v113, v38);
        v41 = (void **)std::wstring::substr((__int64)v91, v112, 0LL);
        std::operator+<wchar_t>((__int64)v96, v41, v40);
        std::wstring::_Tidy_deallocate((__int64)v112);
        std::wstring::_Tidy_deallocate((__int64)v113);
        v42 = v96;
        if ( v97.m128i_i64[1] >= 8uLL )
          v42 = (_QWORD *)v96[0];
        *(_QWORD *)&v87 = v42;
        *((_QWORD *)&v87 + 1) = v97.m128i_i64[0];
        *(_OWORD *)v90 = v87;
        *(_QWORD *)&v87 = L"APP";
        *((_QWORD *)&v87 + 1) = 3LL;
        ModernAppExpId = Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(a1, v114, &v87, v90);
        std::wstring::operator=((_OWORD *)(v28 + 64), ModernAppExpId);
        std::wstring::_Tidy_deallocate((__int64)v114);
        std::wstring::_Tidy_deallocate((__int64)v96);
      }
    }
    v44 = v98;
    if ( v100 >= 8 )
      v44 = *(char **)v98;
    *(_QWORD *)&v87 = v44;
    *((_QWORD *)&v87 + 1) = v99;
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v91, v35, (__int64)v90);
    v46 = v98;
    if ( v100 >= 8 )
      v46 = *(char **)v98;
    *(_QWORD *)&v87 = v46;
    *((_QWORD *)&v87 + 1) = v99;
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v106, v45, (__int64)v90);
    v49 = v110;
    if ( v110[3] >= 8uLL )
      v49 = (_QWORD *)v110[0];
    *(_QWORD *)&v87 = v49;
    *((_QWORD *)&v87 + 1) = v110[2];
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::WideStringStream::AppendString(v108, (__int64)v90, v47, v48);
    v52 = v91;
    if ( v93 >= 8 )
      v52 = *(char **)v91;
    *(_QWORD *)&v87 = v52;
    *((_QWORD *)&v87 + 1) = v92;
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::WideStringStream::AppendString(v108, (__int64)v90, v50, v51);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v108,
      0x21u,
      v53,
      v54);
    v57 = v106;
    if ( v107.m128i_i64[1] >= 8uLL )
      v57 = *(char **)v106;
    *(_QWORD *)&v87 = v57;
    *((_QWORD *)&v87 + 1) = v107.m128i_i64[0];
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::WideStringStream::AppendString(v108, (__int64)v90, v55, v56);
    v60 = &v94;
    if ( v95.m128i_i64[1] >= 8uLL )
      v60 = (__int128 *)v94;
    *(_QWORD *)&v87 = v60;
    *((_QWORD *)&v87 + 1) = v95.m128i_i64[0];
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::WideStringStream::AppendString(v111, (__int64)v90, v58, v59);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v111,
      0x21u,
      v61,
      v62);
    v65 = Src;
    if ( v105 >= 8 )
      v65 = (_QWORD *)Src[0];
    *(_QWORD *)&v87 = v65;
    *((_QWORD *)&v87 + 1) = v104;
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::WideStringStream::AppendString(v111, (__int64)v90, v63, v64);
    v66 = &v94;
  }
  else
  {
    *(_WORD *)(v89[0] + 96LL) = 1;
    v97 = v29;
    LOWORD(v96[0]) = 0;
    v95 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v94) = 0;
    *(_OWORD *)v90 = v8;
    Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(1LL, v90, v96, &v94, &v88);
    if ( (_BYTE)v88 )
      *(_QWORD *)(v28 + 104) = GetTickCount64() + 86400000;
    v69 = v109;
    if ( v109[3] >= 8uLL )
      v69 = (_QWORD *)v109[0];
    *(_QWORD *)&v87 = v69;
    *((_QWORD *)&v87 + 1) = v109[2];
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::WideStringStream::AppendString(v108, (__int64)v90, v67, v68);
    v72 = v96;
    if ( v97.m128i_i64[1] >= 8uLL )
      v72 = (_QWORD *)v96[0];
    *(_QWORD *)&v87 = v72;
    *((_QWORD *)&v87 + 1) = v97.m128i_i64[0];
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::WideStringStream::AppendString(v108, (__int64)v90, v70, v71);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v108,
      0x21u,
      v73,
      v74);
    v77 = &v94;
    if ( v95.m128i_i64[1] >= 8uLL )
      v77 = (__int128 *)v94;
    *(_QWORD *)&v87 = v77;
    *((_QWORD *)&v87 + 1) = v95.m128i_i64[0];
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::WideStringStream::AppendString(v108, (__int64)v90, v75, v76);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v108,
      0x21u,
      v78,
      v79);
    v82 = v101;
    if ( si128.m128i_i64[1] >= 8uLL )
      v82 = *(char **)v101;
    *(_QWORD *)&v87 = v82;
    *((_QWORD *)&v87 + 1) = si128.m128i_i64[0];
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::WideStringStream::AppendString(v108, (__int64)v90, v80, v81);
    v85 = Src;
    if ( v105 >= 8 )
      v85 = (_QWORD *)Src[0];
    *(_QWORD *)&v87 = v85;
    *((_QWORD *)&v87 + 1) = v104;
    *(_OWORD *)v90 = v87;
    Microsoft::Diagnostics::WideStringStream::AppendString(v111, (__int64)v90, v83, v84);
    std::wstring::_Tidy_deallocate((__int64)&v94);
    v66 = (__int128 *)v96;
  }
  std::wstring::_Tidy_deallocate((__int64)v66);
  std::wstring::operator=((_OWORD *)v28, (__int64)v108);
  std::wstring::operator=((_OWORD *)(v28 + 32), (__int64)v111);
  *a2 = v28;
  a2[1] = v89[1];
  std::wstring::_Tidy_deallocate((__int64)v106);
  std::wstring::_Tidy_deallocate((__int64)v91);
  std::wstring::_Tidy_deallocate((__int64)v111);
  std::wstring::_Tidy_deallocate((__int64)v108);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v101);
  std::wstring::_Tidy_deallocate((__int64)v109);
  std::wstring::_Tidy_deallocate((__int64)v110);
  std::wstring::_Tidy_deallocate((__int64)v98);
  return a2;
}
