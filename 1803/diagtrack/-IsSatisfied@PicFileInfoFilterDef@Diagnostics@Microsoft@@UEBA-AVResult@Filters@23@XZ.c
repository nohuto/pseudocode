/*
 * XREFs of ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180121BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1800061D8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000CB70 (IsPicRetrieveFileInfoPresent.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18010D21C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011D6CC (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1801232BC (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x180123A4C (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV-$basic_string@GU-$char_t.c)
 *     _lambda_589a4d076a498b452f0d83ff354fd074_::operator() @ 0x1801263D8 (_lambda_589a4d076a498b452f0d83ff354fd074_--operator().c)
 *     ?at@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180176984 (-at@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1801EFB5C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string_ea_1801EFB5C.c)
 */

// Hidden C++ exception states: #wind=65 #try_helpers=1
BOOL *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied(__int64 a1, BOOL *a2)
{
  unsigned __int64 *v5; // rcx
  int v6; // eax
  const char *v7; // r9
  _QWORD **v8; // r12
  _QWORD *v9; // rbx
  BOOL v10; // eax
  WCHAR *v11; // rdx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  int v21; // r14d
  char *v22; // rcx
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rax
  _WORD **v36; // [rsp+50h] [rbp-248h] BYREF
  BOOL v37; // [rsp+58h] [rbp-240h] BYREF
  BOOL v38; // [rsp+5Ch] [rbp-23Ch] BYREF
  __int128 v39; // [rsp+60h] [rbp-238h] BYREF
  __int64 v40; // [rsp+70h] [rbp-228h]
  int v41; // [rsp+78h] [rbp-220h] BYREF
  __int128 v42; // [rsp+80h] [rbp-218h] BYREF
  int *v43; // [rsp+90h] [rbp-208h]
  char v44; // [rsp+98h] [rbp-200h]
  __int64 v45; // [rsp+A0h] [rbp-1F8h]
  __int64 v46; // [rsp+A8h] [rbp-1F0h]
  unsigned int v47; // [rsp+B0h] [rbp-1E8h]
  int v48; // [rsp+B4h] [rbp-1E4h]
  unsigned int v49; // [rsp+B8h] [rbp-1E0h]
  int v50; // [rsp+BCh] [rbp-1DCh]
  unsigned int v51; // [rsp+C0h] [rbp-1D8h]
  int v52; // [rsp+C4h] [rbp-1D4h]
  unsigned int v53; // [rsp+C8h] [rbp-1D0h]
  int v54; // [rsp+CCh] [rbp-1CCh]
  unsigned int v55; // [rsp+D0h] [rbp-1C8h]
  int v56; // [rsp+D4h] [rbp-1C4h]
  unsigned int v57; // [rsp+D8h] [rbp-1C0h]
  int v58; // [rsp+DCh] [rbp-1BCh]
  unsigned int v59; // [rsp+E0h] [rbp-1B8h]
  int v60; // [rsp+E4h] [rbp-1B4h]
  unsigned int v61; // [rsp+E8h] [rbp-1B0h]
  int v62; // [rsp+ECh] [rbp-1ACh]
  __int64 v63; // [rsp+F0h] [rbp-1A8h]
  __int64 v64; // [rsp+F8h] [rbp-1A0h]
  unsigned int v65; // [rsp+100h] [rbp-198h]
  int v66; // [rsp+104h] [rbp-194h]
  unsigned int v67; // [rsp+108h] [rbp-190h]
  int v68; // [rsp+10Ch] [rbp-18Ch]
  unsigned int v69; // [rsp+110h] [rbp-188h]
  int v70; // [rsp+114h] [rbp-184h]
  unsigned int v71; // [rsp+118h] [rbp-180h]
  int v72; // [rsp+11Ch] [rbp-17Ch]
  unsigned int v73; // [rsp+120h] [rbp-178h]
  int v74; // [rsp+124h] [rbp-174h]
  unsigned int v75; // [rsp+128h] [rbp-170h]
  int v76; // [rsp+12Ch] [rbp-16Ch]
  unsigned int v77; // [rsp+130h] [rbp-168h]
  int v78; // [rsp+134h] [rbp-164h]
  unsigned int v79; // [rsp+138h] [rbp-160h]
  int v80; // [rsp+13Ch] [rbp-15Ch]
  __int64 v81; // [rsp+140h] [rbp-158h]
  __int64 v82; // [rsp+148h] [rbp-150h]
  BOOL *v83; // [rsp+150h] [rbp-148h]
  __int64 v84; // [rsp+158h] [rbp-140h]
  __int64 v85; // [rsp+160h] [rbp-138h]
  __int64 v86; // [rsp+168h] [rbp-130h]
  _WORD ***v87; // [rsp+170h] [rbp-128h]
  char v88; // [rsp+178h] [rbp-120h]
  char v89[32]; // [rsp+180h] [rbp-118h] BYREF
  char v90[32]; // [rsp+1A0h] [rbp-F8h] BYREF
  char v91[32]; // [rsp+1C0h] [rbp-D8h] BYREF
  char v92[32]; // [rsp+1E0h] [rbp-B8h] BYREF
  char v93[32]; // [rsp+200h] [rbp-98h] BYREF
  unsigned __int64 v94[4]; // [rsp+220h] [rbp-78h] BYREF
  _WORD v95[8]; // [rsp+240h] [rbp-58h] BYREF
  __m128i si128; // [rsp+250h] [rbp-48h]
  int v97; // [rsp+260h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v86 = -2LL;
  v83 = a2;
  v37 = 0;
  v41 = 0;
  *(_QWORD *)&v39 = a1;
  *((_QWORD *)&v39 + 1) = &v37;
  v42 = v39;
  v43 = &v41;
  v44 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v95[0] = 0;
  v97 = 0;
  v36 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  std::wstring::wstring((__int64)v94, a1 + 40);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v94, 1);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(v94);
  if ( !(unsigned int)Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, v94, &v37, &v38) )
  {
    *a2 = v37;
    std::wstring::_Tidy_deallocate((__int64)v94);
    std::vector<std::wstring>::_Tidy((__int64)&v39);
    std::wstring::_Tidy_deallocate((__int64)v95);
    v44 = 0;
    lambda_589a4d076a498b452f0d83ff354fd074_::operator()(&v42);
    return a2;
  }
  if ( v38 != -1 )
  {
    if ( (v38 & 0x10) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        91LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)0x80070057LL);
    if ( !IsPicRetrieveFileInfoPresent() )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        96LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)0x80004001LL);
      *a2 = 2;
      std::wstring::_Tidy_deallocate((__int64)v94);
      std::vector<std::wstring>::_Tidy((__int64)&v39);
      std::wstring::_Tidy_deallocate((__int64)v95);
      v44 = 0;
      lambda_589a4d076a498b452f0d83ff354fd074_::operator()(&v42);
      return a2;
    }
    v5 = v94;
    if ( v94[3] >= 8 )
      v5 = (unsigned __int64 *)v94[0];
    v6 = PicRetrieveFileInfo(v5, 16LL, &v36);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        100LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)(unsigned int)v6);
    v87 = &v36;
    v88 = 1;
    v8 = *(_QWORD ***)(a1 + 80);
    v9 = *v8;
    v10 = v37;
    while ( 1 )
    {
      v11 = (WCHAR *)&pwsz;
      if ( v9 == v8 )
      {
LABEL_58:
        *a2 = v10;
        PicFreeFileInfo(v36);
        std::wstring::_Tidy_deallocate((__int64)v94);
        std::vector<std::wstring>::_Tidy((__int64)&v39);
        std::wstring::_Tidy_deallocate((__int64)v95);
        v44 = 0;
        lambda_589a4d076a498b452f0d83ff354fd074_::operator()(&v42);
        return a2;
      }
      if ( !*(_BYTE *)(a1 + 136) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          108LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
          v7);
        __debugbreak();
      }
      v12 = *(_DWORD *)(a1 + 140);
      if ( v12 > 7 )
        break;
      if ( v12 == 7 )
      {
        std::wstring::wstring(v92, v36[4]);
        v27 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v26, v92, &v39);
        if ( v27 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            132LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
            (const char *)(unsigned int)v27);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::wstring(v90, &pwsz);
        std::wstring::wstring(v91, &pwsz);
        std::wstring::wstring(v89, &pwsz);
        std::wstring::wstring(v92, &pwsz);
        LOBYTE(v63) = 0;
        HIDWORD(v63) = 0;
        LOBYTE(v64) = 0;
        HIDWORD(v64) = 0;
        v28 = std::vector<std::wstring>::at(&v39, 2LL);
        v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v28,
                v92,
                v64,
                v89,
                v9 + 2,
                v91,
                v63,
                v90,
                8,
                *(_QWORD *)(a1 + 144),
                v36);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v89);
        std::wstring::_Tidy_deallocate((__int64)v91);
LABEL_55:
        v22 = v90;
        goto LABEL_56;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        std::wstring::wstring(v93, &pwsz);
        std::wstring::wstring(v90, &pwsz);
        std::wstring::wstring(v91, &pwsz);
        std::wstring::wstring(v89, &pwsz);
        std::wstring::wstring(v92, *v36);
        LOBYTE(v59) = 0;
        v60 = 0;
        LOBYTE(v61) = 0;
        v62 = 0;
        v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v92,
                v89,
                v61,
                v91,
                v9 + 2,
                v90,
                v59,
                v93,
                1,
                *(_QWORD *)(a1 + 144),
                v36);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v89);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v90);
        goto LABEL_34;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        std::wstring::wstring(v93, &pwsz);
        std::wstring::wstring(v90, &pwsz);
        std::wstring::wstring(v91, &pwsz);
        std::wstring::wstring(v89, &pwsz);
        std::wstring::wstring(v92, v36[1]);
        LOBYTE(v55) = 0;
        v56 = 0;
        LOBYTE(v57) = 0;
        v58 = 0;
        v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v92,
                v89,
                v57,
                v91,
                v9 + 2,
                v90,
                v55,
                v93,
                1,
                *(_QWORD *)(a1 + 144),
                v36);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v89);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v90);
        goto LABEL_34;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        std::wstring::wstring(v93, &pwsz);
        std::wstring::wstring(v90, &pwsz);
        std::wstring::wstring(v91, &pwsz);
        std::wstring::wstring(v89, &pwsz);
        std::wstring::wstring(v92, v36[2]);
        LOBYTE(v51) = 0;
        v52 = 0;
        LOBYTE(v53) = 0;
        v54 = 0;
        v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v92,
                v89,
                v53,
                v91,
                v9 + 2,
                v90,
                v51,
                v93,
                1,
                *(_QWORD *)(a1 + 144),
                v36);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v89);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v90);
        goto LABEL_34;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( !v17 )
        {
          std::wstring::wstring(v89, v36[4]);
          v24 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v23, v89, &v39);
          if ( v24 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              124LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
              (const char *)(unsigned int)v24);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::wstring(v93, &pwsz);
          std::wstring::wstring(v90, &pwsz);
          std::wstring::wstring(v91, &pwsz);
          std::wstring::wstring(v89, &pwsz);
          LOBYTE(v45) = 0;
          HIDWORD(v45) = 0;
          LOBYTE(v46) = 0;
          HIDWORD(v46) = 0;
          v25 = std::vector<std::wstring>::at(&v39, 0LL);
          v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                  v25,
                  v89,
                  v46,
                  v91,
                  v9 + 2,
                  v90,
                  v45,
                  v93,
                  8,
                  *(_QWORD *)(a1 + 144),
                  v36);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v90);
          goto LABEL_34;
        }
        if ( v17 != 1 )
          goto LABEL_47;
        std::wstring::wstring(v93, v36[4]);
        v19 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v18, v93, &v39);
        if ( v19 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            128LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
            (const char *)(unsigned int)v19);
        std::wstring::_Tidy_deallocate((__int64)v93);
        std::wstring::wstring(v89, &pwsz);
        std::wstring::wstring(v91, &pwsz);
        std::wstring::wstring(v90, &pwsz);
        std::wstring::wstring(v93, &pwsz);
        LOBYTE(v84) = 0;
        HIDWORD(v84) = 0;
        LOBYTE(v85) = 0;
        HIDWORD(v85) = 0;
        v20 = std::vector<std::wstring>::at(&v39, 1LL);
        v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v20,
                v93,
                v85,
                v90,
                v9 + 2,
                v91,
                v84,
                v89,
                8,
                *(_QWORD *)(a1 + 144),
                v36);
        std::wstring::_Tidy_deallocate((__int64)v93);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v91);
        v22 = v89;
      }
      else
      {
        std::wstring::wstring(v92, &pwsz);
        std::wstring::wstring(v93, &pwsz);
        std::wstring::wstring(v90, &pwsz);
        std::wstring::wstring(v91, &pwsz);
        std::wstring::wstring(v89, v36[3]);
        LOBYTE(v47) = 0;
        v48 = 0;
        LOBYTE(v49) = 0;
        v50 = 0;
        v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v89,
                v91,
                v49,
                v90,
                v9 + 2,
                v93,
                v47,
                v92,
                1,
                *(_QWORD *)(a1 + 144),
                v36);
        std::wstring::_Tidy_deallocate((__int64)v89);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v90);
        std::wstring::_Tidy_deallocate((__int64)v93);
        v22 = v92;
      }
LABEL_56:
      std::wstring::_Tidy_deallocate((__int64)v22);
      v10 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(&v38, v21, *(_QWORD *)(a1 + 144));
      v37 = v10;
      if ( v10 )
        goto LABEL_58;
      v9 = (_QWORD *)*v9;
    }
    v29 = v12 - 8;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            if ( v32 != 1 )
LABEL_47:
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                152LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                (const char *)0x80004005LL);
            std::wstring::wstring(v93, v11);
            std::wstring::wstring(v90, &pwsz);
            std::wstring::wstring(v91, &pwsz);
            std::wstring::wstring(v89, &pwsz);
            std::wstring::wstring(v92, v36[8]);
            LOBYTE(v65) = 0;
            v66 = 0;
            LOBYTE(v67) = 0;
            v68 = 0;
            v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                    v92,
                    v89,
                    v67,
                    v91,
                    v9 + 2,
                    v90,
                    v65,
                    v93,
                    1,
                    *(_QWORD *)(a1 + 144),
                    v36);
            std::wstring::_Tidy_deallocate((__int64)v92);
            std::wstring::_Tidy_deallocate((__int64)v89);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v90);
          }
          else
          {
            std::wstring::wstring(v93, &pwsz);
            std::wstring::wstring(v90, &pwsz);
            std::wstring::wstring(v91, &pwsz);
            std::wstring::wstring(v89, &pwsz);
            std::wstring::wstring(v92, v36[7]);
            LOBYTE(v69) = 0;
            v70 = 0;
            LOBYTE(v71) = 0;
            v72 = 0;
            v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                    v92,
                    v89,
                    v71,
                    v91,
                    v9 + 2,
                    v90,
                    v69,
                    v93,
                    1,
                    *(_QWORD *)(a1 + 144),
                    v36);
            std::wstring::_Tidy_deallocate((__int64)v92);
            std::wstring::_Tidy_deallocate((__int64)v89);
            std::wstring::_Tidy_deallocate((__int64)v91);
            std::wstring::_Tidy_deallocate((__int64)v90);
          }
        }
        else
        {
          std::wstring::wstring(v93, &pwsz);
          std::wstring::wstring(v90, &pwsz);
          std::wstring::wstring(v91, &pwsz);
          std::wstring::wstring(v89, &pwsz);
          std::wstring::wstring(v92, v36[6]);
          LOBYTE(v73) = 0;
          v74 = 0;
          LOBYTE(v75) = 0;
          v76 = 0;
          v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                  v92,
                  v89,
                  v75,
                  v91,
                  v9 + 2,
                  v90,
                  v73,
                  v93,
                  1,
                  *(_QWORD *)(a1 + 144),
                  v36);
          std::wstring::_Tidy_deallocate((__int64)v92);
          std::wstring::_Tidy_deallocate((__int64)v89);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v90);
        }
      }
      else
      {
        std::wstring::wstring(v93, &pwsz);
        std::wstring::wstring(v90, &pwsz);
        std::wstring::wstring(v91, &pwsz);
        std::wstring::wstring(v89, &pwsz);
        std::wstring::wstring(v92, v36[5]);
        LOBYTE(v77) = 0;
        v78 = 0;
        LOBYTE(v79) = 0;
        v80 = 0;
        v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                v92,
                v89,
                v79,
                v91,
                v9 + 2,
                v90,
                v77,
                v93,
                1,
                *(_QWORD *)(a1 + 144),
                v36);
        std::wstring::_Tidy_deallocate((__int64)v92);
        std::wstring::_Tidy_deallocate((__int64)v89);
        std::wstring::_Tidy_deallocate((__int64)v91);
        std::wstring::_Tidy_deallocate((__int64)v90);
      }
LABEL_34:
      v22 = v93;
      goto LABEL_56;
    }
    std::wstring::wstring(v92, v36[4]);
    v34 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v33, v92, &v39);
    if ( v34 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        136LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)(unsigned int)v34);
    std::wstring::_Tidy_deallocate((__int64)v92);
    std::wstring::wstring(v90, &pwsz);
    std::wstring::wstring(v91, &pwsz);
    std::wstring::wstring(v89, &pwsz);
    std::wstring::wstring(v92, &pwsz);
    LOBYTE(v81) = 0;
    HIDWORD(v81) = 0;
    LOBYTE(v82) = 0;
    HIDWORD(v82) = 0;
    v35 = std::vector<std::wstring>::at(&v39, 3LL);
    v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
            v35,
            v92,
            v82,
            v89,
            v9 + 2,
            v91,
            v81,
            v90,
            8,
            *(_QWORD *)(a1 + 144),
            v36);
    std::wstring::_Tidy_deallocate((__int64)v92);
    std::wstring::_Tidy_deallocate((__int64)v89);
    std::wstring::_Tidy_deallocate((__int64)v91);
    goto LABEL_55;
  }
  if ( *(_BYTE *)(a1 + 152) )
    *a2 = 1;
  else
    *a2 = 0;
  std::wstring::_Tidy_deallocate((__int64)v94);
  std::vector<std::wstring>::_Tidy((__int64)&v39);
  std::wstring::_Tidy_deallocate((__int64)v95);
  v44 = 0;
  lambda_589a4d076a498b452f0d83ff354fd074_::operator()(&v42);
  return a2;
}
