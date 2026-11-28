/*
 * XREFs of ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180048254
 * Callers:
 *     ?TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18004AA10 (-TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     _alloca_probe @ 0x18002E100 (_alloca_probe.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x180046D20 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x180046DF4 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x180046F9C (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180047070 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x180047C2C (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x180047E24 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180047FE0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A994 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x18004A9C0 (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=5
__int64 Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck(void)
{
  char v0; // bl
  int v1; // eax
  void *v2; // rcx
  __int64 v3; // r9
  NTSTATUS BootStatusDataFile; // eax
  __int64 result; // rax
  int BootStatusItem; // eax
  unsigned int v7; // edi
  NTSTATUS v8; // eax
  void *v9; // rcx
  unsigned int v10; // ebx
  const char *v11; // r9
  unsigned int v12; // edi
  int v13; // eax
  void *v14; // rcx
  unsigned int v15; // ebx
  int v16; // eax
  unsigned int v17; // ebx
  NTSTATUS SystemBootStatus; // eax
  unsigned int v19; // ebx
  NTSTATUS v20; // eax
  unsigned int v21; // ebx
  NTSTATUS v22; // eax
  unsigned int v23; // ebx
  bool v24; // bl
  void *v25; // rcx
  __int64 v26; // r9
  int v27; // eax
  char v28; // cl
  unsigned int v29; // edi
  unsigned int v30; // r14d
  _OWORD *v31; // rbx
  _DWORD *v32; // r13
  void *v33; // rcx
  char v34; // r12
  __int64 v35; // rcx
  unsigned int v36; // r15d
  unsigned int v37; // esi
  void *v38; // rcx
  __int64 v39; // r9
  char v40; // al
  NTSTATUS v41; // eax
  char v42; // cl
  char v43; // al
  unsigned int v44; // edi
  void *v45; // rcx
  int OutputBufferLength; // [rsp+20h] [rbp-12D8h]
  int OutputBufferLengtha; // [rsp+20h] [rbp-12D8h]
  int OutputBufferLengthd; // [rsp+20h] [rbp-12D8h]
  int OutputBufferLengthb; // [rsp+20h] [rbp-12D8h]
  int OutputBufferLengthc; // [rsp+20h] [rbp-12D8h]
  char v51; // [rsp+40h] [rbp-12B8h] BYREF
  char OutputBuffer; // [rsp+41h] [rbp-12B7h] BYREF
  char v53; // [rsp+42h] [rbp-12B6h] BYREF
  char v54; // [rsp+43h] [rbp-12B5h] BYREF
  char v55; // [rsp+44h] [rbp-12B4h] BYREF
  bool v56; // [rsp+45h] [rbp-12B3h] BYREF
  bool v57; // [rsp+46h] [rbp-12B2h] BYREF
  char v58; // [rsp+47h] [rbp-12B1h] BYREF
  char v59; // [rsp+48h] [rbp-12B0h] BYREF
  char v60; // [rsp+49h] [rbp-12AFh] BYREF
  bool v61; // [rsp+4Ah] [rbp-12AEh] BYREF
  bool v62; // [rsp+4Bh] [rbp-12ADh] BYREF
  char v63; // [rsp+4Ch] [rbp-12ACh] BYREF
  char v64; // [rsp+4Dh] [rbp-12ABh] BYREF
  char v65; // [rsp+4Eh] [rbp-12AAh] BYREF
  char v66; // [rsp+4Fh] [rbp-12A9h] BYREF
  bool v67; // [rsp+50h] [rbp-12A8h] BYREF
  char v68; // [rsp+51h] [rbp-12A7h] BYREF
  bool v69; // [rsp+52h] [rbp-12A6h] BYREF
  char v70; // [rsp+53h] [rbp-12A5h] BYREF
  _BYTE v71[4]; // [rsp+54h] [rbp-12A4h] BYREF
  unsigned int v72; // [rsp+58h] [rbp-12A0h] BYREF
  __int64 InputBuffer; // [rsp+60h] [rbp-1298h] BYREF
  unsigned int v74; // [rsp+68h] [rbp-1290h] BYREF
  unsigned int v75; // [rsp+6Ch] [rbp-128Ch] BYREF
  int v76; // [rsp+70h] [rbp-1288h] BYREF
  __int64 v77; // [rsp+78h] [rbp-1280h] BYREF
  unsigned int v78; // [rsp+80h] [rbp-1278h] BYREF
  int v79; // [rsp+84h] [rbp-1274h] BYREF
  int v80; // [rsp+88h] [rbp-1270h] BYREF
  int v81; // [rsp+8Ch] [rbp-126Ch] BYREF
  unsigned int v82[2]; // [rsp+90h] [rbp-1268h] BYREF
  unsigned int v83; // [rsp+98h] [rbp-1260h] BYREF
  DWORD v84[2]; // [rsp+A0h] [rbp-1258h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-1250h] BYREF
  __m128i v86; // [rsp+B0h] [rbp-1248h]
  __m128i v87; // [rsp+C0h] [rbp-1238h]
  __int128 v88; // [rsp+D0h] [rbp-1228h]
  __int128 v89; // [rsp+E0h] [rbp-1218h]
  int v90; // [rsp+F0h] [rbp-1208h] BYREF
  __int64 v91; // [rsp+F4h] [rbp-1204h] BYREF
  __int64 v92; // [rsp+FCh] [rbp-11FCh] BYREF
  __int64 v93; // [rsp+104h] [rbp-11F4h] BYREF
  __int64 v94; // [rsp+10Ch] [rbp-11ECh] BYREF
  __m128i v95; // [rsp+120h] [rbp-11D8h]
  __m128i v96; // [rsp+130h] [rbp-11C8h]
  __int128 v97; // [rsp+140h] [rbp-11B8h]
  __int128 v98; // [rsp+150h] [rbp-11A8h]
  __m128i v99; // [rsp+160h] [rbp-1198h]
  __m128i v100; // [rsp+170h] [rbp-1188h]
  __m128i v101; // [rsp+180h] [rbp-1178h]
  __m128i v102; // [rsp+190h] [rbp-1168h]
  __m128i v103; // [rsp+1A0h] [rbp-1158h]
  __m128i v104; // [rsp+1B0h] [rbp-1148h]
  __m128i v105; // [rsp+1C0h] [rbp-1138h]
  __m128i v106; // [rsp+1D0h] [rbp-1128h]
  __m128i v107; // [rsp+1E0h] [rbp-1118h]
  __m128i v108; // [rsp+1F0h] [rbp-1108h]
  __m128i v109; // [rsp+200h] [rbp-10F8h]
  __m128i v110; // [rsp+210h] [rbp-10E8h]
  __m128i v111; // [rsp+220h] [rbp-10D8h]
  __m128i v112; // [rsp+230h] [rbp-10C8h]
  __m128i v113; // [rsp+240h] [rbp-10B8h]
  __m128i v114; // [rsp+250h] [rbp-10A8h]
  __m128i v115; // [rsp+260h] [rbp-1098h]
  __m128i v116; // [rsp+270h] [rbp-1088h]
  __m128i v117; // [rsp+280h] [rbp-1078h]
  __m128i v118; // [rsp+290h] [rbp-1068h]
  __m128i v119; // [rsp+2A0h] [rbp-1058h]
  __m128i v120; // [rsp+2B0h] [rbp-1048h]
  __m128i v121; // [rsp+2C0h] [rbp-1038h]
  __m128i v122; // [rsp+2D0h] [rbp-1028h]
  __m128i v123; // [rsp+2E0h] [rbp-1018h]
  __m128i v124; // [rsp+2F0h] [rbp-1008h]
  __m128i v125; // [rsp+300h] [rbp-FF8h]
  __m128i v126; // [rsp+310h] [rbp-FE8h]
  __m128i v127; // [rsp+320h] [rbp-FD8h]
  __m128i v128; // [rsp+330h] [rbp-FC8h]
  __m128i v129; // [rsp+340h] [rbp-FB8h]
  __m128i v130; // [rsp+350h] [rbp-FA8h]
  __m128i v131; // [rsp+360h] [rbp-F98h]
  __m128i v132; // [rsp+370h] [rbp-F88h]
  __m128i v133; // [rsp+380h] [rbp-F78h]
  __m128i v134; // [rsp+390h] [rbp-F68h]
  __m128i v135; // [rsp+3A0h] [rbp-F58h]
  __m128i v136; // [rsp+3B0h] [rbp-F48h]
  __m128i v137; // [rsp+3C0h] [rbp-F38h]
  __m128i v138; // [rsp+3D0h] [rbp-F28h]
  __m128i v139; // [rsp+3E0h] [rbp-F18h]
  __m128i v140; // [rsp+3F0h] [rbp-F08h]
  __m128i v141; // [rsp+400h] [rbp-EF8h]
  __m128i v142; // [rsp+410h] [rbp-EE8h]
  __m128i v143; // [rsp+420h] [rbp-ED8h]
  __m128i v144; // [rsp+430h] [rbp-EC8h]
  __m128i v145; // [rsp+440h] [rbp-EB8h]
  __m128i v146; // [rsp+450h] [rbp-EA8h]
  __m128i v147; // [rsp+460h] [rbp-E98h]
  __m128i v148; // [rsp+470h] [rbp-E88h]
  __m128i v149; // [rsp+480h] [rbp-E78h]
  __m128i v150; // [rsp+490h] [rbp-E68h]
  __m128i v151; // [rsp+4A0h] [rbp-E58h]
  __m128i v152; // [rsp+4B0h] [rbp-E48h]
  __m128i v153; // [rsp+4C0h] [rbp-E38h]
  __m128i v154; // [rsp+4D0h] [rbp-E28h]
  __m128i v155; // [rsp+4E0h] [rbp-E18h]
  __m128i v156; // [rsp+4F0h] [rbp-E08h]
  __m128i v157; // [rsp+500h] [rbp-DF8h]
  __int64 v158; // [rsp+510h] [rbp-DE8h]
  _OWORD *v159; // [rsp+518h] [rbp-DE0h]
  __int128 v160; // [rsp+520h] [rbp-DD8h] BYREF
  __m128i v161; // [rsp+530h] [rbp-DC8h] BYREF
  __m128i v162; // [rsp+540h] [rbp-DB8h] BYREF
  __int128 v163; // [rsp+550h] [rbp-DA8h] BYREF
  __m128i v164; // [rsp+560h] [rbp-D98h] BYREF
  __m128i v165; // [rsp+570h] [rbp-D88h] BYREF
  int v166[4]; // [rsp+580h] [rbp-D78h] BYREF
  int v167[4]; // [rsp+590h] [rbp-D68h] BYREF
  __int128 v168; // [rsp+5A0h] [rbp-D58h] BYREF
  __int128 v169; // [rsp+5B0h] [rbp-D48h] BYREF
  __int128 v170; // [rsp+5C0h] [rbp-D38h] BYREF
  __m128i v171; // [rsp+5D0h] [rbp-D28h] BYREF
  __m128i v172; // [rsp+5E0h] [rbp-D18h] BYREF
  __m128i v173; // [rsp+5F0h] [rbp-D08h] BYREF
  __m128i v174; // [rsp+600h] [rbp-CF8h] BYREF
  __m128i v175; // [rsp+610h] [rbp-CE8h] BYREF
  __m128i v176; // [rsp+620h] [rbp-CD8h] BYREF
  __m128i v177; // [rsp+630h] [rbp-CC8h] BYREF
  __m128i v178; // [rsp+640h] [rbp-CB8h] BYREF
  __m128i v179; // [rsp+650h] [rbp-CA8h] BYREF
  __m128i v180; // [rsp+660h] [rbp-C98h] BYREF
  __m128i v181; // [rsp+670h] [rbp-C88h] BYREF
  __m128i v182; // [rsp+680h] [rbp-C78h] BYREF
  __m128i v183; // [rsp+690h] [rbp-C68h] BYREF
  __m128i v184; // [rsp+6A0h] [rbp-C58h] BYREF
  __m128i v185; // [rsp+6B0h] [rbp-C48h] BYREF
  __m128i v186; // [rsp+6C0h] [rbp-C38h] BYREF
  __m128i v187; // [rsp+6D0h] [rbp-C28h] BYREF
  __m128i v188; // [rsp+6E0h] [rbp-C18h] BYREF
  __m128i v189; // [rsp+6F0h] [rbp-C08h] BYREF
  __m128i v190; // [rsp+700h] [rbp-BF8h] BYREF
  __m128i v191; // [rsp+710h] [rbp-BE8h] BYREF
  __m128i v192; // [rsp+720h] [rbp-BD8h] BYREF
  __m128i v193; // [rsp+730h] [rbp-BC8h] BYREF
  __m128i v194; // [rsp+740h] [rbp-BB8h] BYREF
  __m128i v195; // [rsp+750h] [rbp-BA8h] BYREF
  __m128i v196; // [rsp+760h] [rbp-B98h] BYREF
  __m128i v197; // [rsp+770h] [rbp-B88h] BYREF
  __m128i v198; // [rsp+780h] [rbp-B78h] BYREF
  __m128i v199; // [rsp+790h] [rbp-B68h] BYREF
  __m128i v200; // [rsp+7A0h] [rbp-B58h] BYREF
  __m128i v201; // [rsp+7B0h] [rbp-B48h] BYREF
  __m128i v202; // [rsp+7C0h] [rbp-B38h] BYREF
  __m128i v203; // [rsp+7D0h] [rbp-B28h] BYREF
  __m128i v204; // [rsp+7E0h] [rbp-B18h] BYREF
  __m128i v205; // [rsp+7F0h] [rbp-B08h] BYREF
  __m128i v206; // [rsp+800h] [rbp-AF8h] BYREF
  __m128i v207; // [rsp+810h] [rbp-AE8h] BYREF
  __m128i v208; // [rsp+820h] [rbp-AD8h] BYREF
  __m128i v209; // [rsp+830h] [rbp-AC8h] BYREF
  __m128i v210; // [rsp+840h] [rbp-AB8h] BYREF
  __m128i v211; // [rsp+850h] [rbp-AA8h] BYREF
  __m128i v212; // [rsp+860h] [rbp-A98h] BYREF
  __m128i v213; // [rsp+870h] [rbp-A88h] BYREF
  __m128i v214; // [rsp+880h] [rbp-A78h] BYREF
  __m128i v215; // [rsp+890h] [rbp-A68h] BYREF
  __m128i v216; // [rsp+8A0h] [rbp-A58h] BYREF
  __m128i v217; // [rsp+8B0h] [rbp-A48h] BYREF
  __m128i v218; // [rsp+8C0h] [rbp-A38h] BYREF
  __m128i v219; // [rsp+8D0h] [rbp-A28h] BYREF
  __m128i v220; // [rsp+8E0h] [rbp-A18h] BYREF
  __m128i v221; // [rsp+8F0h] [rbp-A08h] BYREF
  __m128i v222; // [rsp+900h] [rbp-9F8h] BYREF
  __m128i v223; // [rsp+910h] [rbp-9E8h] BYREF
  __m128i v224; // [rsp+920h] [rbp-9D8h] BYREF
  __m128i v225; // [rsp+930h] [rbp-9C8h] BYREF
  __m128i v226; // [rsp+940h] [rbp-9B8h] BYREF
  __m128i v227; // [rsp+950h] [rbp-9A8h] BYREF
  __m128i v228; // [rsp+960h] [rbp-998h] BYREF
  __m128i v229; // [rsp+970h] [rbp-988h] BYREF
  __m128i v230; // [rsp+980h] [rbp-978h] BYREF
  __m128i v231; // [rsp+990h] [rbp-968h] BYREF
  __int128 v232; // [rsp+9A0h] [rbp-958h] BYREF
  _OWORD v233[2]; // [rsp+9B0h] [rbp-948h] BYREF
  _OWORD v234[2]; // [rsp+9D0h] [rbp-928h] BYREF
  _OWORD v235[2]; // [rsp+9F0h] [rbp-908h] BYREF
  _OWORD v236[3]; // [rsp+A10h] [rbp-8E8h] BYREF
  _OWORD v237[3]; // [rsp+A40h] [rbp-8B8h] BYREF
  _BYTE DataBuffer[16]; // [rsp+A70h] [rbp-888h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+A80h] [rbp-878h] BYREF
  ULONG v240; // [rsp+A88h] [rbp-870h]
  unsigned int v241; // [rsp+A8Ch] [rbp-86Ch]
  __int128 v242; // [rsp+A90h] [rbp-868h] BYREF
  __int64 v243; // [rsp+AA0h] [rbp-858h]
  __int64 v244; // [rsp+AA8h] [rbp-850h]
  int v245[246]; // [rsp+AB0h] [rbp-848h] BYREF
  __m128i v246[3]; // [rsp+E88h] [rbp-470h] BYREF
  int v247[246]; // [rsp+EC0h] [rbp-438h] BYREF
  __m128i v248[3]; // [rsp+1298h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+12F8h] [rbp+0h]

  v158 = -2LL;
  v0 = 0;
  LODWORD(v77) = 0;
  v53 = 1;
  v1 = RtlCheckSystemBootStatusIntegrity(&v53);
  if ( v1 == -1073741772 )
  {
    BootStatusDataFile = RtlCreateBootStatusDataFile();
    if ( BootStatusDataFile < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x22C,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
               (const char *)(unsigned int)BootStatusDataFile,
               OutputBufferLength);
    LODWORD(v77) = 1000;
    goto LABEL_13;
  }
  if ( v1 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x234,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
             (const char *)(unsigned int)v1,
             OutputBufferLength);
  if ( !v53 )
  {
    LODWORD(v77) = 2000;
LABEL_13:
    v0 = 1;
    goto LABEL_80;
  }
  v82[0] = 0;
  BootStatusItem = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
                     v2,
                     RtlBsdItemVersionNumber,
                     v82,
                     v3,
                     OutputBufferLength);
  v7 = BootStatusItem;
  if ( BootStatusItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x240,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)BootStatusItem);
    return v7;
  }
  if ( v82[0] < 0xA8 )
  {
    LODWORD(v77) = 3000;
    goto LABEL_13;
  }
LABEL_80:
  try
  {
    v72 = MEMORY[0x7FFE02C4];
    if ( v0 )
    {
      *(_QWORD *)&v97 = L"OsEvents_BootStatReset_0";
      *((_QWORD *)&v97 + 1) = 24LL;
      v160 = v97;
      LOBYTE(OutputBufferLength) = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v247,
        (unsigned int)&v160,
        16779264,
        0,
        OutputBufferLength,
        0,
        0);
      v86.m128i_i64[0] = (__int64)L"ResetReason";
      v86.m128i_i64[1] = 11LL;
      v161 = v86;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v247, v248, &v161, (__int64)&v77);
      v87.m128i_i64[0] = (__int64)L"BootId";
      v87.m128i_i64[1] = 6LL;
      v162 = v87;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v247, v248, &v162, (__int64)&v72);
      v163 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
        &v85,
        (__int64)&v163);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((int)v247);
      v8 = RtlRestoreSystemBootStatusDefaults();
      if ( v8 < 0 )
      {
        v10 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x25A,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)v8,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v247);
        return v10;
      }
      v12 = v72;
      v13 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v9, RtlBsdItemBootId, v72);
      v15 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v247);
        return v15;
      }
      v16 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v14, RtlBsdItemShutdownBootId, v12 - 1);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x260,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v247);
        return v17;
      }
      memset_0(DataBuffer, 0, 0x20uLL);
      SystemBootStatus = RtlGetSystemBootStatus(RtlBsdPowerTransition, DataBuffer, 0x20u, 0LL);
      if ( SystemBootStatus < 0 )
      {
        v19 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x264,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)SystemBootStatus,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v247);
        return v19;
      }
      v241 = v12;
      v20 = NtQuerySystemTime(&SystemTime);
      if ( v20 < 0 )
      {
        v21 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x266,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)v20,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v247);
        return v21;
      }
      v240 = RtlComputeCrc32(0, (PUCHAR)&SystemTime, 8u);
      v22 = RtlSetSystemBootStatus(RtlBsdPowerTransition, DataBuffer, 0x20u, 0LL);
      if ( v22 < 0 )
      {
        v23 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x268,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)v22,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v247);
        return v23;
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v247);
      goto LABEL_79;
    }
    v74 = 0;
    v24 = (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
                 v2,
                 RtlBsdItemShutdownBootId,
                 &v74,
                 v3,
                 OutputBufferLength) < 0;
    v83 = 0;
    v27 = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
            v25,
            RtlBsdItemReportedAbnormalShutdownBootId,
            &v83,
            v26,
            OutputBufferLengthd);
    v28 = v24;
    if ( v27 < 0 )
      v28 = 1;
    v51 = v28;
    v29 = v83 + 1;
    if ( v74 + 1 >= v83 + 1 )
      v29 = v74 + 1;
    v30 = v72;
    if ( v72 > 0x10 && v29 < v72 - 16 )
      v29 = v72 - 16;
    v31 = operator new(0xF8uLL);
    memset_0(v31, 0, 0x20uLL);
    memset_0(v31 + 2, 0, 0x30uLL);
    memset_0(v31 + 5, 0, 0x30uLL);
    memset_0(v31 + 8, 0, 0x20uLL);
    v32 = v31 + 10;
    *((_QWORD *)v31 + 20) = 0LL;
    memset_0((char *)v31 + 168, 0, 0x30uLL);
    memset_0((char *)v31 + 216, 0, 0x20uLL);
    v159 = v31;
    v80 = 0;
    v81 = 0;
    v79 = 0;
    v243 = 0LL;
    v244 = 7LL;
    LOWORD(v242) = 0;
    v78 = 0;
    InputBuffer = 0LL;
    if ( v29 >= v30 )
    {
      v34 = v51;
    }
    else
    {
      LODWORD(InputBuffer) = 7;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v31, 0x20u) >= 0 )
      {
        v34 = v51;
      }
      else
      {
        v34 = 1;
        memset_0(v233, 0, sizeof(v233));
        *v31 = v233[0];
        v31[1] = v233[1];
      }
      if ( !*((_QWORD *)v31 + 2) )
        v34 = 1;
      InputBuffer = 42LL;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v31 + 216, 0x20u) < 0 )
      {
        v34 = 1;
        memset_0(v234, 0, sizeof(v234));
        *(_OWORD *)((char *)v31 + 216) = v234[0];
        *(_OWORD *)((char *)v31 + 232) = v234[1];
      }
      LODWORD(InputBuffer) = 22;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v31 + 2, 0x30u) < 0 )
      {
        v34 = 1;
        memset_0(v236, 0, sizeof(v236));
        v31[2] = v236[0];
        v31[3] = v236[1];
        v31[4] = v236[2];
      }
      LODWORD(InputBuffer) = 29;
      if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v31 + 168, 0x30u) < 0 )
      {
        memset_0(v237, 0, sizeof(v237));
        *(_OWORD *)((char *)v31 + 168) = v237[0];
        *(_OWORD *)((char *)v31 + 184) = v237[1];
        *(_OWORD *)((char *)v31 + 200) = v237[2];
      }
      *v32 = 7;
      if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, v31 + 10, 4u, v31 + 10, 8u, 0LL) >= 0 )
      {
        v80 = *((_DWORD *)v31 + 41);
        if ( v80 )
        {
          *v32 = 8;
          if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, v31 + 10, 4u, v31 + 10, 8u, 0LL) >= 0 )
            v81 = *((_DWORD *)v31 + 41);
        }
      }
      if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, v31 + 8, 0x20u, 0LL) < 0 )
      {
        memset_0(v235, 0, sizeof(v235));
        v31[8] = v235[0];
        v31[9] = v235[1];
      }
      v86.m128i_i64[0] = (__int64)L"System\\CurrentControlSet\\Control\\CrashControl";
      v86.m128i_i64[1] = 45LL;
      v87.m128i_i64[0] = (__int64)L"CrashDumpEnabled";
      v87.m128i_i64[1] = 16LL;
      v164 = v87;
      v165 = v86;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v165, (const void **)&v164, &v79);
      v84[0] = 48;
      *(_QWORD *)&v88 = L"Info";
      *((_QWORD *)&v88 + 1) = 4LL;
      *(_OWORD *)v166 = v88;
      *(_QWORD *)&v89 = L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump";
      *((_QWORD *)&v89 + 1) = 59LL;
      *(_OWORD *)v167 = v89;
      Microsoft::Diagnostics::Utils::Registry::GetBinary(v35, v167, (const void **)v166, v31 + 5, v84);
      *(_QWORD *)&v88 = L"SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters";
      *((_QWORD *)&v88 + 1) = 51LL;
      *(_QWORD *)&v89 = L"VirtualMachineId";
      *((_QWORD *)&v89 + 1) = 16LL;
      v168 = v89;
      v169 = v88;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                  HKEY_LOCAL_MACHINE,
                  &v169,
                  (const void **)&v168,
                  &v242) >= 0 )
        Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v242);
    }
    v36 = v72;
    v37 = v72 - 1;
    if ( Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v33, RtlBsdItemReportedAbnormalShutdownBootId, v72 - 1) < 0
      || (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
                v38,
                RtlBsdItemReportedAbnormalShutdownBootId,
                &v78,
                v39,
                OutputBufferLengthb) < 0 )
    {
      v51 = 1;
    }
    else
    {
      v40 = v34;
      if ( v37 != v78 )
        v40 = 1;
      v51 = v40;
      if ( !v40 )
        goto LABEL_64;
    }
    if ( v36 - v29 > 1 )
      v29 = v37;
LABEL_64:
    OutputBuffer = 0;
    LODWORD(InputBuffer) = 50;
    v41 = NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, &OutputBuffer, 1u);
    v42 = OutputBuffer;
    if ( v41 < 0 )
      v42 = 0;
    OutputBuffer = v42;
    if ( !v42 )
      goto LABEL_88;
    if ( *((_DWORD *)v31 + 23) >= v29 )
    {
      v43 = v42;
      if ( *((_DWORD *)v31 + 22) )
        v43 = 0;
      v42 = v43;
      OutputBuffer = v43;
    }
    if ( !v42 )
    {
LABEL_88:
      while ( 1 )
      {
        v75 = v29;
        if ( v29 >= v36 )
          break;
        if ( ProcessInformation.LastCoveredRound < MEMORY[0x7FFE037C] && !EtwCheckCoverage(&ProcessInformation) )
          NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &ProcessInformation, 0x18u);
        *(_QWORD *)&v98 = L"AbnormalShutdown_0";
        *((_QWORD *)&v98 + 1) = 18LL;
        v170 = v98;
        LOBYTE(OutputBufferLengthc) = 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v245,
          (unsigned int)&v170,
          0x1000000,
          0,
          OutputBufferLengthc,
          0,
          1);
        v99.m128i_i64[0] = (__int64)L"AbnormalShutdownBootId";
        v99.m128i_i64[1] = 22LL;
        v171 = v99;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v171, (__int64)&v75);
        v100.m128i_i64[0] = (__int64)L"CurrentBootId";
        v100.m128i_i64[1] = 13LL;
        v172 = v100;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v172, (__int64)&v72);
        v101.m128i_i64[0] = (__int64)L"LastSuccessfullyShutdownBootId";
        v101.m128i_i64[1] = 30LL;
        v173 = v101;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v173, (__int64)&v74);
        v102.m128i_i64[0] = (__int64)L"PowerButtonLastPressBootId";
        v102.m128i_i64[1] = 26LL;
        v174 = v102;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
          (int)v245,
          v246,
          &v174,
          (__int64)v31 + 44);
        v85 = *((_QWORD *)v31 + 4);
        v91 = v85;
        v103.m128i_i64[0] = (__int64)L"PowerButtonLastPressTime";
        v103.m128i_i64[1] = 24LL;
        v175 = v103;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v245, v246, &v175, (__int64)&v91);
        *(_QWORD *)v84 = *((_QWORD *)v31 + 6);
        v92 = *(_QWORD *)v84;
        v104.m128i_i64[0] = (__int64)L"PowerButtonLastReleaseTime";
        v104.m128i_i64[1] = 26LL;
        v176 = v104;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v245, v246, &v176, (__int64)&v92);
        v105.m128i_i64[0] = (__int64)L"PowerButtonCumulativePressCount";
        v105.m128i_i64[1] = 31LL;
        v177 = v105;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v177, (__int64)v31 + 40);
        v106.m128i_i64[0] = (__int64)L"PowerButtonCumulativeReleaseCount";
        v106.m128i_i64[1] = 33LL;
        v178 = v106;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v178, (__int64)v31 + 56);
        v107.m128i_i64[0] = (__int64)L"PowerButtonLastReleaseBootId";
        v107.m128i_i64[1] = 28LL;
        v179 = v107;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
          (int)v245,
          v246,
          &v179,
          (__int64)v31 + 60);
        v108.m128i_i64[0] = (__int64)L"PowerButtonErrorCount";
        v108.m128i_i64[1] = 21LL;
        v180 = v108;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
          (int)v245,
          v246,
          &v180,
          (__int64)v31 + 62);
        v109.m128i_i64[0] = (__int64)L"TransitionInfoBootId";
        v109.m128i_i64[1] = 20LL;
        v181 = v109;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v181, (__int64)v31 + 28);
        v54 = *((_BYTE *)v31 + 8) & 1;
        v110.m128i_i64[0] = (__int64)L"TransitionInfoSystemRunning";
        v110.m128i_i64[1] = 27LL;
        v182 = v110;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v182, (__int64)&v54);
        v55 = *((_BYTE *)v31 + 8) >> 4;
        v111.m128i_i64[0] = (__int64)L"TransitionInfoSleepInProgress";
        v111.m128i_i64[1] = 29LL;
        v183 = v111;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v183, (__int64)&v55);
        v56 = (*((_BYTE *)v31 + 8) & 2) != 0;
        v112.m128i_i64[0] = (__int64)L"TransitionInfoCSInProgress";
        v112.m128i_i64[1] = 26LL;
        v184 = v112;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v184, (__int64)&v56);
        v113.m128i_i64[0] = (__int64)L"TransitionInfoCSCount";
        v113.m128i_i64[1] = 21LL;
        v185 = v113;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v185, (__int64)v31 + 9);
        v114.m128i_i64[0] = (__int64)L"TransitionInfoSleepTranstionsToOn";
        v114.m128i_i64[1] = 33LL;
        v186 = v114;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
          (int)v245,
          v246,
          &v186,
          (__int64)v31 + 12);
        *(_QWORD *)v82 = *(_QWORD *)v31;
        v94 = *(_QWORD *)v82;
        v115.m128i_i64[0] = (__int64)L"TransitionInfoPowerButtonTimestamp";
        v115.m128i_i64[1] = 34LL;
        v187 = v115;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v245, v246, &v187, (__int64)&v94);
        v77 = *((_QWORD *)v31 + 2);
        v93 = v77;
        v116.m128i_i64[0] = (__int64)L"TransitionInfoLastReferenceTimestamp";
        v116.m128i_i64[1] = 36LL;
        v188 = v116;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v245, v246, &v188, (__int64)&v93);
        v117.m128i_i64[0] = (__int64)L"TransitionInfoLastReferenceTimeChecksum";
        v117.m128i_i64[1] = 39LL;
        v189 = v117;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v189, (__int64)v31 + 24);
        v76 = *((_DWORD *)v31 + 36);
        v118.m128i_i64[0] = (__int64)L"FirmwareType";
        v118.m128i_i64[1] = 12LL;
        v190 = v118;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v190, (__int64)&v76);
        v119.m128i_i64[0] = (__int64)L"CrashDumpEnabled";
        v119.m128i_i64[1] = 16LL;
        v191 = v119;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v191, (__int64)&v79);
        v120.m128i_i64[0] = (__int64)L"LastBugCheckVersion";
        v120.m128i_i64[1] = 19LL;
        v192 = v120;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v245,
          v246,
          &v192,
          (__int64)(v31 + 5));
        v121.m128i_i64[0] = (__int64)L"LastBugCheckBootId";
        v121.m128i_i64[1] = 18LL;
        v193 = v121;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v193, (__int64)v31 + 92);
        v122.m128i_i64[0] = (__int64)L"LastBugCheckProgress";
        v122.m128i_i64[1] = 20LL;
        v194 = v122;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v194, (__int64)v31 + 84);
        v123.m128i_i64[0] = (__int64)L"LastBugCheckCode";
        v123.m128i_i64[1] = 16LL;
        v195 = v123;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v195, (__int64)v31 + 88);
        v124.m128i_i64[0] = (__int64)L"LastBugCheckParameter1";
        v124.m128i_i64[1] = 22LL;
        v196 = v124;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (int)v245,
          v246,
          &v196,
          (__int64)(v31 + 6));
        v125.m128i_i64[0] = (__int64)L"LastBugCheckOriginalDumpType";
        v125.m128i_i64[1] = 28LL;
        v197 = v125;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v245,
          v246,
          &v197,
          (__int64)(v31 + 7));
        v126.m128i_i64[0] = (__int64)L"LastBugCheckOtherSettings";
        v126.m128i_i64[1] = 25LL;
        v198 = v126;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v245,
          v246,
          &v198,
          (__int64)v31 + 116);
        v127.m128i_i64[0] = (__int64)L"LastBugCheckContextFlags";
        v127.m128i_i64[1] = 24LL;
        v199 = v127;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v245,
          v246,
          &v199,
          (__int64)v31 + 120);
        v128.m128i_i64[0] = (__int64)L"CumulativeCrashCount";
        v128.m128i_i64[1] = 20LL;
        v200 = v128;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v245,
          v246,
          &v200,
          (__int64)v31 + 104);
        v57 = (*((_BYTE *)v31 + 47) & 2) != 0;
        v129.m128i_i64[0] = (__int64)L"PowerButtonPressIsShutdownInProgress";
        v129.m128i_i64[1] = 36LL;
        v201 = v129;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v201, (__int64)&v57);
        v130.m128i_i64[0] = (__int64)L"PowerButtonPressLastPowerWatchdogStage";
        v130.m128i_i64[1] = 38LL;
        v202 = v130;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v202, (__int64)v31 + 46);
        v58 = *((_BYTE *)v31 + 47) & 1;
        v131.m128i_i64[0] = (__int64)L"PowerButtonPressPowerWatchdogArmed";
        v131.m128i_i64[1] = 34LL;
        v203 = v131;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v203, (__int64)&v58);
        v59 = *((_BYTE *)v31 + 10) & 0x3F;
        v132.m128i_i64[0] = (__int64)L"TransitionInfoCSEntryReason";
        v132.m128i_i64[1] = 27LL;
        v204 = v132;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v204, (__int64)&v59);
        v60 = *((_BYTE *)v31 + 11) & 0x3F;
        v133.m128i_i64[0] = (__int64)L"TransitionInfoCSExitReason";
        v133.m128i_i64[1] = 26LL;
        v205 = v133;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v205, (__int64)&v60);
        v134.m128i_i64[0] = (__int64)L"PowerButtonPressCurrentCsPhase";
        v134.m128i_i64[1] = 30LL;
        v206 = v134;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v245,
          v246,
          &v206,
          (__int64)(v31 + 4));
        v135.m128i_i64[0] = (__int64)L"HardwareWatchdogTimerPresent";
        v135.m128i_i64[1] = 28LL;
        v207 = v135;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v207, (__int64)&v80);
        v136.m128i_i64[0] = (__int64)L"HardwareWatchdogTimerGeneratedLastReset";
        v136.m128i_i64[1] = 39LL;
        v208 = v136;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v208, (__int64)&v81);
        v137.m128i_i64[0] = (__int64)L"TransitionLatestCheckpointId";
        v137.m128i_i64[1] = 28LL;
        v209 = v137;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v209, (__int64)v31 + 68);
        v138.m128i_i64[0] = (__int64)L"TransitionLatestCheckpointType";
        v138.m128i_i64[1] = 30LL;
        v210 = v138;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v210, (__int64)v31 + 72);
        v139.m128i_i64[0] = (__int64)L"TransitionLatestCheckpointSeqNumber";
        v139.m128i_i64[1] = 35LL;
        v211 = v139;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v245, v246, &v211, (__int64)v31 + 76);
        v140.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonSupplied";
        v140.m128i_i64[1] = 33LL;
        v212 = v140;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v245,
          v246,
          &v212,
          (__int64)v31 + 168);
        v141.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonPch";
        v141.m128i_i64[1] = 28LL;
        v213 = v141;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v245,
          v246,
          &v213,
          (__int64)(v31 + 11));
        v142.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonPchAdditional";
        v142.m128i_i64[1] = 38LL;
        v214 = v142;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v245,
          v246,
          &v214,
          (__int64)v31 + 184);
        v143.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonEmbeddedController";
        v143.m128i_i64[1] = 43LL;
        v215 = v143;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v245,
          v246,
          &v215,
          (__int64)v31 + 177);
        v144.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonEmbeddedControllerAdditional";
        v144.m128i_i64[1] = 53LL;
        v216 = v144;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v245,
          v246,
          &v216,
          (__int64)v31 + 188);
        v61 = (*((_BYTE *)v31 + 8) & 4) != 0;
        v145.m128i_i64[0] = (__int64)L"TransitionInfoUserShutdownInProgress";
        v145.m128i_i64[1] = 36LL;
        v217 = v145;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v217, (__int64)&v61);
        v62 = (*((_BYTE *)v31 + 8) & 8) != 0;
        v146.m128i_i64[0] = (__int64)L"TransitionInfoSystemShutdownInProgress";
        v146.m128i_i64[1] = 38LL;
        v218 = v146;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v218, (__int64)&v62);
        v63 = *((_BYTE *)v31 + 11) >> 6;
        v147.m128i_i64[0] = (__int64)L"TransitionInfoLidState";
        v147.m128i_i64[1] = 22LL;
        v219 = v147;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v219, (__int64)&v63);
        v64 = *((_BYTE *)v31 + 15) >> 7;
        v148.m128i_i64[0] = (__int64)L"AcDcStateAtLastShutdown";
        v148.m128i_i64[1] = 23LL;
        v220 = v148;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v220, (__int64)&v64);
        v65 = *((_BYTE *)v31 + 10) >> 6;
        v149.m128i_i64[0] = (__int64)L"BatteryLevelAtLastShutdown";
        v149.m128i_i64[1] = 26LL;
        v221 = v149;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v221, (__int64)&v65);
        v66 = *((_BYTE *)v31 + 15) & 0x7F;
        v150.m128i_i64[0] = (__int64)L"BatteryPercentageAtLastShutdown";
        v150.m128i_i64[1] = 31LL;
        v222 = v150;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v222, (__int64)&v66);
        v151.m128i_i64[0] = (__int64)L"VirtualMachineId";
        v151.m128i_i64[1] = 16LL;
        v223 = v151;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v245, v246, &v223, &v242);
        v67 = (*((_BYTE *)v31 + 47) & 4) != 0;
        v152.m128i_i64[0] = (__int64)L"LongPowerButtonPressDetected";
        v152.m128i_i64[1] = 28LL;
        v224 = v152;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v224, (__int64)&v67);
        v153.m128i_i64[0] = (__int64)L"ShutdownDeviceType";
        v153.m128i_i64[1] = 18LL;
        v225 = v153;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v245,
          v246,
          &v225,
          (__int64)v31 + 216);
        v68 = *((_BYTE *)v31 + 217) & 1;
        v154.m128i_i64[0] = (__int64)L"OSSetupInProgress";
        v154.m128i_i64[1] = 17LL;
        v226 = v154;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v226, (__int64)&v68);
        v69 = (*((_BYTE *)v31 + 217) & 2) != 0;
        v155.m128i_i64[0] = (__int64)L"OOBEInProgress";
        v155.m128i_i64[1] = 14LL;
        v227 = v155;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v227, (__int64)&v69);
        v156.m128i_i64[0] = (__int64)L"SleepCheckpoint";
        v156.m128i_i64[1] = 15LL;
        v228 = v156;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v245,
          v246,
          &v228,
          (__int64)v31 + 218);
        v70 = *((_BYTE *)v31 + 14) & 0xF;
        v157.m128i_i64[0] = (__int64)L"SleepCheckpointStatus";
        v157.m128i_i64[1] = 21LL;
        v229 = v157;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v229, (__int64)&v70);
        v71[0] = (*((_BYTE *)v31 + 217) >> 2) & 3;
        v95.m128i_i64[0] = (__int64)L"SleepCheckpointSource";
        v95.m128i_i64[1] = 21LL;
        v230 = v95;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v230, (__int64)v71);
        v96.m128i_i64[0] = (__int64)L"StaleBootStatData";
        v96.m128i_i64[1] = 17LL;
        v231 = v96;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v245, v246, &v231, (__int64)&v51);
        v232 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v90,
          (__int64)&v232);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((int)v245);
        v44 = v75;
        Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v45, RtlBsdItemReportedAbnormalShutdownBootId, v75);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v245);
        v29 = v44 + 1;
        v36 = v72;
      }
    }
    std::wstring::_Tidy_deallocate((__int64)&v242);
    if ( v31 )
      operator delete(v31);
LABEL_79:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                           v11);
  }
  return result;
}
