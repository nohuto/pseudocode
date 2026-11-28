/*
 * XREFs of ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18016BE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180004D84 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     IsPicRetrieveFileInfoPresent @ 0x18000D6F8 (IsPicRetrieveFileInfoPresent.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?at@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@_K@Z @ 0x1800B1698 (-at@-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Mic.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180113F88 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180165CF8 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     _lambda_3405c9a2f90c214736d19e0e79d00040_::operator() @ 0x18016B870 (_lambda_3405c9a2f90c214736d19e0e79d00040_--operator().c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x18016D468 (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$c.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x18016DBFC (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x180287074 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_vi_ea_180287074.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
_DWORD *__fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v7; // rcx
  int FileInfo; // eax
  int v9; // r10d
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  const char *v12; // r9
  __int64 v13; // rdx
  _QWORD *v14; // r14
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  _QWORD *v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rcx
  __int64 v28; // rax
  __int128 *v29; // rax
  __int128 *v30; // r9
  int v31; // r8d
  __int128 *v32; // rdx
  __int128 *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  _QWORD *v37; // rcx
  __int64 v38; // rax
  _QWORD *v39; // rax
  _QWORD *v40; // rcx
  __int64 v41; // rax
  __int128 v42; // xmm0
  __int64 v43; // rax
  _QWORD *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  _QWORD *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // eax
  _QWORD *v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  _QWORD *v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  int v63; // eax
  _QWORD *v64; // rcx
  __int64 v65; // rax
  _QWORD *v66; // rax
  _QWORD *v67; // rcx
  __int64 v68; // rax
  int v69; // ecx
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  _QWORD *v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // rax
  _QWORD *v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rcx
  __int64 v80; // rax
  _QWORD *v81; // rcx
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rax
  _QWORD *v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rax
  int v91; // eax
  _QWORD *v92; // rcx
  __int64 v93; // rax
  _QWORD *v94; // rax
  _QWORD *v95; // rcx
  __int64 v96; // rax
  __int128 *v97; // [rsp+28h] [rbp-730h]
  __int64 v98; // [rsp+30h] [rbp-728h]
  __int128 *v99; // [rsp+38h] [rbp-720h]
  int v100; // [rsp+40h] [rbp-718h]
  __int64 v101; // [rsp+48h] [rbp-710h]
  _QWORD v102[2]; // [rsp+50h] [rbp-708h] BYREF
  __int128 v103; // [rsp+60h] [rbp-6F8h] BYREF
  __int128 v104; // [rsp+70h] [rbp-6E8h] BYREF
  unsigned int v105[4]; // [rsp+80h] [rbp-6D8h] BYREF
  __int128 v106; // [rsp+90h] [rbp-6C8h] BYREF
  __int128 v107; // [rsp+A0h] [rbp-6B8h] BYREF
  __int128 v108; // [rsp+B0h] [rbp-6A8h] BYREF
  __int128 v109; // [rsp+C0h] [rbp-698h] BYREF
  BOOL v110; // [rsp+D0h] [rbp-688h] BYREF
  __int128 v111; // [rsp+D8h] [rbp-680h] BYREF
  __int64 v112; // [rsp+E8h] [rbp-670h]
  int v113; // [rsp+F0h] [rbp-668h] BYREF
  __int128 v114; // [rsp+F8h] [rbp-660h] BYREF
  int *v115; // [rsp+108h] [rbp-650h]
  char v116; // [rsp+110h] [rbp-648h]
  unsigned int v117; // [rsp+118h] [rbp-640h]
  int v118; // [rsp+11Ch] [rbp-63Ch]
  int v119; // [rsp+120h] [rbp-638h]
  int v120; // [rsp+124h] [rbp-634h]
  unsigned int v121; // [rsp+128h] [rbp-630h]
  int v122; // [rsp+12Ch] [rbp-62Ch]
  int v123; // [rsp+130h] [rbp-628h]
  int v124; // [rsp+134h] [rbp-624h]
  unsigned int v125; // [rsp+138h] [rbp-620h]
  int v126; // [rsp+13Ch] [rbp-61Ch]
  int v127; // [rsp+140h] [rbp-618h]
  int v128; // [rsp+144h] [rbp-614h]
  unsigned int v129; // [rsp+148h] [rbp-610h]
  int v130; // [rsp+14Ch] [rbp-60Ch]
  int v131; // [rsp+150h] [rbp-608h]
  int v132; // [rsp+154h] [rbp-604h]
  unsigned int v133; // [rsp+158h] [rbp-600h]
  int v134; // [rsp+15Ch] [rbp-5FCh]
  int v135; // [rsp+160h] [rbp-5F8h]
  int v136; // [rsp+164h] [rbp-5F4h]
  unsigned int v137; // [rsp+168h] [rbp-5F0h]
  int v138; // [rsp+16Ch] [rbp-5ECh]
  int v139; // [rsp+170h] [rbp-5E8h]
  int v140; // [rsp+174h] [rbp-5E4h]
  unsigned int v141; // [rsp+178h] [rbp-5E0h]
  int v142; // [rsp+17Ch] [rbp-5DCh]
  int v143; // [rsp+180h] [rbp-5D8h]
  int v144; // [rsp+184h] [rbp-5D4h]
  unsigned int v145; // [rsp+188h] [rbp-5D0h]
  int v146; // [rsp+18Ch] [rbp-5CCh]
  int v147; // [rsp+190h] [rbp-5C8h]
  int v148; // [rsp+194h] [rbp-5C4h]
  __int128 v149; // [rsp+1A0h] [rbp-5B8h] BYREF
  _DWORD *v150; // [rsp+1B0h] [rbp-5A8h]
  unsigned int v151; // [rsp+1B8h] [rbp-5A0h]
  int v152; // [rsp+1BCh] [rbp-59Ch]
  int v153; // [rsp+1C0h] [rbp-598h]
  int v154; // [rsp+1C4h] [rbp-594h]
  unsigned int v155; // [rsp+1C8h] [rbp-590h]
  int v156; // [rsp+1CCh] [rbp-58Ch]
  int v157; // [rsp+1D0h] [rbp-588h]
  int v158; // [rsp+1D4h] [rbp-584h]
  unsigned int v159; // [rsp+1D8h] [rbp-580h]
  int v160; // [rsp+1DCh] [rbp-57Ch]
  int v161; // [rsp+1E0h] [rbp-578h]
  int v162; // [rsp+1E4h] [rbp-574h]
  unsigned int v163; // [rsp+1E8h] [rbp-570h]
  int v164; // [rsp+1ECh] [rbp-56Ch]
  int v165; // [rsp+1F0h] [rbp-568h]
  int v166; // [rsp+1F4h] [rbp-564h]
  __int128 v167; // [rsp+200h] [rbp-558h] BYREF
  const WCHAR *v168; // [rsp+210h] [rbp-548h]
  __int64 v169; // [rsp+218h] [rbp-540h]
  const WCHAR *v170; // [rsp+220h] [rbp-538h]
  __int64 v171; // [rsp+228h] [rbp-530h]
  __int128 v172; // [rsp+230h] [rbp-528h]
  const WCHAR *v173; // [rsp+240h] [rbp-518h]
  __int64 v174; // [rsp+248h] [rbp-510h]
  const WCHAR *v175; // [rsp+250h] [rbp-508h]
  __int64 v176; // [rsp+258h] [rbp-500h]
  __int128 v177; // [rsp+260h] [rbp-4F8h]
  const WCHAR *v178; // [rsp+270h] [rbp-4E8h]
  __int64 v179; // [rsp+278h] [rbp-4E0h]
  const WCHAR *v180; // [rsp+280h] [rbp-4D8h]
  __int64 v181; // [rsp+288h] [rbp-4D0h]
  __int128 v182; // [rsp+290h] [rbp-4C8h]
  const WCHAR *v183; // [rsp+2A0h] [rbp-4B8h]
  __int64 v184; // [rsp+2A8h] [rbp-4B0h]
  const WCHAR *v185; // [rsp+2B0h] [rbp-4A8h]
  __int64 v186; // [rsp+2B8h] [rbp-4A0h]
  __int128 v187; // [rsp+2C0h] [rbp-498h]
  const WCHAR *v188; // [rsp+2D0h] [rbp-488h]
  __int64 v189; // [rsp+2D8h] [rbp-480h]
  const WCHAR *v190; // [rsp+2E0h] [rbp-478h]
  __int64 v191; // [rsp+2E8h] [rbp-470h]
  __int128 v192; // [rsp+2F0h] [rbp-468h]
  const WCHAR *v193; // [rsp+300h] [rbp-458h]
  __int64 v194; // [rsp+308h] [rbp-450h]
  const WCHAR *v195; // [rsp+310h] [rbp-448h]
  __int64 v196; // [rsp+318h] [rbp-440h]
  __int128 v197; // [rsp+320h] [rbp-438h]
  const WCHAR *v198; // [rsp+330h] [rbp-428h]
  __int64 v199; // [rsp+338h] [rbp-420h]
  const WCHAR *v200; // [rsp+340h] [rbp-418h]
  __int64 v201; // [rsp+348h] [rbp-410h]
  __int128 v202; // [rsp+350h] [rbp-408h]
  const WCHAR *v203; // [rsp+360h] [rbp-3F8h]
  __int64 v204; // [rsp+368h] [rbp-3F0h]
  const WCHAR *v205; // [rsp+370h] [rbp-3E8h]
  __int64 v206; // [rsp+378h] [rbp-3E0h]
  __int128 v207; // [rsp+380h] [rbp-3D8h]
  const WCHAR *v208; // [rsp+390h] [rbp-3C8h]
  __int64 v209; // [rsp+398h] [rbp-3C0h]
  const WCHAR *v210; // [rsp+3A0h] [rbp-3B8h]
  __int64 v211; // [rsp+3A8h] [rbp-3B0h]
  __int128 v212; // [rsp+3B0h] [rbp-3A8h]
  const WCHAR *v213; // [rsp+3C0h] [rbp-398h]
  __int64 v214; // [rsp+3C8h] [rbp-390h]
  const WCHAR *v215; // [rsp+3D0h] [rbp-388h]
  __int64 v216; // [rsp+3D8h] [rbp-380h]
  __int128 v217; // [rsp+3E0h] [rbp-378h]
  __int128 v218; // [rsp+3F0h] [rbp-368h]
  const WCHAR *v219; // [rsp+400h] [rbp-358h]
  __int64 v220; // [rsp+408h] [rbp-350h]
  const WCHAR *v221; // [rsp+410h] [rbp-348h]
  __int64 v222; // [rsp+418h] [rbp-340h]
  __int128 v223; // [rsp+420h] [rbp-338h]
  const WCHAR *v224; // [rsp+430h] [rbp-328h]
  __int64 v225; // [rsp+438h] [rbp-320h]
  const WCHAR *v226; // [rsp+440h] [rbp-318h]
  __int64 v227; // [rsp+448h] [rbp-310h]
  __int128 v228; // [rsp+450h] [rbp-308h]
  const WCHAR *v229; // [rsp+460h] [rbp-2F8h]
  __int64 v230; // [rsp+468h] [rbp-2F0h]
  const WCHAR *v231; // [rsp+470h] [rbp-2E8h]
  __int64 v232; // [rsp+478h] [rbp-2E0h]
  __int128 v233; // [rsp+480h] [rbp-2D8h]
  const WCHAR *v234; // [rsp+490h] [rbp-2C8h]
  __int64 v235; // [rsp+498h] [rbp-2C0h]
  const WCHAR *v236; // [rsp+4A0h] [rbp-2B8h]
  __int64 v237; // [rsp+4A8h] [rbp-2B0h]
  __int128 v238; // [rsp+4B0h] [rbp-2A8h]
  const WCHAR *v239; // [rsp+4C0h] [rbp-298h]
  __int64 v240; // [rsp+4C8h] [rbp-290h]
  const WCHAR *v241; // [rsp+4D0h] [rbp-288h]
  __int64 v242; // [rsp+4D8h] [rbp-280h]
  __int128 v243; // [rsp+4E0h] [rbp-278h]
  const WCHAR *v244; // [rsp+4F0h] [rbp-268h]
  __int64 v245; // [rsp+4F8h] [rbp-260h]
  const WCHAR *v246; // [rsp+500h] [rbp-258h]
  __int64 v247; // [rsp+508h] [rbp-250h]
  __int128 v248; // [rsp+510h] [rbp-248h]
  const WCHAR *v249; // [rsp+520h] [rbp-238h]
  __int64 v250; // [rsp+528h] [rbp-230h]
  const WCHAR *v251; // [rsp+530h] [rbp-228h]
  __int64 v252; // [rsp+538h] [rbp-220h]
  __int128 v253; // [rsp+540h] [rbp-218h]
  const WCHAR *v254; // [rsp+550h] [rbp-208h]
  __int64 v255; // [rsp+558h] [rbp-200h]
  const WCHAR *v256; // [rsp+560h] [rbp-1F8h]
  __int64 v257; // [rsp+568h] [rbp-1F0h]
  __int128 v258; // [rsp+570h] [rbp-1E8h]
  const WCHAR *v259; // [rsp+580h] [rbp-1D8h]
  __int64 v260; // [rsp+588h] [rbp-1D0h]
  const WCHAR *v261; // [rsp+590h] [rbp-1C8h]
  __int64 v262; // [rsp+598h] [rbp-1C0h]
  __int128 v263; // [rsp+5A0h] [rbp-1B8h]
  const WCHAR *v264; // [rsp+5B0h] [rbp-1A8h]
  __int64 v265; // [rsp+5B8h] [rbp-1A0h]
  const WCHAR *v266; // [rsp+5C0h] [rbp-198h]
  __int64 v267; // [rsp+5C8h] [rbp-190h]
  __int128 v268; // [rsp+5D0h] [rbp-188h]
  __int128 v269; // [rsp+5E0h] [rbp-178h]
  const WCHAR *v270; // [rsp+5F0h] [rbp-168h]
  __int64 v271; // [rsp+5F8h] [rbp-160h]
  const WCHAR *v272; // [rsp+600h] [rbp-158h]
  __int64 v273; // [rsp+608h] [rbp-150h]
  __int128 v274; // [rsp+610h] [rbp-148h]
  const WCHAR *v275; // [rsp+620h] [rbp-138h]
  __int64 v276; // [rsp+628h] [rbp-130h]
  const WCHAR *v277; // [rsp+630h] [rbp-128h]
  __int64 v278; // [rsp+638h] [rbp-120h]
  __int128 v279; // [rsp+640h] [rbp-118h]
  const WCHAR *v280; // [rsp+650h] [rbp-108h]
  __int64 v281; // [rsp+658h] [rbp-100h]
  const WCHAR *v282; // [rsp+660h] [rbp-F8h]
  __int64 v283; // [rsp+668h] [rbp-F0h]
  __int128 v284; // [rsp+670h] [rbp-E8h]
  const WCHAR *v285; // [rsp+680h] [rbp-D8h]
  __int64 v286; // [rsp+688h] [rbp-D0h]
  const WCHAR *v287; // [rsp+690h] [rbp-C8h]
  __int64 v288; // [rsp+698h] [rbp-C0h]
  __int128 v289; // [rsp+6A0h] [rbp-B8h]
  __int128 v290; // [rsp+6B0h] [rbp-A8h]
  __int64 v291; // [rsp+6C0h] [rbp-98h]
  _QWORD *v292; // [rsp+6C8h] [rbp-90h]
  char v293; // [rsp+6D0h] [rbp-88h]
  _QWORD v294[3]; // [rsp+6D8h] [rbp-80h] BYREF
  unsigned __int64 v295; // [rsp+6F0h] [rbp-68h]
  _WORD v296[8]; // [rsp+6F8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+708h] [rbp-50h]
  int v298; // [rsp+718h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+758h] [rbp+0h]

  v291 = -2LL;
  v150 = a2;
  v105[0] = 0;
  v113 = 0;
  *(_QWORD *)&v111 = a1;
  *((_QWORD *)&v111 + 1) = v105;
  v114 = v111;
  v115 = &v113;
  v116 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v296[0] = 0;
  v298 = 0;
  v102[0] = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  std::wstring::wstring((__int64)v294);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v294, 1);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix((__int64)v294, v4);
  v5 = v294;
  if ( v295 >= 8 )
    v5 = (_QWORD *)v294[0];
  *(_QWORD *)&v149 = v5;
  *((_QWORD *)&v149 + 1) = v294[2];
  v167 = v149;
  if ( !(unsigned int)Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, &v167, v105, &v110) )
  {
    *a2 = v105[0];
    std::wstring::_Tidy_deallocate((__int64)v294);
    std::vector<std::wstring>::_Tidy((__int64 *)&v111);
    std::wstring::_Tidy_deallocate((__int64)v296);
    v116 = 0;
    lambda_3405c9a2f90c214736d19e0e79d00040_::operator()(&v114);
    return a2;
  }
  if ( v110 == -1 )
  {
    if ( *(_BYTE *)(a1 + 120) )
      *a2 = 1;
    else
      *a2 = 0;
    std::wstring::_Tidy_deallocate((__int64)v294);
    std::vector<std::wstring>::_Tidy((__int64 *)&v111);
    std::wstring::_Tidy_deallocate((__int64)v296);
    v116 = 0;
    lambda_3405c9a2f90c214736d19e0e79d00040_::operator()(&v114);
    return a2;
  }
  if ( (v110 & 0x10) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      92LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80070057LL);
  if ( !IsPicRetrieveFileInfoPresent() )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      97LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)0x80004001LL);
    *a2 = 2;
    std::wstring::_Tidy_deallocate((__int64)v294);
    std::vector<std::wstring>::_Tidy((__int64 *)&v111);
    std::wstring::_Tidy_deallocate((__int64)v296);
    v116 = 0;
    lambda_3405c9a2f90c214736d19e0e79d00040_::operator()(&v114);
    return a2;
  }
  v7 = v294;
  if ( v295 >= 8 )
    v7 = (_QWORD *)v294[0];
  FileInfo = PicRetrieveFileInfo(v7, 16LL, v102);
  if ( FileInfo < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      101LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
      (const char *)(unsigned int)FileInfo);
  v292 = v102;
  v9 = 1;
  v293 = 1;
  v10 = *(_QWORD **)(a1 + 88);
  v11 = (_QWORD *)*v10;
  *(_QWORD *)&v149 = *v10;
  v12 = (const char *)v105[0];
  while ( 1 )
  {
    v13 = -1LL;
    if ( v11 == v10 )
      break;
    v14 = v11 + 4;
    if ( !*(_BYTE *)(a1 + 104) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        109LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        v12);
      __debugbreak();
    }
    v15 = *(_DWORD *)(a1 + 108);
    if ( v15 <= 7 )
    {
      if ( v15 == 7 )
      {
        v61 = *(_QWORD *)(v102[0] + 32LL);
        *(_QWORD *)&v218 = v61;
        v62 = -1LL;
        do
          ++v62;
        while ( *(_WORD *)(v61 + 2 * v62) );
        *((_QWORD *)&v218 + 1) = v62;
        v103 = v218;
        v63 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v61, &v103, &v111, v12);
        if ( v63 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            133LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
            (const char *)(unsigned int)v63);
        v219 = &pwsz;
        v220 = 0LL;
        v103 = (unsigned __int64)&pwsz;
        v221 = &pwsz;
        v222 = 0LL;
        v106 = (unsigned __int64)&pwsz;
        v64 = v14;
        if ( v14[3] >= 8uLL )
          v64 = (_QWORD *)*v14;
        v65 = v14[2];
        *(_QWORD *)&v223 = v64;
        *((_QWORD *)&v223 + 1) = v65;
        v107 = v223;
        v224 = &pwsz;
        v225 = 0LL;
        v108 = (unsigned __int64)&pwsz;
        v226 = &pwsz;
        v227 = 0LL;
        v109 = (unsigned __int64)&pwsz;
        v66 = (_QWORD *)std::vector<Microsoft::Diagnostics::AggregateField>::at(&v111, 2uLL);
        v67 = v66;
        if ( v66[3] >= 8uLL )
          v67 = (_QWORD *)*v66;
        v68 = v66[2];
        *(_QWORD *)&v228 = v67;
        *((_QWORD *)&v228 + 1) = v68;
        v42 = v228;
        LOBYTE(v155) = 0;
        v156 = 0;
        LOBYTE(v153) = 0;
        v154 = 0;
        v101 = *(_QWORD *)(a1 + 112);
        v100 = 8;
        v99 = &v103;
        v43 = v155;
        v31 = v153;
      }
      else
      {
        v16 = v15 - 1;
        if ( v16 )
        {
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
                  if ( v20 == 1 )
                  {
                    v21 = *(_QWORD *)(v102[0] + 32LL);
                    *(_QWORD *)&v279 = v21;
                    v22 = -1LL;
                    do
                      ++v22;
                    while ( *(_WORD *)(v21 + 2 * v22) );
                    *((_QWORD *)&v279 + 1) = v22;
                    v104 = v279;
                    v23 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v21, &v104, &v111, v12);
                    if ( v23 < 0 )
                      wil::details::in1diag3::Throw_Hr(
                        retaddr,
                        129LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                        (const char *)(unsigned int)v23);
                    v280 = &pwsz;
                    v281 = 0LL;
                    v104 = (unsigned __int64)&pwsz;
                    v282 = &pwsz;
                    v283 = 0LL;
                    v109 = (unsigned __int64)&pwsz;
                    v24 = v14;
                    if ( v14[3] >= 8uLL )
                      v24 = (_QWORD *)*v14;
                    v25 = v14[2];
                    *(_QWORD *)&v284 = v24;
                    *((_QWORD *)&v284 + 1) = v25;
                    v108 = v284;
                    v285 = &pwsz;
                    v286 = 0LL;
                    v107 = (unsigned __int64)&pwsz;
                    v287 = &pwsz;
                    v288 = 0LL;
                    v106 = (unsigned __int64)&pwsz;
                    v26 = (_QWORD *)std::vector<Microsoft::Diagnostics::AggregateField>::at(&v111, 1uLL);
                    v27 = v26;
                    if ( v26[3] >= 8uLL )
                      v27 = (_QWORD *)*v26;
                    v28 = v26[2];
                    *(_QWORD *)&v289 = v27;
                    *((_QWORD *)&v289 + 1) = v28;
                    v103 = v289;
                    LOBYTE(v117) = 0;
                    v118 = 0;
                    LOBYTE(v119) = 0;
                    v120 = 0;
                    v101 = *(_QWORD *)(a1 + 112);
                    v100 = 8;
                    v99 = &v104;
                    v98 = v117;
                    v97 = &v109;
                    v29 = &v108;
                    v30 = &v107;
                    v31 = v119;
                    v32 = &v106;
                    v33 = &v103;
                    goto LABEL_59;
                  }
LABEL_84:
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    153LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                    (const char *)0x80004005LL);
LABEL_85:
                  v229 = &pwsz;
                  v230 = 0LL;
                  v103 = (unsigned __int64)&pwsz;
                  v231 = &pwsz;
                  v232 = 0LL;
                  v106 = (unsigned __int64)&pwsz;
                  v73 = v14;
                  if ( v14[3] >= 8uLL )
                    v73 = (_QWORD *)*v14;
                  v74 = v14[2];
                  *(_QWORD *)&v233 = v73;
                  *((_QWORD *)&v233 + 1) = v74;
                  v107 = v233;
                  v234 = &pwsz;
                  v235 = 0LL;
                  v108 = (unsigned __int64)&pwsz;
                  v236 = &pwsz;
                  v237 = 0LL;
                  v109 = (unsigned __int64)&pwsz;
                  v75 = *(_QWORD *)(v102[0] + 64LL);
                  *(_QWORD *)&v238 = v75;
                  v76 = v13;
                  do
                    ++v76;
                  while ( *(_WORD *)(v75 + 2 * v76) );
                  *((_QWORD *)&v238 + 1) = v76;
                  v42 = v238;
                  LOBYTE(v151) = 0;
                  v152 = 0;
                  LOBYTE(v165) = 0;
                  v166 = 0;
                  v101 = *(_QWORD *)(a1 + 112);
                  v100 = v9;
                  v99 = &v103;
                  v43 = v151;
                  v31 = v165;
                }
                else
                {
                  v34 = *(_QWORD *)(v102[0] + 32LL);
                  *(_QWORD *)&v290 = v34;
                  v35 = -1LL;
                  do
                    ++v35;
                  while ( *(_WORD *)(v34 + 2 * v35) );
                  *((_QWORD *)&v290 + 1) = v35;
                  v103 = v290;
                  v36 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v34, &v103, &v111, v12);
                  if ( v36 < 0 )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      125LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
                      (const char *)(unsigned int)v36);
                  v168 = &pwsz;
                  v169 = 0LL;
                  v103 = (unsigned __int64)&pwsz;
                  v170 = &pwsz;
                  v171 = 0LL;
                  v106 = (unsigned __int64)&pwsz;
                  v37 = v14;
                  if ( v14[3] >= 8uLL )
                    v37 = (_QWORD *)*v14;
                  v38 = v14[2];
                  *(_QWORD *)&v172 = v37;
                  *((_QWORD *)&v172 + 1) = v38;
                  v107 = v172;
                  v173 = &pwsz;
                  v174 = 0LL;
                  v108 = (unsigned __int64)&pwsz;
                  v175 = &pwsz;
                  v176 = 0LL;
                  v109 = (unsigned __int64)&pwsz;
                  v39 = (_QWORD *)std::vector<Microsoft::Diagnostics::AggregateField>::at(&v111, 0LL);
                  v40 = v39;
                  if ( v39[3] >= 8uLL )
                    v40 = (_QWORD *)*v39;
                  v41 = v39[2];
                  *(_QWORD *)&v177 = v40;
                  *((_QWORD *)&v177 + 1) = v41;
                  v42 = v177;
                  LOBYTE(v121) = 0;
                  v122 = 0;
                  LOBYTE(v123) = 0;
                  v124 = 0;
                  v101 = *(_QWORD *)(a1 + 112);
                  v100 = 8;
                  v99 = &v103;
                  v43 = v121;
                  v31 = v123;
                }
              }
              else
              {
                v178 = &pwsz;
                v179 = 0LL;
                v103 = (unsigned __int64)&pwsz;
                v180 = &pwsz;
                v181 = 0LL;
                v106 = (unsigned __int64)&pwsz;
                v44 = v11 + 4;
                if ( v11[7] >= 8uLL )
                  v44 = (_QWORD *)*v14;
                v45 = v11[6];
                *(_QWORD *)&v182 = v44;
                *((_QWORD *)&v182 + 1) = v45;
                v107 = v182;
                v183 = &pwsz;
                v184 = 0LL;
                v108 = (unsigned __int64)&pwsz;
                v185 = &pwsz;
                v186 = 0LL;
                v109 = (unsigned __int64)&pwsz;
                v46 = *(_QWORD *)(v102[0] + 24LL);
                *(_QWORD *)&v187 = v46;
                v47 = -1LL;
                do
                  ++v47;
                while ( *(_WORD *)(v46 + 2 * v47) );
                *((_QWORD *)&v187 + 1) = v47;
                v42 = v187;
                LOBYTE(v125) = 0;
                v126 = 0;
                LOBYTE(v127) = 0;
                v128 = 0;
                v101 = *(_QWORD *)(a1 + 112);
                v100 = v9;
                v99 = &v103;
                v43 = v125;
                v31 = v127;
              }
            }
            else
            {
              v188 = &pwsz;
              v189 = 0LL;
              v103 = (unsigned __int64)&pwsz;
              v190 = &pwsz;
              v191 = 0LL;
              v106 = (unsigned __int64)&pwsz;
              v48 = v11 + 4;
              if ( v11[7] >= 8uLL )
                v48 = (_QWORD *)*v14;
              v49 = v11[6];
              *(_QWORD *)&v192 = v48;
              *((_QWORD *)&v192 + 1) = v49;
              v107 = v192;
              v193 = &pwsz;
              v194 = 0LL;
              v108 = (unsigned __int64)&pwsz;
              v195 = &pwsz;
              v196 = 0LL;
              v109 = (unsigned __int64)&pwsz;
              v50 = *(_QWORD *)(v102[0] + 16LL);
              *(_QWORD *)&v197 = v50;
              v51 = -1LL;
              do
                ++v51;
              while ( *(_WORD *)(v50 + 2 * v51) );
              *((_QWORD *)&v197 + 1) = v51;
              v42 = v197;
              LOBYTE(v129) = 0;
              v130 = 0;
              LOBYTE(v131) = 0;
              v132 = 0;
              v101 = *(_QWORD *)(a1 + 112);
              v100 = v9;
              v99 = &v103;
              v43 = v129;
              v31 = v131;
            }
          }
          else
          {
            v198 = &pwsz;
            v199 = 0LL;
            v103 = (unsigned __int64)&pwsz;
            v200 = &pwsz;
            v201 = 0LL;
            v106 = (unsigned __int64)&pwsz;
            v53 = v11 + 4;
            if ( v11[7] >= 8uLL )
              v53 = (_QWORD *)*v14;
            v54 = v11[6];
            *(_QWORD *)&v202 = v53;
            *((_QWORD *)&v202 + 1) = v54;
            v107 = v202;
            v203 = &pwsz;
            v204 = 0LL;
            v108 = (unsigned __int64)&pwsz;
            v205 = &pwsz;
            v206 = 0LL;
            v109 = (unsigned __int64)&pwsz;
            v55 = *(_QWORD *)(v102[0] + 8LL);
            *(_QWORD *)&v207 = v55;
            v56 = -1LL;
            do
              ++v56;
            while ( *(_WORD *)(v55 + 2 * v56) );
            *((_QWORD *)&v207 + 1) = v56;
            v42 = v207;
            LOBYTE(v163) = 0;
            v164 = 0;
            LOBYTE(v161) = 0;
            v162 = 0;
            v101 = *(_QWORD *)(a1 + 112);
            v100 = v9;
            v99 = &v103;
            v43 = v163;
            v31 = v161;
          }
        }
        else
        {
          v208 = &pwsz;
          v209 = 0LL;
          v103 = (unsigned __int64)&pwsz;
          v210 = &pwsz;
          v211 = 0LL;
          v106 = (unsigned __int64)&pwsz;
          v57 = v11 + 4;
          if ( v11[7] >= 8uLL )
            v57 = (_QWORD *)*v14;
          v58 = v11[6];
          *(_QWORD *)&v212 = v57;
          *((_QWORD *)&v212 + 1) = v58;
          v107 = v212;
          v213 = &pwsz;
          v214 = 0LL;
          v108 = (unsigned __int64)&pwsz;
          v215 = &pwsz;
          v216 = 0LL;
          v109 = (unsigned __int64)&pwsz;
          v59 = *(_QWORD *)v102[0];
          *(_QWORD *)&v217 = *(_QWORD *)v102[0];
          v60 = -1LL;
          do
            ++v60;
          while ( *(_WORD *)(v59 + 2 * v60) );
          *((_QWORD *)&v217 + 1) = v60;
          v42 = v217;
          LOBYTE(v159) = 0;
          v160 = 0;
          LOBYTE(v157) = 0;
          v158 = 0;
          v101 = *(_QWORD *)(a1 + 112);
          v100 = v9;
          v99 = &v103;
          v43 = v159;
          v31 = v157;
        }
      }
      goto LABEL_58;
    }
    v69 = v15 - 8;
    if ( v69 )
    {
      v70 = v69 - 1;
      if ( v70 )
      {
        v71 = v70 - 1;
        if ( v71 )
        {
          v72 = v71 - 1;
          if ( v72 )
          {
            if ( v72 != 1 )
              goto LABEL_84;
            goto LABEL_85;
          }
          v239 = &pwsz;
          v240 = 0LL;
          v103 = (unsigned __int64)&pwsz;
          v241 = &pwsz;
          v242 = 0LL;
          v106 = (unsigned __int64)&pwsz;
          v77 = v11 + 4;
          if ( v11[7] >= 8uLL )
            v77 = (_QWORD *)*v14;
          v78 = v11[6];
          *(_QWORD *)&v243 = v77;
          *((_QWORD *)&v243 + 1) = v78;
          v107 = v243;
          v244 = &pwsz;
          v245 = 0LL;
          v108 = (unsigned __int64)&pwsz;
          v246 = &pwsz;
          v247 = 0LL;
          v109 = (unsigned __int64)&pwsz;
          v79 = *(_QWORD *)(v102[0] + 56LL);
          *(_QWORD *)&v248 = v79;
          v80 = -1LL;
          do
            ++v80;
          while ( *(_WORD *)(v79 + 2 * v80) );
          *((_QWORD *)&v248 + 1) = v80;
          v42 = v248;
          LOBYTE(v133) = 0;
          v134 = 0;
          LOBYTE(v135) = 0;
          v136 = 0;
          v101 = *(_QWORD *)(a1 + 112);
          v100 = v9;
          v99 = &v103;
          v43 = v133;
          v31 = v135;
        }
        else
        {
          v249 = &pwsz;
          v250 = 0LL;
          v103 = (unsigned __int64)&pwsz;
          v251 = &pwsz;
          v252 = 0LL;
          v106 = (unsigned __int64)&pwsz;
          v81 = v11 + 4;
          if ( v11[7] >= 8uLL )
            v81 = (_QWORD *)*v14;
          v82 = v11[6];
          *(_QWORD *)&v253 = v81;
          *((_QWORD *)&v253 + 1) = v82;
          v107 = v253;
          v254 = &pwsz;
          v255 = 0LL;
          v108 = (unsigned __int64)&pwsz;
          v256 = &pwsz;
          v257 = 0LL;
          v109 = (unsigned __int64)&pwsz;
          v83 = *(_QWORD *)(v102[0] + 48LL);
          *(_QWORD *)&v258 = v83;
          v84 = -1LL;
          do
            ++v84;
          while ( *(_WORD *)(v83 + 2 * v84) );
          *((_QWORD *)&v258 + 1) = v84;
          v42 = v258;
          LOBYTE(v137) = 0;
          v138 = 0;
          LOBYTE(v139) = 0;
          v140 = 0;
          v101 = *(_QWORD *)(a1 + 112);
          v100 = v9;
          v99 = &v103;
          v43 = v137;
          v31 = v139;
        }
      }
      else
      {
        v259 = &pwsz;
        v260 = 0LL;
        v103 = (unsigned __int64)&pwsz;
        v261 = &pwsz;
        v262 = 0LL;
        v106 = (unsigned __int64)&pwsz;
        v85 = v11 + 4;
        if ( v11[7] >= 8uLL )
          v85 = (_QWORD *)*v14;
        v86 = v11[6];
        *(_QWORD *)&v263 = v85;
        *((_QWORD *)&v263 + 1) = v86;
        v107 = v263;
        v264 = &pwsz;
        v265 = 0LL;
        v108 = (unsigned __int64)&pwsz;
        v266 = &pwsz;
        v267 = 0LL;
        v109 = (unsigned __int64)&pwsz;
        v87 = *(_QWORD *)(v102[0] + 40LL);
        *(_QWORD *)&v268 = v87;
        v88 = -1LL;
        do
          ++v88;
        while ( *(_WORD *)(v87 + 2 * v88) );
        *((_QWORD *)&v268 + 1) = v88;
        v42 = v268;
        LOBYTE(v141) = 0;
        v142 = 0;
        LOBYTE(v143) = 0;
        v144 = 0;
        v101 = *(_QWORD *)(a1 + 112);
        v100 = v9;
        v99 = &v103;
        v43 = v141;
        v31 = v143;
      }
LABEL_58:
      v98 = v43;
      v97 = &v106;
      v29 = &v107;
      v30 = &v108;
      v104 = v42;
      v32 = &v109;
      v33 = &v104;
LABEL_59:
      v52 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
              (_DWORD)v33,
              (_DWORD)v32,
              v31,
              (_DWORD)v30,
              (__int64)v29,
              (__int64)v97,
              v98,
              (__int64)v99,
              v100,
              v101);
      goto LABEL_114;
    }
    v89 = *(_QWORD *)(v102[0] + 32LL);
    *(_QWORD *)&v269 = v89;
    v90 = -1LL;
    do
      ++v90;
    while ( *(_WORD *)(v89 + 2 * v90) );
    *((_QWORD *)&v269 + 1) = v90;
    v103 = v269;
    v91 = Microsoft::Diagnostics::PicFileInfoFilterDef::ParseVersionString(v89, &v103, &v111, v12);
    if ( v91 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        137LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
        (const char *)(unsigned int)v91);
    v270 = &pwsz;
    v271 = 0LL;
    v103 = (unsigned __int64)&pwsz;
    v272 = &pwsz;
    v273 = 0LL;
    v106 = (unsigned __int64)&pwsz;
    v92 = v14;
    if ( v14[3] >= 8uLL )
      v92 = (_QWORD *)*v14;
    v93 = v14[2];
    *(_QWORD *)&v274 = v92;
    *((_QWORD *)&v274 + 1) = v93;
    v107 = v274;
    v275 = &pwsz;
    v276 = 0LL;
    v108 = (unsigned __int64)&pwsz;
    v277 = &pwsz;
    v278 = 0LL;
    v109 = (unsigned __int64)&pwsz;
    v94 = (_QWORD *)std::vector<Microsoft::Diagnostics::AggregateField>::at(&v111, 3uLL);
    v95 = v94;
    if ( v94[3] >= 8uLL )
      v95 = (_QWORD *)*v94;
    v96 = v94[2];
    *(_QWORD *)&v167 = v95;
    *((_QWORD *)&v167 + 1) = v96;
    v104 = v167;
    LOBYTE(v145) = 0;
    v146 = 0;
    LOBYTE(v147) = 0;
    v148 = 0;
    v52 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
            (unsigned int)&v104,
            (unsigned int)&v109,
            v147,
            (unsigned int)&v108,
            (__int64)&v107,
            (__int64)&v106,
            v145,
            (__int64)&v103,
            8,
            *(_QWORD *)(a1 + 112));
LABEL_114:
    LODWORD(v12) = *Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(&v110, v52, *(_QWORD *)(a1 + 112));
    v105[0] = (unsigned int)v12;
    LOBYTE(v9) = 1;
    if ( (_DWORD)v12 == 1 )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v149);
    v11 = (_QWORD *)v149;
  }
  *a2 = (_DWORD)v12;
  if ( (_BYTE)v9 )
    PicFreeFileInfo(v102[0]);
  std::wstring::_Tidy_deallocate((__int64)v294);
  std::vector<std::wstring>::_Tidy((__int64 *)&v111);
  std::wstring::_Tidy_deallocate((__int64)v296);
  v116 = 0;
  lambda_3405c9a2f90c214736d19e0e79d00040_::operator()(&v114);
  return a2;
}
