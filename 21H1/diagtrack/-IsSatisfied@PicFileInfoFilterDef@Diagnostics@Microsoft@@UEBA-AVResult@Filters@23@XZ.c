/*
 * XREFs of ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18011A0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180023828 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18004FCE0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180051698 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180087EF4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180088BCC (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator() @ 0x18011B6D8 (_lambda_9ec1ce7c4fecd0c2606e26a4a2852083_--operator().c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x18011B7D8 (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011C608 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?at@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z @ 0x18015177C (-at@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x1801674F0 (IsPicRetrieveFileInfoPresent.c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18020492C (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
_DWORD *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  wil::details::in1diag3 *v8; // rcx
  _QWORD *v9; // rcx
  int FileInfo; // eax
  const char *v11; // r9
  _QWORD *v12; // rsi
  _QWORD *v13; // rax
  int v14; // r10d
  wchar_t *v15; // rdx
  __int64 v16; // r8
  _QWORD *v17; // r15
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rbx
  __int64 v28; // rax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __m128i *v31; // rax
  __m128i *v32; // r9
  unsigned __int64 v33; // r8
  __m128i *v34; // rdx
  __m128i *v35; // rcx
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  int v39; // eax
  __int64 v40; // rbx
  __int64 v41; // rax
  _QWORD *v42; // rax
  __int64 v43; // rcx
  __m128i v44; // xmm0
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __m128i v50; // xmm0
  __int64 v51; // rax
  unsigned __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rax
  int v67; // eax
  __int64 v68; // rbx
  __int64 v69; // rax
  _QWORD *v70; // rax
  __int64 v71; // rcx
  int v72; // ecx
  int v73; // ecx
  int v74; // ecx
  int v75; // ecx
  __int64 v76; // rax
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rax
  int v94; // eax
  __int64 v95; // rbx
  __int64 v96; // rax
  _QWORD *v97; // rax
  __int64 v98; // rcx
  int v99; // [rsp+20h] [rbp-718h]
  __m128i *v100; // [rsp+28h] [rbp-710h]
  __int64 v101; // [rsp+30h] [rbp-708h]
  __m128i *v102; // [rsp+38h] [rbp-700h]
  __int64 v103; // [rsp+48h] [rbp-6F0h]
  __int64 v104; // [rsp+48h] [rbp-6F0h]
  _QWORD v105[2]; // [rsp+50h] [rbp-6E8h] BYREF
  __m128i v106; // [rsp+60h] [rbp-6D8h] BYREF
  __m128i v107; // [rsp+70h] [rbp-6C8h] BYREF
  _DWORD v108[4]; // [rsp+80h] [rbp-6B8h] BYREF
  __m128i v109; // [rsp+90h] [rbp-6A8h] BYREF
  __m128i v110; // [rsp+A0h] [rbp-698h] BYREF
  __m128i v111; // [rsp+B0h] [rbp-688h] BYREF
  __int128 v112; // [rsp+C0h] [rbp-678h] BYREF
  BOOL v113; // [rsp+D0h] [rbp-668h] BYREF
  int v114; // [rsp+D4h] [rbp-664h] BYREF
  _QWORD v115[3]; // [rsp+D8h] [rbp-660h] BYREF
  char v116; // [rsp+F0h] [rbp-648h]
  __int128 v117; // [rsp+F8h] [rbp-640h] BYREF
  __int64 v118; // [rsp+108h] [rbp-630h]
  __int64 v119; // [rsp+110h] [rbp-628h]
  unsigned __int64 v120; // [rsp+118h] [rbp-620h]
  __int64 v121; // [rsp+120h] [rbp-618h]
  unsigned __int64 v122; // [rsp+128h] [rbp-610h]
  __int64 v123; // [rsp+130h] [rbp-608h]
  unsigned __int64 v124; // [rsp+138h] [rbp-600h]
  __int64 v125; // [rsp+140h] [rbp-5F8h]
  unsigned __int64 v126; // [rsp+148h] [rbp-5F0h]
  __int64 v127; // [rsp+150h] [rbp-5E8h]
  __int64 v128; // [rsp+158h] [rbp-5E0h]
  unsigned __int64 v129; // [rsp+160h] [rbp-5D8h]
  __int64 v130; // [rsp+168h] [rbp-5D0h]
  unsigned __int64 v131; // [rsp+170h] [rbp-5C8h]
  __int64 v132; // [rsp+178h] [rbp-5C0h]
  unsigned __int64 v133; // [rsp+180h] [rbp-5B8h]
  __int64 v134; // [rsp+188h] [rbp-5B0h]
  unsigned __int64 v135; // [rsp+190h] [rbp-5A8h]
  __m128i v136; // [rsp+1A0h] [rbp-598h] BYREF
  _DWORD *v137; // [rsp+1B0h] [rbp-588h]
  __int64 v138; // [rsp+1B8h] [rbp-580h]
  unsigned __int64 v139; // [rsp+1C0h] [rbp-578h]
  __int64 v140; // [rsp+1C8h] [rbp-570h]
  unsigned __int64 v141; // [rsp+1D0h] [rbp-568h]
  __int64 v142; // [rsp+1D8h] [rbp-560h]
  unsigned __int64 v143; // [rsp+1E0h] [rbp-558h]
  unsigned __int64 v144; // [rsp+1E8h] [rbp-550h]
  __m128i v145; // [rsp+1F0h] [rbp-548h] BYREF
  wchar_t *v146; // [rsp+200h] [rbp-538h]
  __int64 v147; // [rsp+208h] [rbp-530h]
  __int128 v148; // [rsp+210h] [rbp-528h]
  wchar_t *v149; // [rsp+220h] [rbp-518h]
  __int64 v150; // [rsp+228h] [rbp-510h]
  wchar_t *v151; // [rsp+230h] [rbp-508h]
  __int64 v152; // [rsp+238h] [rbp-500h]
  __m128i v153; // [rsp+240h] [rbp-4F8h]
  wchar_t *v154; // [rsp+250h] [rbp-4E8h]
  __int64 v155; // [rsp+258h] [rbp-4E0h]
  wchar_t *v156; // [rsp+260h] [rbp-4D8h]
  __int64 v157; // [rsp+268h] [rbp-4D0h]
  __int128 v158; // [rsp+270h] [rbp-4C8h]
  wchar_t *v159; // [rsp+280h] [rbp-4B8h]
  __int64 v160; // [rsp+288h] [rbp-4B0h]
  wchar_t *v161; // [rsp+290h] [rbp-4A8h]
  __int64 v162; // [rsp+298h] [rbp-4A0h]
  __m128i v163; // [rsp+2A0h] [rbp-498h]
  wchar_t *v164; // [rsp+2B0h] [rbp-488h]
  __int64 v165; // [rsp+2B8h] [rbp-480h]
  wchar_t *v166; // [rsp+2C0h] [rbp-478h]
  __int64 v167; // [rsp+2C8h] [rbp-470h]
  __int128 v168; // [rsp+2D0h] [rbp-468h]
  wchar_t *v169; // [rsp+2E0h] [rbp-458h]
  __int64 v170; // [rsp+2E8h] [rbp-450h]
  wchar_t *v171; // [rsp+2F0h] [rbp-448h]
  __int64 v172; // [rsp+2F8h] [rbp-440h]
  __m128i v173; // [rsp+300h] [rbp-438h]
  wchar_t *v174; // [rsp+310h] [rbp-428h]
  __int64 v175; // [rsp+318h] [rbp-420h]
  wchar_t *v176; // [rsp+320h] [rbp-418h]
  __int64 v177; // [rsp+328h] [rbp-410h]
  __int128 v178; // [rsp+330h] [rbp-408h]
  wchar_t *v179; // [rsp+340h] [rbp-3F8h]
  __int64 v180; // [rsp+348h] [rbp-3F0h]
  wchar_t *v181; // [rsp+350h] [rbp-3E8h]
  __int64 v182; // [rsp+358h] [rbp-3E0h]
  __m128i v183; // [rsp+360h] [rbp-3D8h]
  wchar_t *v184; // [rsp+370h] [rbp-3C8h]
  __int64 v185; // [rsp+378h] [rbp-3C0h]
  wchar_t *v186; // [rsp+380h] [rbp-3B8h]
  __int64 v187; // [rsp+388h] [rbp-3B0h]
  __int128 v188; // [rsp+390h] [rbp-3A8h]
  wchar_t *v189; // [rsp+3A0h] [rbp-398h]
  __int64 v190; // [rsp+3A8h] [rbp-390h]
  wchar_t *v191; // [rsp+3B0h] [rbp-388h]
  __int64 v192; // [rsp+3B8h] [rbp-380h]
  __m128i v193; // [rsp+3C0h] [rbp-378h]
  __m128i v194; // [rsp+3D0h] [rbp-368h]
  wchar_t *v195; // [rsp+3E0h] [rbp-358h]
  __int64 v196; // [rsp+3E8h] [rbp-350h]
  wchar_t *v197; // [rsp+3F0h] [rbp-348h]
  __int64 v198; // [rsp+3F8h] [rbp-340h]
  __int128 v199; // [rsp+400h] [rbp-338h]
  wchar_t *v200; // [rsp+410h] [rbp-328h]
  __int64 v201; // [rsp+418h] [rbp-320h]
  wchar_t *v202; // [rsp+420h] [rbp-318h]
  __int64 v203; // [rsp+428h] [rbp-310h]
  __m128i v204; // [rsp+430h] [rbp-308h]
  __int128 v205; // [rsp+440h] [rbp-2F8h]
  __int128 v206; // [rsp+450h] [rbp-2E8h]
  __int128 v207; // [rsp+460h] [rbp-2D8h]
  __int128 v208; // [rsp+470h] [rbp-2C8h]
  __int128 v209; // [rsp+480h] [rbp-2B8h]
  __m128i v210; // [rsp+490h] [rbp-2A8h]
  wchar_t *v211; // [rsp+4A0h] [rbp-298h]
  __int64 v212; // [rsp+4A8h] [rbp-290h]
  wchar_t *v213; // [rsp+4B0h] [rbp-288h]
  __int64 v214; // [rsp+4B8h] [rbp-280h]
  __int128 v215; // [rsp+4C0h] [rbp-278h]
  wchar_t *v216; // [rsp+4D0h] [rbp-268h]
  __int64 v217; // [rsp+4D8h] [rbp-260h]
  wchar_t *v218; // [rsp+4E0h] [rbp-258h]
  __int64 v219; // [rsp+4E8h] [rbp-250h]
  __m128i v220; // [rsp+4F0h] [rbp-248h]
  wchar_t *v221; // [rsp+500h] [rbp-238h]
  __int64 v222; // [rsp+508h] [rbp-230h]
  wchar_t *v223; // [rsp+510h] [rbp-228h]
  __int64 v224; // [rsp+518h] [rbp-220h]
  __int128 v225; // [rsp+520h] [rbp-218h]
  wchar_t *v226; // [rsp+530h] [rbp-208h]
  __int64 v227; // [rsp+538h] [rbp-200h]
  wchar_t *v228; // [rsp+540h] [rbp-1F8h]
  __int64 v229; // [rsp+548h] [rbp-1F0h]
  __m128i v230; // [rsp+550h] [rbp-1E8h]
  wchar_t *v231; // [rsp+560h] [rbp-1D8h]
  __int64 v232; // [rsp+568h] [rbp-1D0h]
  wchar_t *v233; // [rsp+570h] [rbp-1C8h]
  __int64 v234; // [rsp+578h] [rbp-1C0h]
  __int128 v235; // [rsp+580h] [rbp-1B8h]
  wchar_t *v236; // [rsp+590h] [rbp-1A8h]
  __int64 v237; // [rsp+598h] [rbp-1A0h]
  wchar_t *v238; // [rsp+5A0h] [rbp-198h]
  __int64 v239; // [rsp+5A8h] [rbp-190h]
  __m128i v240; // [rsp+5B0h] [rbp-188h]
  __m128i v241; // [rsp+5C0h] [rbp-178h]
  wchar_t *v242; // [rsp+5D0h] [rbp-168h]
  __int64 v243; // [rsp+5D8h] [rbp-160h]
  wchar_t *v244; // [rsp+5E0h] [rbp-158h]
  __int64 v245; // [rsp+5E8h] [rbp-150h]
  __int128 v246; // [rsp+5F0h] [rbp-148h]
  wchar_t *v247; // [rsp+600h] [rbp-138h]
  __int64 v248; // [rsp+608h] [rbp-130h]
  wchar_t *v249; // [rsp+610h] [rbp-128h]
  __int64 v250; // [rsp+618h] [rbp-120h]
  __m128i v251; // [rsp+620h] [rbp-118h]
  wchar_t *v252; // [rsp+630h] [rbp-108h]
  __int64 v253; // [rsp+638h] [rbp-100h]
  wchar_t *v254; // [rsp+640h] [rbp-F8h]
  __int64 v255; // [rsp+648h] [rbp-F0h]
  __m128i v256; // [rsp+650h] [rbp-E8h]
  wchar_t *v257; // [rsp+660h] [rbp-D8h]
  __int64 v258; // [rsp+668h] [rbp-D0h]
  wchar_t *v259; // [rsp+670h] [rbp-C8h]
  __int64 v260; // [rsp+678h] [rbp-C0h]
  __m128i v261; // [rsp+680h] [rbp-B8h]
  __m128i v262; // [rsp+690h] [rbp-A8h]
  wchar_t *v263; // [rsp+6A0h] [rbp-98h]
  __int64 v264; // [rsp+6A8h] [rbp-90h]
  _QWORD *v265; // [rsp+6B0h] [rbp-88h]
  char v266; // [rsp+6B8h] [rbp-80h]
  _QWORD Src[3]; // [rsp+6C0h] [rbp-78h] BYREF
  unsigned __int64 v268; // [rsp+6D8h] [rbp-60h]
  _WORD v269[8]; // [rsp+6E0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+6F0h] [rbp-48h]
  int v271; // [rsp+700h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+738h] [rbp+0h]

  v137 = a2;
  v108[0] = 0;
  v114 = 0;
  v115[0] = a1;
  v115[1] = v108;
  v115[2] = &v114;
  v116 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v269[0] = 0;
  v271 = 0;
  v105[0] = 0LL;
  v117 = 0LL;
  v118 = 0LL;
  std::wstring::wstring((__int64)Src, a1 + 56);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Src, 1);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(Src);
  v4 = Src;
  if ( v268 >= 8 )
    v4 = (_QWORD *)Src[0];
  v136.m128i_i64[0] = (__int64)v4;
  v136.m128i_i64[1] = Src[2];
  v145 = v136;
  if ( !(unsigned int)Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, &v145, v108, &v113) )
  {
    *a2 = v108[0];
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::vector<std::wstring>::_Tidy((char **)&v117);
    std::wstring::_Tidy_deallocate((__int64)v269);
    if ( v116 )
    {
      v116 = 0;
      lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v115);
    }
    return a2;
  }
  if ( v113 == -1 )
  {
    if ( *(_BYTE *)(a1 + 120) )
    {
      *a2 = 1;
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::vector<std::wstring>::_Tidy((char **)&v117);
      std::wstring::_Tidy_deallocate((__int64)v269);
      if ( v116 )
      {
        v116 = 0;
        lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v115);
      }
      return a2;
    }
    else
    {
      *a2 = 0;
      std::wstring::_Tidy_deallocate((__int64)Src);
      std::vector<std::wstring>::_Tidy((char **)&v117);
      std::wstring::_Tidy_deallocate((__int64)v269);
      if ( v116 )
      {
        v116 = 0;
        lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v115);
      }
      return a2;
    }
  }
  v8 = retaddr;
  if ( (v113 & 0x10) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80070057LL);
  if ( !(unsigned __int8)IsPicRetrieveFileInfoPresent(v8, v5, v6) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80004001LL,
      v99);
    *a2 = 2;
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::vector<std::wstring>::_Tidy((char **)&v117);
    std::wstring::_Tidy_deallocate((__int64)v269);
    if ( v116 )
    {
      v116 = 0;
      lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v115);
    }
    return a2;
  }
  v9 = Src;
  if ( v268 >= 8 )
    v9 = (_QWORD *)Src[0];
  FileInfo = PicRetrieveFileInfo(v9, 16LL, v105);
  if ( FileInfo < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x65,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)(unsigned int)FileInfo);
  v265 = v105;
  v266 = 1;
  v12 = *(_QWORD **)(a1 + 88);
  v13 = (_QWORD *)*v12;
  v136.m128i_i64[0] = *v12;
  v14 = v108[0];
  while ( 1 )
  {
    v15 = word_1802E8084;
    v16 = -1LL;
    if ( v13 == v12 )
      break;
    v17 = v13 + 4;
    if ( !*(_BYTE *)(a1 + 104) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        v11);
      __debugbreak();
    }
    v18 = *(_DWORD *)(a1 + 108);
    if ( v18 <= 7 )
    {
      if ( v18 == 7 )
      {
        v65 = *(_QWORD *)(v105[0] + 32LL);
        v194.m128i_i64[0] = v65;
        v66 = -1LL;
        do
          ++v66;
        while ( *(_WORD *)(v65 + 2 * v66) );
        v194.m128i_i64[1] = v66;
        v106 = v194;
        v67 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v65, &v106, &v117);
        if ( v67 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x85,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
            (const char *)(unsigned int)v67);
        v68 = *(_QWORD *)(a1 + 112);
        v195 = word_1802E8084;
        v196 = 0LL;
        v106 = (__m128i)(unsigned __int64)word_1802E8084;
        LOBYTE(v140) = 0;
        HIDWORD(v140) = 0;
        v197 = word_1802E8084;
        v198 = 0LL;
        v111 = (__m128i)(unsigned __int64)word_1802E8084;
        v69 = v17[2];
        if ( v17[3] >= 8uLL )
          v17 = (_QWORD *)*v17;
        *(_QWORD *)&v199 = v17;
        *((_QWORD *)&v199 + 1) = v69;
        v112 = v199;
        v200 = word_1802E8084;
        v201 = 0LL;
        v109 = (__m128i)(unsigned __int64)word_1802E8084;
        LOBYTE(v139) = 0;
        HIDWORD(v139) = 0;
        v202 = word_1802E8084;
        v203 = 0LL;
        v110 = (__m128i)(unsigned __int64)word_1802E8084;
        v70 = (_QWORD *)std::vector<std::wstring>::at(&v117, 2LL);
        v71 = v70[2];
        if ( v70[3] >= 8uLL )
          v70 = (_QWORD *)*v70;
        v204.m128i_i64[0] = (__int64)v70;
        v204.m128i_i64[1] = v71;
        v44 = v204;
        v103 = v68;
        v102 = &v106;
        v45 = v140;
        v33 = v139;
        goto LABEL_56;
      }
      v19 = v18 - 1;
      if ( v19 )
      {
        v20 = v19 - 1;
        if ( v20 )
        {
          v21 = v20 - 1;
          if ( v21 )
          {
            v22 = v21 - 1;
            if ( v22 )
            {
              v23 = v22 - 1;
              if ( !v23 )
              {
                v37 = *(_QWORD *)(v105[0] + 32LL);
                v262.m128i_i64[0] = v37;
                v38 = -1LL;
                do
                  ++v38;
                while ( *(_WORD *)(v37 + 2 * v38) );
                v262.m128i_i64[1] = v38;
                v106 = v262;
                v39 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v37, &v106, &v117);
                if ( v39 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x7D,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                    (const char *)(unsigned int)v39);
                v40 = *(_QWORD *)(a1 + 112);
                v263 = word_1802E8084;
                v264 = 0LL;
                v106 = (__m128i)(unsigned __int64)word_1802E8084;
                LOBYTE(v121) = 0;
                HIDWORD(v121) = 0;
                v146 = word_1802E8084;
                v147 = 0LL;
                v111 = (__m128i)(unsigned __int64)word_1802E8084;
                v41 = v17[2];
                if ( v17[3] >= 8uLL )
                  v17 = (_QWORD *)*v17;
                *(_QWORD *)&v148 = v17;
                *((_QWORD *)&v148 + 1) = v41;
                v112 = v148;
                v149 = word_1802E8084;
                v150 = 0LL;
                v109 = (__m128i)(unsigned __int64)word_1802E8084;
                LOBYTE(v122) = 0;
                HIDWORD(v122) = 0;
                v151 = word_1802E8084;
                v152 = 0LL;
                v110 = (__m128i)(unsigned __int64)word_1802E8084;
                v42 = (_QWORD *)std::vector<std::wstring>::at(&v117, 0LL);
                v43 = v42[2];
                if ( v42[3] >= 8uLL )
                  v42 = (_QWORD *)*v42;
                v153.m128i_i64[0] = (__int64)v42;
                v153.m128i_i64[1] = v43;
                v44 = v153;
                v103 = v40;
                v102 = &v106;
                v45 = v121;
                v33 = v122;
LABEL_56:
                v101 = v45;
                v100 = &v111;
                v31 = (__m128i *)&v112;
                v32 = &v109;
                v107 = v44;
                v34 = &v110;
                v35 = &v107;
LABEL_46:
                v36 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                        v35,
                        v34,
                        v33,
                        v32,
                        v31->m128i_i64,
                        v100,
                        v101,
                        v102,
                        8,
                        v103);
                goto LABEL_122;
              }
              if ( v23 == 1 )
              {
                v24 = *(_QWORD *)(v105[0] + 32LL);
                v251.m128i_i64[0] = v24;
                v25 = -1LL;
                do
                  ++v25;
                while ( *(_WORD *)(v24 + 2 * v25) );
                v251.m128i_i64[1] = v25;
                v107 = v251;
                v26 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v24, &v107, &v117);
                if ( v26 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x81,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                    (const char *)(unsigned int)v26);
                v27 = *(_QWORD *)(a1 + 112);
                v252 = word_1802E8084;
                v253 = 0LL;
                v107 = (__m128i)(unsigned __int64)word_1802E8084;
                LOBYTE(v119) = 0;
                HIDWORD(v119) = 0;
                v254 = word_1802E8084;
                v255 = 0LL;
                v110 = (__m128i)(unsigned __int64)word_1802E8084;
                v28 = v17[2];
                if ( v17[3] >= 8uLL )
                  v17 = (_QWORD *)*v17;
                v256.m128i_i64[0] = (__int64)v17;
                v256.m128i_i64[1] = v28;
                v109 = v256;
                v257 = word_1802E8084;
                v258 = 0LL;
                v112 = (unsigned __int64)word_1802E8084;
                LOBYTE(v120) = 0;
                HIDWORD(v120) = 0;
                v259 = word_1802E8084;
                v260 = 0LL;
                v111 = (__m128i)(unsigned __int64)word_1802E8084;
                v29 = (_QWORD *)std::vector<std::wstring>::at(&v117, 1LL);
                v30 = v29[2];
                if ( v29[3] >= 8uLL )
                  v29 = (_QWORD *)*v29;
                v261.m128i_i64[0] = (__int64)v29;
                v261.m128i_i64[1] = v30;
                v106 = v261;
                v103 = v27;
                v102 = &v107;
                v101 = v119;
                v100 = &v110;
                v31 = &v109;
                v32 = (__m128i *)&v112;
                v33 = v120;
                v34 = &v111;
                v35 = &v106;
                goto LABEL_46;
              }
LABEL_92:
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x99,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                (const char *)0x80004005LL);
LABEL_93:
              v76 = *(_QWORD *)(a1 + 112);
              v205 = (unsigned __int64)v15;
              v106 = (__m128i)(unsigned __int64)v15;
              LOBYTE(v138) = 0;
              HIDWORD(v138) = 0;
              v206 = (unsigned __int64)v15;
              v111 = (__m128i)(unsigned __int64)v15;
              v77 = v17[2];
              if ( v17[3] >= 8uLL )
                v17 = (_QWORD *)*v17;
              *(_QWORD *)&v207 = v17;
              *((_QWORD *)&v207 + 1) = v77;
              v112 = v207;
              v208 = (unsigned __int64)v15;
              v109 = (__m128i)(unsigned __int64)v15;
              LOBYTE(v144) = 0;
              HIDWORD(v144) = 0;
              v209 = (unsigned __int64)v15;
              v110 = (__m128i)(unsigned __int64)v15;
              v78 = *(_QWORD *)(v105[0] + 64LL);
              v210.m128i_i64[0] = v78;
              v79 = v16;
              do
                ++v79;
              while ( *(_WORD *)(v78 + 2 * v79) );
              v210.m128i_i64[1] = v79;
              v50 = v210;
              v104 = v76;
              v51 = v138;
              v52 = v144;
            }
            else
            {
              v46 = *(_QWORD *)(a1 + 112);
              v154 = word_1802E8084;
              v155 = 0LL;
              v106 = (__m128i)(unsigned __int64)word_1802E8084;
              LOBYTE(v123) = 0;
              HIDWORD(v123) = 0;
              v156 = word_1802E8084;
              v157 = 0LL;
              v111 = (__m128i)(unsigned __int64)word_1802E8084;
              v47 = v17[2];
              if ( v17[3] >= 8uLL )
                v17 = (_QWORD *)*v17;
              *(_QWORD *)&v158 = v17;
              *((_QWORD *)&v158 + 1) = v47;
              v112 = v158;
              v159 = word_1802E8084;
              v160 = 0LL;
              v109 = (__m128i)(unsigned __int64)word_1802E8084;
              LOBYTE(v124) = 0;
              HIDWORD(v124) = 0;
              v161 = word_1802E8084;
              v162 = 0LL;
              v110 = (__m128i)(unsigned __int64)word_1802E8084;
              v48 = *(_QWORD *)(v105[0] + 24LL);
              v163.m128i_i64[0] = v48;
              v49 = -1LL;
              do
                ++v49;
              while ( *(_WORD *)(v48 + 2 * v49) );
              v163.m128i_i64[1] = v49;
              v50 = v163;
              v104 = v46;
              v51 = v123;
              v52 = v124;
            }
          }
          else
          {
            v53 = *(_QWORD *)(a1 + 112);
            v164 = word_1802E8084;
            v165 = 0LL;
            v106 = (__m128i)(unsigned __int64)word_1802E8084;
            LOBYTE(v125) = 0;
            HIDWORD(v125) = 0;
            v166 = word_1802E8084;
            v167 = 0LL;
            v111 = (__m128i)(unsigned __int64)word_1802E8084;
            v54 = v17[2];
            if ( v17[3] >= 8uLL )
              v17 = (_QWORD *)*v17;
            *(_QWORD *)&v168 = v17;
            *((_QWORD *)&v168 + 1) = v54;
            v112 = v168;
            v169 = word_1802E8084;
            v170 = 0LL;
            v109 = (__m128i)(unsigned __int64)word_1802E8084;
            LOBYTE(v126) = 0;
            HIDWORD(v126) = 0;
            v171 = word_1802E8084;
            v172 = 0LL;
            v110 = (__m128i)(unsigned __int64)word_1802E8084;
            v55 = *(_QWORD *)(v105[0] + 16LL);
            v173.m128i_i64[0] = v55;
            v56 = -1LL;
            do
              ++v56;
            while ( *(_WORD *)(v55 + 2 * v56) );
            v173.m128i_i64[1] = v56;
            v50 = v173;
            v104 = v53;
            v51 = v125;
            v52 = v126;
          }
        }
        else
        {
          v57 = *(_QWORD *)(a1 + 112);
          v174 = word_1802E8084;
          v175 = 0LL;
          v106 = (__m128i)(unsigned __int64)word_1802E8084;
          LOBYTE(v127) = 0;
          HIDWORD(v127) = 0;
          v176 = word_1802E8084;
          v177 = 0LL;
          v111 = (__m128i)(unsigned __int64)word_1802E8084;
          v58 = v17[2];
          if ( v17[3] >= 8uLL )
            v17 = (_QWORD *)*v17;
          *(_QWORD *)&v178 = v17;
          *((_QWORD *)&v178 + 1) = v58;
          v112 = v178;
          v179 = word_1802E8084;
          v180 = 0LL;
          v109 = (__m128i)(unsigned __int64)word_1802E8084;
          LOBYTE(v143) = 0;
          HIDWORD(v143) = 0;
          v181 = word_1802E8084;
          v182 = 0LL;
          v110 = (__m128i)(unsigned __int64)word_1802E8084;
          v59 = *(_QWORD *)(v105[0] + 8LL);
          v183.m128i_i64[0] = v59;
          v60 = -1LL;
          do
            ++v60;
          while ( *(_WORD *)(v59 + 2 * v60) );
          v183.m128i_i64[1] = v60;
          v50 = v183;
          v104 = v57;
          v51 = v127;
          v52 = v143;
        }
      }
      else
      {
        v61 = *(_QWORD *)(a1 + 112);
        v184 = word_1802E8084;
        v185 = 0LL;
        v106 = (__m128i)(unsigned __int64)word_1802E8084;
        LOBYTE(v142) = 0;
        HIDWORD(v142) = 0;
        v186 = word_1802E8084;
        v187 = 0LL;
        v111 = (__m128i)(unsigned __int64)word_1802E8084;
        v62 = v17[2];
        if ( v17[3] >= 8uLL )
          v17 = (_QWORD *)*v17;
        *(_QWORD *)&v188 = v17;
        *((_QWORD *)&v188 + 1) = v62;
        v112 = v188;
        v189 = word_1802E8084;
        v190 = 0LL;
        v109 = (__m128i)(unsigned __int64)word_1802E8084;
        LOBYTE(v141) = 0;
        HIDWORD(v141) = 0;
        v191 = word_1802E8084;
        v192 = 0LL;
        v110 = (__m128i)(unsigned __int64)word_1802E8084;
        v63 = *(_QWORD *)v105[0];
        v193.m128i_i64[0] = *(_QWORD *)v105[0];
        v64 = -1LL;
        do
          ++v64;
        while ( *(_WORD *)(v63 + 2 * v64) );
        v193.m128i_i64[1] = v64;
        v50 = v193;
        v104 = v61;
        v51 = v142;
        v52 = v141;
      }
      goto LABEL_67;
    }
    v72 = v18 - 8;
    if ( v72 )
    {
      v73 = v72 - 1;
      if ( v73 )
      {
        v74 = v73 - 1;
        if ( v74 )
        {
          v75 = v74 - 1;
          if ( v75 )
          {
            if ( v75 != 1 )
              goto LABEL_92;
            goto LABEL_93;
          }
          v80 = *(_QWORD *)(a1 + 112);
          v211 = word_1802E8084;
          v212 = 0LL;
          v106 = (__m128i)(unsigned __int64)word_1802E8084;
          LOBYTE(v128) = 0;
          HIDWORD(v128) = 0;
          v213 = word_1802E8084;
          v214 = 0LL;
          v111 = (__m128i)(unsigned __int64)word_1802E8084;
          v81 = v17[2];
          if ( v17[3] >= 8uLL )
            v17 = (_QWORD *)*v17;
          *(_QWORD *)&v215 = v17;
          *((_QWORD *)&v215 + 1) = v81;
          v112 = v215;
          v216 = word_1802E8084;
          v217 = 0LL;
          v109 = (__m128i)(unsigned __int64)word_1802E8084;
          LOBYTE(v129) = 0;
          HIDWORD(v129) = 0;
          v218 = word_1802E8084;
          v219 = 0LL;
          v110 = (__m128i)(unsigned __int64)word_1802E8084;
          v82 = *(_QWORD *)(v105[0] + 56LL);
          v220.m128i_i64[0] = v82;
          v83 = -1LL;
          do
            ++v83;
          while ( *(_WORD *)(v82 + 2 * v83) );
          v220.m128i_i64[1] = v83;
          v50 = v220;
          v104 = v80;
          v51 = v128;
          v52 = v129;
        }
        else
        {
          v84 = *(_QWORD *)(a1 + 112);
          v221 = word_1802E8084;
          v222 = 0LL;
          v106 = (__m128i)(unsigned __int64)word_1802E8084;
          LOBYTE(v130) = 0;
          HIDWORD(v130) = 0;
          v223 = word_1802E8084;
          v224 = 0LL;
          v111 = (__m128i)(unsigned __int64)word_1802E8084;
          v85 = v17[2];
          if ( v17[3] >= 8uLL )
            v17 = (_QWORD *)*v17;
          *(_QWORD *)&v225 = v17;
          *((_QWORD *)&v225 + 1) = v85;
          v112 = v225;
          v226 = word_1802E8084;
          v227 = 0LL;
          v109 = (__m128i)(unsigned __int64)word_1802E8084;
          LOBYTE(v131) = 0;
          HIDWORD(v131) = 0;
          v228 = word_1802E8084;
          v229 = 0LL;
          v110 = (__m128i)(unsigned __int64)word_1802E8084;
          v86 = *(_QWORD *)(v105[0] + 48LL);
          v230.m128i_i64[0] = v86;
          v87 = -1LL;
          do
            ++v87;
          while ( *(_WORD *)(v86 + 2 * v87) );
          v230.m128i_i64[1] = v87;
          v50 = v230;
          v104 = v84;
          v51 = v130;
          v52 = v131;
        }
      }
      else
      {
        v88 = *(_QWORD *)(a1 + 112);
        v231 = word_1802E8084;
        v232 = 0LL;
        v106 = (__m128i)(unsigned __int64)word_1802E8084;
        LOBYTE(v132) = 0;
        HIDWORD(v132) = 0;
        v233 = word_1802E8084;
        v234 = 0LL;
        v111 = (__m128i)(unsigned __int64)word_1802E8084;
        v89 = v17[2];
        if ( v17[3] >= 8uLL )
          v17 = (_QWORD *)*v17;
        *(_QWORD *)&v235 = v17;
        *((_QWORD *)&v235 + 1) = v89;
        v112 = v235;
        v236 = word_1802E8084;
        v237 = 0LL;
        v109 = (__m128i)(unsigned __int64)word_1802E8084;
        LOBYTE(v133) = 0;
        HIDWORD(v133) = 0;
        v238 = word_1802E8084;
        v239 = 0LL;
        v110 = (__m128i)(unsigned __int64)word_1802E8084;
        v90 = *(_QWORD *)(v105[0] + 40LL);
        v240.m128i_i64[0] = v90;
        v91 = -1LL;
        do
          ++v91;
        while ( *(_WORD *)(v90 + 2 * v91) );
        v240.m128i_i64[1] = v91;
        v50 = v240;
        v104 = v88;
        v51 = v132;
        v52 = v133;
      }
LABEL_67:
      v107 = v50;
      v36 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
              &v107,
              &v110,
              v52,
              &v109,
              (__int64 *)&v112,
              &v111,
              v51,
              &v106,
              1,
              v104);
      goto LABEL_122;
    }
    v92 = *(_QWORD *)(v105[0] + 32LL);
    v241.m128i_i64[0] = v92;
    v93 = -1LL;
    do
      ++v93;
    while ( *(_WORD *)(v92 + 2 * v93) );
    v241.m128i_i64[1] = v93;
    v106 = v241;
    v94 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v92, &v106, &v117);
    if ( v94 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x89,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)(unsigned int)v94);
    v95 = *(_QWORD *)(a1 + 112);
    v242 = word_1802E8084;
    v243 = 0LL;
    v106 = (__m128i)(unsigned __int64)word_1802E8084;
    LOBYTE(v134) = 0;
    HIDWORD(v134) = 0;
    v244 = word_1802E8084;
    v245 = 0LL;
    v111 = (__m128i)(unsigned __int64)word_1802E8084;
    v96 = v17[2];
    if ( v17[3] >= 8uLL )
      v17 = (_QWORD *)*v17;
    *(_QWORD *)&v246 = v17;
    *((_QWORD *)&v246 + 1) = v96;
    v112 = v246;
    v247 = word_1802E8084;
    v248 = 0LL;
    v109 = (__m128i)(unsigned __int64)word_1802E8084;
    LOBYTE(v135) = 0;
    HIDWORD(v135) = 0;
    v249 = word_1802E8084;
    v250 = 0LL;
    v110 = (__m128i)(unsigned __int64)word_1802E8084;
    v97 = (_QWORD *)std::vector<std::wstring>::at(&v117, 3LL);
    v98 = v97[2];
    if ( v97[3] >= 8uLL )
      v97 = (_QWORD *)*v97;
    v145.m128i_i64[0] = (__int64)v97;
    v145.m128i_i64[1] = v98;
    v107 = v145;
    v36 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
            &v107,
            &v110,
            v135,
            &v109,
            (__int64 *)&v112,
            &v111,
            v134,
            &v106,
            8,
            v95);
LABEL_122:
    v14 = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(&v113, v36, *(_QWORD *)(a1 + 112));
    v108[0] = v14;
    if ( v14 == 1 )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++((__int64 **)&v136);
    v13 = (_QWORD *)v136.m128i_i64[0];
  }
  *a2 = v14;
  PicFreeFileInfo(v105[0], v15, v16);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::vector<std::wstring>::_Tidy((char **)&v117);
  std::wstring::_Tidy_deallocate((__int64)v269);
  if ( v116 )
  {
    v116 = 0;
    lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(v115);
  }
  return a2;
}
