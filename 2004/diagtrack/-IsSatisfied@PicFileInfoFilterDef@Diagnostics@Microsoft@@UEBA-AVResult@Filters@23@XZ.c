/*
 * XREFs of ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18008A8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006A738 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800775A4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18007827C (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     _lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator() @ 0x18008BF18 (_lambda_9ec1ce7c4fecd0c2606e26a4a2852083_--operator().c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008C22C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x18008C3E0 (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008D364 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800ADC08 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?at@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x18014AB0C (-at@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x180160F30 (IsPicRetrieveFileInfoPresent.c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1802034AC (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
_DWORD *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // rax
  wil::details::in1diag3 *v6; // rcx
  _QWORD *v7; // rcx
  int FileInfo; // eax
  const char *v9; // r9
  _QWORD *v10; // rsi
  _QWORD *v11; // rax
  int v12; // r10d
  wchar_t *v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // r15
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rbx
  __int64 v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __m128i *v29; // rax
  __m128i *v30; // r9
  unsigned __int64 v31; // r8
  __m128i *v32; // rdx
  __m128i *v33; // rcx
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rbx
  __int64 v39; // rax
  _QWORD *v40; // rax
  __int64 v41; // rcx
  __m128i v42; // xmm0
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __m128i v48; // xmm0
  __int64 v49; // rax
  unsigned __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rax
  int v65; // eax
  __int64 v66; // rbx
  __int64 v67; // rax
  _QWORD *v68; // rax
  __int64 v69; // rcx
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  int v73; // ecx
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rax
  int v92; // eax
  __int64 v93; // rbx
  __int64 v94; // rax
  _QWORD *v95; // rax
  __int64 v96; // rcx
  int v97; // [rsp+20h] [rbp-718h]
  __m128i *v98; // [rsp+28h] [rbp-710h]
  __int64 v99; // [rsp+30h] [rbp-708h]
  __m128i *v100; // [rsp+38h] [rbp-700h]
  __int64 v101; // [rsp+48h] [rbp-6F0h]
  __int64 v102; // [rsp+48h] [rbp-6F0h]
  _QWORD v103[2]; // [rsp+50h] [rbp-6E8h] BYREF
  __m128i v104; // [rsp+60h] [rbp-6D8h] BYREF
  __m128i v105; // [rsp+70h] [rbp-6C8h] BYREF
  _DWORD v106[4]; // [rsp+80h] [rbp-6B8h] BYREF
  __m128i v107; // [rsp+90h] [rbp-6A8h] BYREF
  __m128i v108; // [rsp+A0h] [rbp-698h] BYREF
  __m128i v109; // [rsp+B0h] [rbp-688h] BYREF
  __int128 v110; // [rsp+C0h] [rbp-678h] BYREF
  BOOL v111; // [rsp+D0h] [rbp-668h] BYREF
  int v112; // [rsp+D4h] [rbp-664h] BYREF
  _QWORD v113[3]; // [rsp+D8h] [rbp-660h] BYREF
  char v114; // [rsp+F0h] [rbp-648h]
  __int128 v115; // [rsp+F8h] [rbp-640h] BYREF
  __int64 v116; // [rsp+108h] [rbp-630h]
  __int64 v117; // [rsp+110h] [rbp-628h]
  unsigned __int64 v118; // [rsp+118h] [rbp-620h]
  __int64 v119; // [rsp+120h] [rbp-618h]
  unsigned __int64 v120; // [rsp+128h] [rbp-610h]
  __int64 v121; // [rsp+130h] [rbp-608h]
  unsigned __int64 v122; // [rsp+138h] [rbp-600h]
  __int64 v123; // [rsp+140h] [rbp-5F8h]
  unsigned __int64 v124; // [rsp+148h] [rbp-5F0h]
  __int64 v125; // [rsp+150h] [rbp-5E8h]
  __int64 v126; // [rsp+158h] [rbp-5E0h]
  unsigned __int64 v127; // [rsp+160h] [rbp-5D8h]
  __int64 v128; // [rsp+168h] [rbp-5D0h]
  unsigned __int64 v129; // [rsp+170h] [rbp-5C8h]
  __int64 v130; // [rsp+178h] [rbp-5C0h]
  unsigned __int64 v131; // [rsp+180h] [rbp-5B8h]
  __int64 v132; // [rsp+188h] [rbp-5B0h]
  unsigned __int64 v133; // [rsp+190h] [rbp-5A8h]
  __m128i v134; // [rsp+1A0h] [rbp-598h] BYREF
  _DWORD *v135; // [rsp+1B0h] [rbp-588h]
  __int64 v136; // [rsp+1B8h] [rbp-580h]
  unsigned __int64 v137; // [rsp+1C0h] [rbp-578h]
  __int64 v138; // [rsp+1C8h] [rbp-570h]
  unsigned __int64 v139; // [rsp+1D0h] [rbp-568h]
  __int64 v140; // [rsp+1D8h] [rbp-560h]
  unsigned __int64 v141; // [rsp+1E0h] [rbp-558h]
  unsigned __int64 v142; // [rsp+1E8h] [rbp-550h]
  __m128i v143; // [rsp+1F0h] [rbp-548h] BYREF
  wchar_t *v144; // [rsp+200h] [rbp-538h]
  __int64 v145; // [rsp+208h] [rbp-530h]
  __int128 v146; // [rsp+210h] [rbp-528h]
  wchar_t *v147; // [rsp+220h] [rbp-518h]
  __int64 v148; // [rsp+228h] [rbp-510h]
  wchar_t *v149; // [rsp+230h] [rbp-508h]
  __int64 v150; // [rsp+238h] [rbp-500h]
  __m128i v151; // [rsp+240h] [rbp-4F8h]
  wchar_t *v152; // [rsp+250h] [rbp-4E8h]
  __int64 v153; // [rsp+258h] [rbp-4E0h]
  wchar_t *v154; // [rsp+260h] [rbp-4D8h]
  __int64 v155; // [rsp+268h] [rbp-4D0h]
  __int128 v156; // [rsp+270h] [rbp-4C8h]
  wchar_t *v157; // [rsp+280h] [rbp-4B8h]
  __int64 v158; // [rsp+288h] [rbp-4B0h]
  wchar_t *v159; // [rsp+290h] [rbp-4A8h]
  __int64 v160; // [rsp+298h] [rbp-4A0h]
  __m128i v161; // [rsp+2A0h] [rbp-498h]
  wchar_t *v162; // [rsp+2B0h] [rbp-488h]
  __int64 v163; // [rsp+2B8h] [rbp-480h]
  wchar_t *v164; // [rsp+2C0h] [rbp-478h]
  __int64 v165; // [rsp+2C8h] [rbp-470h]
  __int128 v166; // [rsp+2D0h] [rbp-468h]
  wchar_t *v167; // [rsp+2E0h] [rbp-458h]
  __int64 v168; // [rsp+2E8h] [rbp-450h]
  wchar_t *v169; // [rsp+2F0h] [rbp-448h]
  __int64 v170; // [rsp+2F8h] [rbp-440h]
  __m128i v171; // [rsp+300h] [rbp-438h]
  wchar_t *v172; // [rsp+310h] [rbp-428h]
  __int64 v173; // [rsp+318h] [rbp-420h]
  wchar_t *v174; // [rsp+320h] [rbp-418h]
  __int64 v175; // [rsp+328h] [rbp-410h]
  __int128 v176; // [rsp+330h] [rbp-408h]
  wchar_t *v177; // [rsp+340h] [rbp-3F8h]
  __int64 v178; // [rsp+348h] [rbp-3F0h]
  wchar_t *v179; // [rsp+350h] [rbp-3E8h]
  __int64 v180; // [rsp+358h] [rbp-3E0h]
  __m128i v181; // [rsp+360h] [rbp-3D8h]
  wchar_t *v182; // [rsp+370h] [rbp-3C8h]
  __int64 v183; // [rsp+378h] [rbp-3C0h]
  wchar_t *v184; // [rsp+380h] [rbp-3B8h]
  __int64 v185; // [rsp+388h] [rbp-3B0h]
  __int128 v186; // [rsp+390h] [rbp-3A8h]
  wchar_t *v187; // [rsp+3A0h] [rbp-398h]
  __int64 v188; // [rsp+3A8h] [rbp-390h]
  wchar_t *v189; // [rsp+3B0h] [rbp-388h]
  __int64 v190; // [rsp+3B8h] [rbp-380h]
  __m128i v191; // [rsp+3C0h] [rbp-378h]
  __m128i v192; // [rsp+3D0h] [rbp-368h]
  wchar_t *v193; // [rsp+3E0h] [rbp-358h]
  __int64 v194; // [rsp+3E8h] [rbp-350h]
  wchar_t *v195; // [rsp+3F0h] [rbp-348h]
  __int64 v196; // [rsp+3F8h] [rbp-340h]
  __int128 v197; // [rsp+400h] [rbp-338h]
  wchar_t *v198; // [rsp+410h] [rbp-328h]
  __int64 v199; // [rsp+418h] [rbp-320h]
  wchar_t *v200; // [rsp+420h] [rbp-318h]
  __int64 v201; // [rsp+428h] [rbp-310h]
  __m128i v202; // [rsp+430h] [rbp-308h]
  __int128 v203; // [rsp+440h] [rbp-2F8h]
  __int128 v204; // [rsp+450h] [rbp-2E8h]
  __int128 v205; // [rsp+460h] [rbp-2D8h]
  __int128 v206; // [rsp+470h] [rbp-2C8h]
  __int128 v207; // [rsp+480h] [rbp-2B8h]
  __m128i v208; // [rsp+490h] [rbp-2A8h]
  wchar_t *v209; // [rsp+4A0h] [rbp-298h]
  __int64 v210; // [rsp+4A8h] [rbp-290h]
  wchar_t *v211; // [rsp+4B0h] [rbp-288h]
  __int64 v212; // [rsp+4B8h] [rbp-280h]
  __int128 v213; // [rsp+4C0h] [rbp-278h]
  wchar_t *v214; // [rsp+4D0h] [rbp-268h]
  __int64 v215; // [rsp+4D8h] [rbp-260h]
  wchar_t *v216; // [rsp+4E0h] [rbp-258h]
  __int64 v217; // [rsp+4E8h] [rbp-250h]
  __m128i v218; // [rsp+4F0h] [rbp-248h]
  wchar_t *v219; // [rsp+500h] [rbp-238h]
  __int64 v220; // [rsp+508h] [rbp-230h]
  wchar_t *v221; // [rsp+510h] [rbp-228h]
  __int64 v222; // [rsp+518h] [rbp-220h]
  __int128 v223; // [rsp+520h] [rbp-218h]
  wchar_t *v224; // [rsp+530h] [rbp-208h]
  __int64 v225; // [rsp+538h] [rbp-200h]
  wchar_t *v226; // [rsp+540h] [rbp-1F8h]
  __int64 v227; // [rsp+548h] [rbp-1F0h]
  __m128i v228; // [rsp+550h] [rbp-1E8h]
  wchar_t *v229; // [rsp+560h] [rbp-1D8h]
  __int64 v230; // [rsp+568h] [rbp-1D0h]
  wchar_t *v231; // [rsp+570h] [rbp-1C8h]
  __int64 v232; // [rsp+578h] [rbp-1C0h]
  __int128 v233; // [rsp+580h] [rbp-1B8h]
  wchar_t *v234; // [rsp+590h] [rbp-1A8h]
  __int64 v235; // [rsp+598h] [rbp-1A0h]
  wchar_t *v236; // [rsp+5A0h] [rbp-198h]
  __int64 v237; // [rsp+5A8h] [rbp-190h]
  __m128i v238; // [rsp+5B0h] [rbp-188h]
  __m128i v239; // [rsp+5C0h] [rbp-178h]
  wchar_t *v240; // [rsp+5D0h] [rbp-168h]
  __int64 v241; // [rsp+5D8h] [rbp-160h]
  wchar_t *v242; // [rsp+5E0h] [rbp-158h]
  __int64 v243; // [rsp+5E8h] [rbp-150h]
  __int128 v244; // [rsp+5F0h] [rbp-148h]
  wchar_t *v245; // [rsp+600h] [rbp-138h]
  __int64 v246; // [rsp+608h] [rbp-130h]
  wchar_t *v247; // [rsp+610h] [rbp-128h]
  __int64 v248; // [rsp+618h] [rbp-120h]
  __m128i v249; // [rsp+620h] [rbp-118h]
  wchar_t *v250; // [rsp+630h] [rbp-108h]
  __int64 v251; // [rsp+638h] [rbp-100h]
  wchar_t *v252; // [rsp+640h] [rbp-F8h]
  __int64 v253; // [rsp+648h] [rbp-F0h]
  __m128i v254; // [rsp+650h] [rbp-E8h]
  wchar_t *v255; // [rsp+660h] [rbp-D8h]
  __int64 v256; // [rsp+668h] [rbp-D0h]
  wchar_t *v257; // [rsp+670h] [rbp-C8h]
  __int64 v258; // [rsp+678h] [rbp-C0h]
  __m128i v259; // [rsp+680h] [rbp-B8h]
  __m128i v260; // [rsp+690h] [rbp-A8h]
  wchar_t *v261; // [rsp+6A0h] [rbp-98h]
  __int64 v262; // [rsp+6A8h] [rbp-90h]
  _QWORD *v263; // [rsp+6B0h] [rbp-88h]
  char v264; // [rsp+6B8h] [rbp-80h]
  _QWORD v265[3]; // [rsp+6C0h] [rbp-78h] BYREF
  unsigned __int64 v266; // [rsp+6D8h] [rbp-60h]
  _WORD v267[8]; // [rsp+6E0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+6F0h] [rbp-48h]
  int v269; // [rsp+700h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+738h] [rbp+0h]

  v135 = a2;
  v106[0] = 0;
  v112 = 0;
  v113[0] = a1;
  v113[1] = v106;
  v113[2] = &v112;
  v114 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v267[0] = 0;
  v269 = 0;
  v103[0] = 0LL;
  v115 = 0LL;
  v116 = 0LL;
  std::wstring::wstring((__int64)v265, a1 + 56);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v265, 1);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(v265);
  v4 = v265;
  if ( v266 >= 8 )
    v4 = (_QWORD *)v265[0];
  v134.m128i_i64[0] = (__int64)v4;
  v134.m128i_i64[1] = v265[2];
  v143 = v134;
  if ( !(unsigned int)Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, &v143, v106, &v111) )
  {
    *a2 = v106[0];
    std::wstring::_Tidy_deallocate((__int64)v265);
    std::vector<std::wstring>::_Tidy(&v115);
    std::wstring::_Tidy_deallocate((__int64)v267);
    if ( v114 )
    {
      v114 = 0;
      lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v113);
    }
    return a2;
  }
  if ( v111 == -1 )
  {
    if ( *(_BYTE *)(a1 + 120) )
    {
      *a2 = 1;
      std::wstring::_Tidy_deallocate((__int64)v265);
      std::vector<std::wstring>::_Tidy(&v115);
      std::wstring::_Tidy_deallocate((__int64)v267);
      if ( v114 )
      {
        v114 = 0;
        lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v113);
      }
      return a2;
    }
    else
    {
      *a2 = 0;
      std::wstring::_Tidy_deallocate((__int64)v265);
      std::vector<std::wstring>::_Tidy(&v115);
      std::wstring::_Tidy_deallocate((__int64)v267);
      if ( v114 )
      {
        v114 = 0;
        lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v113);
      }
      return a2;
    }
  }
  v6 = retaddr;
  if ( (v111 & 0x10) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80070057LL,
      v97);
  if ( !(unsigned __int8)IsPicRetrieveFileInfoPresent(v6) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80004001LL,
      v97);
    *a2 = 2;
    std::wstring::_Tidy_deallocate((__int64)v265);
    std::vector<std::wstring>::_Tidy(&v115);
    std::wstring::_Tidy_deallocate((__int64)v267);
    if ( v114 )
    {
      v114 = 0;
      lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v113);
    }
    return a2;
  }
  v7 = v265;
  if ( v266 >= 8 )
    v7 = (_QWORD *)v265[0];
  FileInfo = PicRetrieveFileInfo(v7, 16LL, v103);
  if ( FileInfo < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x65,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)(unsigned int)FileInfo,
      v97);
  v263 = v103;
  v264 = 1;
  v10 = *(_QWORD **)(a1 + 88);
  v11 = (_QWORD *)*v10;
  v134.m128i_i64[0] = *v10;
  v12 = v106[0];
  while ( 1 )
  {
    v13 = word_1802EBAA0;
    v14 = -1LL;
    if ( v11 == v10 )
      break;
    v15 = v11 + 4;
    if ( !*(_BYTE *)(a1 + 104) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        v9);
      __debugbreak();
    }
    v16 = *(_DWORD *)(a1 + 108);
    if ( v16 <= 7 )
    {
      if ( v16 == 7 )
      {
        v63 = *(_QWORD *)(v103[0] + 32LL);
        v192.m128i_i64[0] = v63;
        v64 = -1LL;
        do
          ++v64;
        while ( *(_WORD *)(v63 + 2 * v64) );
        v192.m128i_i64[1] = v64;
        v104 = v192;
        v65 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v63, &v104, &v115);
        if ( v65 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x85,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
            (const char *)(unsigned int)v65,
            v97);
        v66 = *(_QWORD *)(a1 + 112);
        v193 = word_1802EBAA0;
        v194 = 0LL;
        v104 = (__m128i)(unsigned __int64)word_1802EBAA0;
        LOBYTE(v138) = 0;
        HIDWORD(v138) = 0;
        v195 = word_1802EBAA0;
        v196 = 0LL;
        v109 = (__m128i)(unsigned __int64)word_1802EBAA0;
        v67 = v15[2];
        if ( v15[3] >= 8uLL )
          v15 = (_QWORD *)*v15;
        *(_QWORD *)&v197 = v15;
        *((_QWORD *)&v197 + 1) = v67;
        v110 = v197;
        v198 = word_1802EBAA0;
        v199 = 0LL;
        v107 = (__m128i)(unsigned __int64)word_1802EBAA0;
        LOBYTE(v137) = 0;
        HIDWORD(v137) = 0;
        v200 = word_1802EBAA0;
        v201 = 0LL;
        v108 = (__m128i)(unsigned __int64)word_1802EBAA0;
        v68 = (_QWORD *)std::vector<std::wstring>::at(&v115, 2LL);
        v69 = v68[2];
        if ( v68[3] >= 8uLL )
          v68 = (_QWORD *)*v68;
        v202.m128i_i64[0] = (__int64)v68;
        v202.m128i_i64[1] = v69;
        v42 = v202;
        v101 = v66;
        v100 = &v104;
        v43 = v138;
        v31 = v137;
        goto LABEL_56;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              v21 = v20 - 1;
              if ( !v21 )
              {
                v35 = *(_QWORD *)(v103[0] + 32LL);
                v260.m128i_i64[0] = v35;
                v36 = -1LL;
                do
                  ++v36;
                while ( *(_WORD *)(v35 + 2 * v36) );
                v260.m128i_i64[1] = v36;
                v104 = v260;
                v37 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v35, &v104, &v115);
                if ( v37 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x7D,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                    (const char *)(unsigned int)v37,
                    v97);
                v38 = *(_QWORD *)(a1 + 112);
                v261 = word_1802EBAA0;
                v262 = 0LL;
                v104 = (__m128i)(unsigned __int64)word_1802EBAA0;
                LOBYTE(v119) = 0;
                HIDWORD(v119) = 0;
                v144 = word_1802EBAA0;
                v145 = 0LL;
                v109 = (__m128i)(unsigned __int64)word_1802EBAA0;
                v39 = v15[2];
                if ( v15[3] >= 8uLL )
                  v15 = (_QWORD *)*v15;
                *(_QWORD *)&v146 = v15;
                *((_QWORD *)&v146 + 1) = v39;
                v110 = v146;
                v147 = word_1802EBAA0;
                v148 = 0LL;
                v107 = (__m128i)(unsigned __int64)word_1802EBAA0;
                LOBYTE(v120) = 0;
                HIDWORD(v120) = 0;
                v149 = word_1802EBAA0;
                v150 = 0LL;
                v108 = (__m128i)(unsigned __int64)word_1802EBAA0;
                v40 = (_QWORD *)std::vector<std::wstring>::at(&v115, 0LL);
                v41 = v40[2];
                if ( v40[3] >= 8uLL )
                  v40 = (_QWORD *)*v40;
                v151.m128i_i64[0] = (__int64)v40;
                v151.m128i_i64[1] = v41;
                v42 = v151;
                v101 = v38;
                v100 = &v104;
                v43 = v119;
                v31 = v120;
LABEL_56:
                v99 = v43;
                v98 = &v109;
                v29 = (__m128i *)&v110;
                v30 = &v107;
                v105 = v42;
                v32 = &v108;
                v33 = &v105;
LABEL_46:
                v34 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                        v33,
                        v32,
                        v31,
                        v30,
                        v29,
                        v98,
                        v99,
                        v100,
                        8,
                        v101);
                goto LABEL_122;
              }
              if ( v21 == 1 )
              {
                v22 = *(_QWORD *)(v103[0] + 32LL);
                v249.m128i_i64[0] = v22;
                v23 = -1LL;
                do
                  ++v23;
                while ( *(_WORD *)(v22 + 2 * v23) );
                v249.m128i_i64[1] = v23;
                v105 = v249;
                v24 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v22, &v105, &v115);
                if ( v24 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x81,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                    (const char *)(unsigned int)v24,
                    v97);
                v25 = *(_QWORD *)(a1 + 112);
                v250 = word_1802EBAA0;
                v251 = 0LL;
                v105 = (__m128i)(unsigned __int64)word_1802EBAA0;
                LOBYTE(v117) = 0;
                HIDWORD(v117) = 0;
                v252 = word_1802EBAA0;
                v253 = 0LL;
                v108 = (__m128i)(unsigned __int64)word_1802EBAA0;
                v26 = v15[2];
                if ( v15[3] >= 8uLL )
                  v15 = (_QWORD *)*v15;
                v254.m128i_i64[0] = (__int64)v15;
                v254.m128i_i64[1] = v26;
                v107 = v254;
                v255 = word_1802EBAA0;
                v256 = 0LL;
                v110 = (unsigned __int64)word_1802EBAA0;
                LOBYTE(v118) = 0;
                HIDWORD(v118) = 0;
                v257 = word_1802EBAA0;
                v258 = 0LL;
                v109 = (__m128i)(unsigned __int64)word_1802EBAA0;
                v27 = (_QWORD *)std::vector<std::wstring>::at(&v115, 1LL);
                v28 = v27[2];
                if ( v27[3] >= 8uLL )
                  v27 = (_QWORD *)*v27;
                v259.m128i_i64[0] = (__int64)v27;
                v259.m128i_i64[1] = v28;
                v104 = v259;
                v101 = v25;
                v100 = &v105;
                v99 = v117;
                v98 = &v108;
                v29 = &v107;
                v30 = (__m128i *)&v110;
                v31 = v118;
                v32 = &v109;
                v33 = &v104;
                goto LABEL_46;
              }
LABEL_92:
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x99,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                (const char *)0x80004005LL,
                v97);
LABEL_93:
              v74 = *(_QWORD *)(a1 + 112);
              v203 = (unsigned __int64)v13;
              v104 = (__m128i)(unsigned __int64)v13;
              LOBYTE(v136) = 0;
              HIDWORD(v136) = 0;
              v204 = (unsigned __int64)v13;
              v109 = (__m128i)(unsigned __int64)v13;
              v75 = v15[2];
              if ( v15[3] >= 8uLL )
                v15 = (_QWORD *)*v15;
              *(_QWORD *)&v205 = v15;
              *((_QWORD *)&v205 + 1) = v75;
              v110 = v205;
              v206 = (unsigned __int64)v13;
              v107 = (__m128i)(unsigned __int64)v13;
              LOBYTE(v142) = 0;
              HIDWORD(v142) = 0;
              v207 = (unsigned __int64)v13;
              v108 = (__m128i)(unsigned __int64)v13;
              v76 = *(_QWORD *)(v103[0] + 64LL);
              v208.m128i_i64[0] = v76;
              v77 = v14;
              do
                ++v77;
              while ( *(_WORD *)(v76 + 2 * v77) );
              v208.m128i_i64[1] = v77;
              v48 = v208;
              v102 = v74;
              v49 = v136;
              v50 = v142;
            }
            else
            {
              v44 = *(_QWORD *)(a1 + 112);
              v152 = word_1802EBAA0;
              v153 = 0LL;
              v104 = (__m128i)(unsigned __int64)word_1802EBAA0;
              LOBYTE(v121) = 0;
              HIDWORD(v121) = 0;
              v154 = word_1802EBAA0;
              v155 = 0LL;
              v109 = (__m128i)(unsigned __int64)word_1802EBAA0;
              v45 = v15[2];
              if ( v15[3] >= 8uLL )
                v15 = (_QWORD *)*v15;
              *(_QWORD *)&v156 = v15;
              *((_QWORD *)&v156 + 1) = v45;
              v110 = v156;
              v157 = word_1802EBAA0;
              v158 = 0LL;
              v107 = (__m128i)(unsigned __int64)word_1802EBAA0;
              LOBYTE(v122) = 0;
              HIDWORD(v122) = 0;
              v159 = word_1802EBAA0;
              v160 = 0LL;
              v108 = (__m128i)(unsigned __int64)word_1802EBAA0;
              v46 = *(_QWORD *)(v103[0] + 24LL);
              v161.m128i_i64[0] = v46;
              v47 = -1LL;
              do
                ++v47;
              while ( *(_WORD *)(v46 + 2 * v47) );
              v161.m128i_i64[1] = v47;
              v48 = v161;
              v102 = v44;
              v49 = v121;
              v50 = v122;
            }
          }
          else
          {
            v51 = *(_QWORD *)(a1 + 112);
            v162 = word_1802EBAA0;
            v163 = 0LL;
            v104 = (__m128i)(unsigned __int64)word_1802EBAA0;
            LOBYTE(v123) = 0;
            HIDWORD(v123) = 0;
            v164 = word_1802EBAA0;
            v165 = 0LL;
            v109 = (__m128i)(unsigned __int64)word_1802EBAA0;
            v52 = v15[2];
            if ( v15[3] >= 8uLL )
              v15 = (_QWORD *)*v15;
            *(_QWORD *)&v166 = v15;
            *((_QWORD *)&v166 + 1) = v52;
            v110 = v166;
            v167 = word_1802EBAA0;
            v168 = 0LL;
            v107 = (__m128i)(unsigned __int64)word_1802EBAA0;
            LOBYTE(v124) = 0;
            HIDWORD(v124) = 0;
            v169 = word_1802EBAA0;
            v170 = 0LL;
            v108 = (__m128i)(unsigned __int64)word_1802EBAA0;
            v53 = *(_QWORD *)(v103[0] + 16LL);
            v171.m128i_i64[0] = v53;
            v54 = -1LL;
            do
              ++v54;
            while ( *(_WORD *)(v53 + 2 * v54) );
            v171.m128i_i64[1] = v54;
            v48 = v171;
            v102 = v51;
            v49 = v123;
            v50 = v124;
          }
        }
        else
        {
          v55 = *(_QWORD *)(a1 + 112);
          v172 = word_1802EBAA0;
          v173 = 0LL;
          v104 = (__m128i)(unsigned __int64)word_1802EBAA0;
          LOBYTE(v125) = 0;
          HIDWORD(v125) = 0;
          v174 = word_1802EBAA0;
          v175 = 0LL;
          v109 = (__m128i)(unsigned __int64)word_1802EBAA0;
          v56 = v15[2];
          if ( v15[3] >= 8uLL )
            v15 = (_QWORD *)*v15;
          *(_QWORD *)&v176 = v15;
          *((_QWORD *)&v176 + 1) = v56;
          v110 = v176;
          v177 = word_1802EBAA0;
          v178 = 0LL;
          v107 = (__m128i)(unsigned __int64)word_1802EBAA0;
          LOBYTE(v141) = 0;
          HIDWORD(v141) = 0;
          v179 = word_1802EBAA0;
          v180 = 0LL;
          v108 = (__m128i)(unsigned __int64)word_1802EBAA0;
          v57 = *(_QWORD *)(v103[0] + 8LL);
          v181.m128i_i64[0] = v57;
          v58 = -1LL;
          do
            ++v58;
          while ( *(_WORD *)(v57 + 2 * v58) );
          v181.m128i_i64[1] = v58;
          v48 = v181;
          v102 = v55;
          v49 = v125;
          v50 = v141;
        }
      }
      else
      {
        v59 = *(_QWORD *)(a1 + 112);
        v182 = word_1802EBAA0;
        v183 = 0LL;
        v104 = (__m128i)(unsigned __int64)word_1802EBAA0;
        LOBYTE(v140) = 0;
        HIDWORD(v140) = 0;
        v184 = word_1802EBAA0;
        v185 = 0LL;
        v109 = (__m128i)(unsigned __int64)word_1802EBAA0;
        v60 = v15[2];
        if ( v15[3] >= 8uLL )
          v15 = (_QWORD *)*v15;
        *(_QWORD *)&v186 = v15;
        *((_QWORD *)&v186 + 1) = v60;
        v110 = v186;
        v187 = word_1802EBAA0;
        v188 = 0LL;
        v107 = (__m128i)(unsigned __int64)word_1802EBAA0;
        LOBYTE(v139) = 0;
        HIDWORD(v139) = 0;
        v189 = word_1802EBAA0;
        v190 = 0LL;
        v108 = (__m128i)(unsigned __int64)word_1802EBAA0;
        v61 = *(_QWORD *)v103[0];
        v191.m128i_i64[0] = *(_QWORD *)v103[0];
        v62 = -1LL;
        do
          ++v62;
        while ( *(_WORD *)(v61 + 2 * v62) );
        v191.m128i_i64[1] = v62;
        v48 = v191;
        v102 = v59;
        v49 = v140;
        v50 = v139;
      }
      goto LABEL_67;
    }
    v70 = v16 - 8;
    if ( v70 )
    {
      v71 = v70 - 1;
      if ( v71 )
      {
        v72 = v71 - 1;
        if ( v72 )
        {
          v73 = v72 - 1;
          if ( v73 )
          {
            if ( v73 != 1 )
              goto LABEL_92;
            goto LABEL_93;
          }
          v78 = *(_QWORD *)(a1 + 112);
          v209 = word_1802EBAA0;
          v210 = 0LL;
          v104 = (__m128i)(unsigned __int64)word_1802EBAA0;
          LOBYTE(v126) = 0;
          HIDWORD(v126) = 0;
          v211 = word_1802EBAA0;
          v212 = 0LL;
          v109 = (__m128i)(unsigned __int64)word_1802EBAA0;
          v79 = v15[2];
          if ( v15[3] >= 8uLL )
            v15 = (_QWORD *)*v15;
          *(_QWORD *)&v213 = v15;
          *((_QWORD *)&v213 + 1) = v79;
          v110 = v213;
          v214 = word_1802EBAA0;
          v215 = 0LL;
          v107 = (__m128i)(unsigned __int64)word_1802EBAA0;
          LOBYTE(v127) = 0;
          HIDWORD(v127) = 0;
          v216 = word_1802EBAA0;
          v217 = 0LL;
          v108 = (__m128i)(unsigned __int64)word_1802EBAA0;
          v80 = *(_QWORD *)(v103[0] + 56LL);
          v218.m128i_i64[0] = v80;
          v81 = -1LL;
          do
            ++v81;
          while ( *(_WORD *)(v80 + 2 * v81) );
          v218.m128i_i64[1] = v81;
          v48 = v218;
          v102 = v78;
          v49 = v126;
          v50 = v127;
        }
        else
        {
          v82 = *(_QWORD *)(a1 + 112);
          v219 = word_1802EBAA0;
          v220 = 0LL;
          v104 = (__m128i)(unsigned __int64)word_1802EBAA0;
          LOBYTE(v128) = 0;
          HIDWORD(v128) = 0;
          v221 = word_1802EBAA0;
          v222 = 0LL;
          v109 = (__m128i)(unsigned __int64)word_1802EBAA0;
          v83 = v15[2];
          if ( v15[3] >= 8uLL )
            v15 = (_QWORD *)*v15;
          *(_QWORD *)&v223 = v15;
          *((_QWORD *)&v223 + 1) = v83;
          v110 = v223;
          v224 = word_1802EBAA0;
          v225 = 0LL;
          v107 = (__m128i)(unsigned __int64)word_1802EBAA0;
          LOBYTE(v129) = 0;
          HIDWORD(v129) = 0;
          v226 = word_1802EBAA0;
          v227 = 0LL;
          v108 = (__m128i)(unsigned __int64)word_1802EBAA0;
          v84 = *(_QWORD *)(v103[0] + 48LL);
          v228.m128i_i64[0] = v84;
          v85 = -1LL;
          do
            ++v85;
          while ( *(_WORD *)(v84 + 2 * v85) );
          v228.m128i_i64[1] = v85;
          v48 = v228;
          v102 = v82;
          v49 = v128;
          v50 = v129;
        }
      }
      else
      {
        v86 = *(_QWORD *)(a1 + 112);
        v229 = word_1802EBAA0;
        v230 = 0LL;
        v104 = (__m128i)(unsigned __int64)word_1802EBAA0;
        LOBYTE(v130) = 0;
        HIDWORD(v130) = 0;
        v231 = word_1802EBAA0;
        v232 = 0LL;
        v109 = (__m128i)(unsigned __int64)word_1802EBAA0;
        v87 = v15[2];
        if ( v15[3] >= 8uLL )
          v15 = (_QWORD *)*v15;
        *(_QWORD *)&v233 = v15;
        *((_QWORD *)&v233 + 1) = v87;
        v110 = v233;
        v234 = word_1802EBAA0;
        v235 = 0LL;
        v107 = (__m128i)(unsigned __int64)word_1802EBAA0;
        LOBYTE(v131) = 0;
        HIDWORD(v131) = 0;
        v236 = word_1802EBAA0;
        v237 = 0LL;
        v108 = (__m128i)(unsigned __int64)word_1802EBAA0;
        v88 = *(_QWORD *)(v103[0] + 40LL);
        v238.m128i_i64[0] = v88;
        v89 = -1LL;
        do
          ++v89;
        while ( *(_WORD *)(v88 + 2 * v89) );
        v238.m128i_i64[1] = v89;
        v48 = v238;
        v102 = v86;
        v49 = v130;
        v50 = v131;
      }
LABEL_67:
      v105 = v48;
      v34 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
              &v105,
              &v108,
              v50,
              &v107,
              &v110,
              &v109,
              v49,
              &v104,
              1,
              v102);
      goto LABEL_122;
    }
    v90 = *(_QWORD *)(v103[0] + 32LL);
    v239.m128i_i64[0] = v90;
    v91 = -1LL;
    do
      ++v91;
    while ( *(_WORD *)(v90 + 2 * v91) );
    v239.m128i_i64[1] = v91;
    v104 = v239;
    v92 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v90, &v104, &v115);
    if ( v92 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x89,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)(unsigned int)v92,
        v97);
    v93 = *(_QWORD *)(a1 + 112);
    v240 = word_1802EBAA0;
    v241 = 0LL;
    v104 = (__m128i)(unsigned __int64)word_1802EBAA0;
    LOBYTE(v132) = 0;
    HIDWORD(v132) = 0;
    v242 = word_1802EBAA0;
    v243 = 0LL;
    v109 = (__m128i)(unsigned __int64)word_1802EBAA0;
    v94 = v15[2];
    if ( v15[3] >= 8uLL )
      v15 = (_QWORD *)*v15;
    *(_QWORD *)&v244 = v15;
    *((_QWORD *)&v244 + 1) = v94;
    v110 = v244;
    v245 = word_1802EBAA0;
    v246 = 0LL;
    v107 = (__m128i)(unsigned __int64)word_1802EBAA0;
    LOBYTE(v133) = 0;
    HIDWORD(v133) = 0;
    v247 = word_1802EBAA0;
    v248 = 0LL;
    v108 = (__m128i)(unsigned __int64)word_1802EBAA0;
    v95 = (_QWORD *)std::vector<std::wstring>::at(&v115, 3LL);
    v96 = v95[2];
    if ( v95[3] >= 8uLL )
      v95 = (_QWORD *)*v95;
    v143.m128i_i64[0] = (__int64)v95;
    v143.m128i_i64[1] = v96;
    v105 = v143;
    v34 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
            &v105,
            &v108,
            v133,
            &v107,
            &v110,
            &v109,
            v132,
            &v104,
            8,
            v93);
LABEL_122:
    v12 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(&v111, v34, *(_QWORD *)(a1 + 112));
    v106[0] = v12;
    if ( v12 == 1 )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v134);
    v11 = (_QWORD *)v134.m128i_i64[0];
  }
  *a2 = v12;
  PicFreeFileInfo(v103[0], v13, v14);
  std::wstring::_Tidy_deallocate((__int64)v265);
  std::vector<std::wstring>::_Tidy(&v115);
  std::wstring::_Tidy_deallocate((__int64)v267);
  if ( v114 )
  {
    v114 = 0;
    lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v113);
  }
  return a2;
}
