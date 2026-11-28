/*
 * XREFs of ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180060C88
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180063550 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?GetProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180014404 (-GetProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?ShouldDropUserIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180014414 (-ShouldDropUserIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800436DC (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180045E50 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x1800461F4 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$push_back@K$$A6A?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBK@Z@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBK@Z @ 0x180047490 (--$push_back@K$$A6A-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV-$basic_string.c)
 *     ??$push_back@_K$$A6A?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x1800474D4 (--$push_back@_K$$A6A-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV-$basic_strin.c)
 *     ?GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerLatency@23@XZ @ 0x18004CE98 (-GetLatency@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerLatency@23@XZ.c)
 *     ?GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVTriggerPersistence@23@XZ @ 0x18004CED4 (-GetPersistence@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVTriggerPersistence@23@XZ.c)
 *     ?ShouldDropAllIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18004F8BC (-ShouldDropAllIdentifiers@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18004F8D0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800577AC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180057A40 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180057A40.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180058628 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$container_to_bytes@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180058828 (--$container_to_bytes@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@gslp@@YA.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058884 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ?GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18005C1D4 (-GetUserId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18005C578 (-GetXblDeviceId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 *     ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x18005C684 (-GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 *     ?IncrementPerBufferSequenceNumber@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@VTriggerLatency@23@VTriggerPersistence@23@_N@Z @ 0x18005CA64 (-IncrementPerBufferSequenceNumber@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_s.c)
 *     ??$?0$$CBW4byte@gsl@@$07X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEBV?$span@$$CBW4byte@gsl@@$07@1@@Z @ 0x18005EF70 (--$-0$$CBW4byte@gsl@@$07X@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@AEBV-$span@$$CBW4byte@gsl@@$07@1.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005EF9C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005EF9C.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005F5AC (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$bytes_to_value@_K@gslp@@YAAEB_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18005F5EC (--$bytes_to_value@_K@gslp@@YAAEB_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??R?$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0?EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0CF@$0?IBBCAAAAAAAAA@$0CL@@std@@QEAA_KXZ @ 0x18005F8E0 (--R-$mersenne_twister@_K$0EA@$0BDI@$0JM@$0BP@$0-EKPNJAKFFGJJOGBH@$0BN@$0BB@$0HBNGHPPPONKGAAAA@$0.c)
 *     ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180060268 (-AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_string_view.c)
 *     ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180060564 (-AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800629D8 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180062C6C (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA?AU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@AEBU_GUID@@@Z @ 0x180062FC4 (-GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA-AU-$pair@$$CBV-$basic_st.c)
 *     ?GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUserIdentityType@23@@Z @ 0x1800631A4 (-GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_trai.c)
 *     ?GetXblSandbox@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800631F4 (-GetXblSandbox@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_tra.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180063400 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ @ 0x1800643BC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ.c)
 *     ?set@?$bitset@$07@std@@QEAAAEAV12@_K_N@Z @ 0x180064518 (-set@-$bitset@$07@std@@QEAAAEAV12@_K_N@Z.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800786D0 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800916D0 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800A4544 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1800B54BC (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B93FC (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800C66E0 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=29
__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        __int128 *a4,
        unsigned int a5,
        char a6)
{
  __int128 *v6; // rdi
  __int64 v10; // rcx
  _QWORD *v11; // r9
  __int64 v12; // r10
  __int64 v13; // rcx
  _OWORD *UserId; // rax
  unsigned __int64 v15; // rax
  _WORD *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // r8d
  unsigned __int64 v22; // rax
  _WORD *v23; // rax
  int v24; // r15d
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  unsigned __int64 v27; // rax
  _WORD *v28; // rax
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  _QWORD *v32; // rbx
  __int64 v33; // rax
  _QWORD *v34; // rcx
  __int64 v35; // rax
  const struct _GUID *v36; // rax
  bool IsGroupBoundToOsPolicies; // al
  __int64 v38; // r14
  __int128 *v39; // rcx
  __int64 v40; // rax
  char IsEnabled; // al
  const char *v42; // r9
  volatile signed __int32 *v43; // rbx
  _QWORD *v44; // rdx
  Microsoft::Diagnostics::SettingsManager *v45; // rbx
  __int64 v46; // rax
  __int64 *CachedGroupInfo; // rax
  _QWORD *v48; // rax
  __int64 *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  _WORD *v55; // rax
  _QWORD *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // r8
  __int64 v61; // r8
  __int64 v62; // r8
  __int64 v63; // r8
  __int64 v64; // r8
  bool v65; // zf
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // r8
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // r8
  char v72; // bl
  __int64 v73; // r8
  __int64 v74; // r8
  __int64 v75; // r8
  __int64 v76; // r8
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // r8
  __int64 v80; // r8
  __int64 v81; // r8
  __int64 v82; // r8
  _WORD *v83; // rax
  _WORD *v84; // rax
  void **v85; // rax
  _QWORD *v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rcx
  unsigned __int8 v89; // di
  char *Persistence; // rbx
  char *Latency; // rax
  __int128 *v92; // rcx
  __int64 v93; // rax
  char v94; // bl
  __int64 v95; // rax
  __int64 *ProviderBinaryPath; // rax
  __int64 v97; // rcx
  __int64 v98; // rax
  _QWORD *v99; // rcx
  __int64 v100; // rax
  int v101; // eax
  __int16 v102; // ax
  int v103; // eax
  char v104; // di
  __int64 v105; // r9
  __int64 UserIdentifier; // rax
  __int64 v107; // rcx
  __int128 *v108; // rbx
  __int64 *XblSandbox; // rax
  __int64 v110; // rdx
  unsigned __int64 v111; // rax
  _WORD *v112; // rax
  __int64 v113; // rax
  __int128 *v114; // rcx
  __int64 v115; // rax
  char ShouldDropAllIdentifiers; // al
  char v117; // dl
  __int64 v118; // rcx
  __int128 *v119; // rcx
  __int64 v120; // rax
  _QWORD *v121; // rax
  _BYTE *v122; // rcx
  _QWORD *v123; // rax
  char IsPersonalizationEnabled; // [rsp+40h] [rbp-C0h]
  int v126; // [rsp+44h] [rbp-BCh] BYREF
  int v127; // [rsp+48h] [rbp-B8h] BYREF
  char v128; // [rsp+4Ch] [rbp-B4h] BYREF
  char v129; // [rsp+4Dh] [rbp-B3h] BYREF
  char v130[2]; // [rsp+4Eh] [rbp-B2h] BYREF
  __int16 v131[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v132; // [rsp+54h] [rbp-ACh]
  __int128 *v133; // [rsp+58h] [rbp-A8h]
  __int128 v134; // [rsp+60h] [rbp-A0h] BYREF
  int v135; // [rsp+70h] [rbp-90h] BYREF
  int v136; // [rsp+74h] [rbp-8Ch] BYREF
  _QWORD *v137; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v138; // [rsp+80h] [rbp-80h]
  _BYTE v139[16]; // [rsp+88h] [rbp-78h] BYREF
  int v140; // [rsp+98h] [rbp-68h]
  __int64 v141; // [rsp+A0h] [rbp-60h] BYREF
  int v142; // [rsp+A8h] [rbp-58h]
  unsigned __int64 ProgramFlags; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v144; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v145; // [rsp+C0h] [rbp-40h] BYREF
  __int128 *v146; // [rsp+C8h] [rbp-38h]
  _QWORD v147[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v148[16]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v149; // [rsp+F0h] [rbp-10h]
  _QWORD v150[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v151[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v152[2]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v153[2]; // [rsp+130h] [rbp+30h] BYREF
  __int128 v154; // [rsp+140h] [rbp+40h]
  _QWORD v155[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v156[2]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v157[16]; // [rsp+170h] [rbp+70h] BYREF
  __int128 v158; // [rsp+180h] [rbp+80h]
  _QWORD v159[2]; // [rsp+190h] [rbp+90h] BYREF
  __int128 v160; // [rsp+1A0h] [rbp+A0h]
  _QWORD v161[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v162; // [rsp+1C0h] [rbp+C0h]
  _QWORD v163[2]; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v164[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v165[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _QWORD v166[2]; // [rsp+200h] [rbp+100h] BYREF
  __int128 v167; // [rsp+210h] [rbp+110h]
  _QWORD v168[2]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v169[2]; // [rsp+230h] [rbp+130h] BYREF
  _QWORD v170[2]; // [rsp+240h] [rbp+140h] BYREF
  _QWORD v171[2]; // [rsp+250h] [rbp+150h] BYREF
  _QWORD v172[2]; // [rsp+260h] [rbp+160h] BYREF
  __int128 v173; // [rsp+270h] [rbp+170h]
  _QWORD v174[2]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v175[2]; // [rsp+290h] [rbp+190h] BYREF
  _QWORD v176[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v177[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int128 v178; // [rsp+2C0h] [rbp+1C0h]
  _QWORD v179[2]; // [rsp+2D0h] [rbp+1D0h] BYREF
  _QWORD v180[2]; // [rsp+2E0h] [rbp+1E0h] BYREF
  _QWORD v181[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int128 v182; // [rsp+300h] [rbp+200h]
  _QWORD v183[2]; // [rsp+310h] [rbp+210h] BYREF
  __int128 v184; // [rsp+320h] [rbp+220h] BYREF
  __int64 v185; // [rsp+330h] [rbp+230h]
  __int128 v186; // [rsp+340h] [rbp+240h] BYREF
  __int128 v187; // [rsp+350h] [rbp+250h] BYREF
  __int128 v188; // [rsp+360h] [rbp+260h] BYREF
  __int128 v189; // [rsp+370h] [rbp+270h] BYREF
  __int128 v190; // [rsp+380h] [rbp+280h] BYREF
  __int128 v191; // [rsp+390h] [rbp+290h] BYREF
  __int128 v192; // [rsp+3A0h] [rbp+2A0h] BYREF
  __int128 v193; // [rsp+3B0h] [rbp+2B0h] BYREF
  __int128 v194; // [rsp+3C0h] [rbp+2C0h] BYREF
  __int128 v195; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int128 v196; // [rsp+3E0h] [rbp+2E0h] BYREF
  _BYTE v197[16]; // [rsp+3F0h] [rbp+2F0h] BYREF
  __int128 v198; // [rsp+400h] [rbp+300h] BYREF
  __int128 v199; // [rsp+410h] [rbp+310h] BYREF
  _BYTE v200[16]; // [rsp+420h] [rbp+320h] BYREF
  __int128 v201; // [rsp+430h] [rbp+330h] BYREF
  __m128i v202; // [rsp+440h] [rbp+340h] BYREF
  __int128 v203; // [rsp+450h] [rbp+350h] BYREF
  char v204[8]; // [rsp+460h] [rbp+360h] BYREF
  std::_Ref_count_base *v205; // [rsp+468h] [rbp+368h]
  _OWORD v206[2]; // [rsp+470h] [rbp+370h] BYREF
  __int128 v207; // [rsp+490h] [rbp+390h] BYREF
  __int128 v208; // [rsp+4A0h] [rbp+3A0h] BYREF
  __int128 v209; // [rsp+4B0h] [rbp+3B0h] BYREF
  _BYTE v210[16]; // [rsp+4C0h] [rbp+3C0h] BYREF
  __int128 v211; // [rsp+4D0h] [rbp+3D0h] BYREF
  __int128 v212; // [rsp+4E0h] [rbp+3E0h] BYREF
  __int128 v213; // [rsp+4F0h] [rbp+3F0h] BYREF
  __int128 v214; // [rsp+500h] [rbp+400h] BYREF
  char v215; // [rsp+510h] [rbp+410h] BYREF
  char v216[16]; // [rsp+520h] [rbp+420h] BYREF
  __int64 v217; // [rsp+530h] [rbp+430h] BYREF
  char v218; // [rsp+540h] [rbp+440h] BYREF
  __int64 v219; // [rsp+550h] [rbp+450h] BYREF
  char v220; // [rsp+560h] [rbp+460h] BYREF
  char v221; // [rsp+570h] [rbp+470h] BYREF
  char v222; // [rsp+580h] [rbp+480h] BYREF
  char v223; // [rsp+590h] [rbp+490h] BYREF
  char v224; // [rsp+5A0h] [rbp+4A0h] BYREF
  char v225[16]; // [rsp+5B0h] [rbp+4B0h] BYREF
  char v226; // [rsp+5C0h] [rbp+4C0h] BYREF
  char v227; // [rsp+5D0h] [rbp+4D0h] BYREF
  char v228; // [rsp+5E0h] [rbp+4E0h] BYREF
  char v229[16]; // [rsp+5F0h] [rbp+4F0h] BYREF
  __int64 v230; // [rsp+600h] [rbp+500h] BYREF
  char v231; // [rsp+610h] [rbp+510h] BYREF
  char v232; // [rsp+620h] [rbp+520h] BYREF
  __int64 v233; // [rsp+630h] [rbp+530h] BYREF
  char v234[16]; // [rsp+640h] [rbp+540h] BYREF
  char v235; // [rsp+650h] [rbp+550h] BYREF
  char v236; // [rsp+660h] [rbp+560h] BYREF
  char v237; // [rsp+670h] [rbp+570h] BYREF
  char v238; // [rsp+680h] [rbp+580h] BYREF
  char v239; // [rsp+690h] [rbp+590h] BYREF
  char v240[16]; // [rsp+6A0h] [rbp+5A0h] BYREF
  char v241; // [rsp+6B0h] [rbp+5B0h] BYREF
  char v242[16]; // [rsp+6C0h] [rbp+5C0h] BYREF
  char v243[16]; // [rsp+6D0h] [rbp+5D0h] BYREF
  char v244; // [rsp+6E0h] [rbp+5E0h] BYREF
  __int64 v245; // [rsp+6F0h] [rbp+5F0h] BYREF
  char v246; // [rsp+700h] [rbp+600h] BYREF
  char v247; // [rsp+710h] [rbp+610h] BYREF
  char v248; // [rsp+720h] [rbp+620h] BYREF
  __int128 v249; // [rsp+730h] [rbp+630h] BYREF
  __int64 v250; // [rsp+740h] [rbp+640h]
  unsigned __int64 v251; // [rsp+748h] [rbp+648h]
  __int128 v252; // [rsp+750h] [rbp+650h] BYREF
  __int64 v253; // [rsp+760h] [rbp+660h]
  unsigned __int64 v254; // [rsp+768h] [rbp+668h]
  _QWORD v255[2]; // [rsp+770h] [rbp+670h] BYREF
  int v256; // [rsp+780h] [rbp+680h]
  unsigned __int64 v257; // [rsp+788h] [rbp+688h]
  _QWORD v258[2]; // [rsp+790h] [rbp+690h] BYREF
  int v259; // [rsp+7A0h] [rbp+6A0h]
  unsigned __int64 v260; // [rsp+7A8h] [rbp+6A8h]
  _QWORD v261[2]; // [rsp+7B0h] [rbp+6B0h] BYREF
  int v262; // [rsp+7C0h] [rbp+6C0h]
  unsigned __int64 v263; // [rsp+7C8h] [rbp+6C8h]
  _QWORD v264[4]; // [rsp+7D0h] [rbp+6D0h] BYREF
  __int128 v265; // [rsp+7F0h] [rbp+6F0h] BYREF
  __int64 v266; // [rsp+800h] [rbp+700h]
  unsigned __int64 v267; // [rsp+808h] [rbp+708h]
  _QWORD v268[4]; // [rsp+810h] [rbp+710h] BYREF
  __int128 v269; // [rsp+830h] [rbp+730h] BYREF
  unsigned __int64 v270; // [rsp+848h] [rbp+748h]
  _BYTE v271[32]; // [rsp+850h] [rbp+750h] BYREF
  _BYTE v272[32]; // [rsp+870h] [rbp+770h] BYREF
  _BYTE v273[32]; // [rsp+890h] [rbp+790h] BYREF
  _BYTE v274[32]; // [rsp+8B0h] [rbp+7B0h] BYREF
  __int16 v275[8]; // [rsp+8D0h] [rbp+7D0h] BYREF
  __m128i si128; // [rsp+8E0h] [rbp+7E0h]
  void *v277[4]; // [rsp+8F0h] [rbp+7F0h] BYREF
  _QWORD v278[4]; // [rsp+910h] [rbp+810h] BYREF
  _OWORD v279[2]; // [rsp+930h] [rbp+830h] BYREF
  _BYTE v280[32]; // [rsp+950h] [rbp+850h] BYREF
  _QWORD v281[4]; // [rsp+970h] [rbp+870h] BYREF
  _BYTE v282[32]; // [rsp+990h] [rbp+890h] BYREF
  _BYTE v283[32]; // [rsp+9B0h] [rbp+8B0h] BYREF
  _BYTE v284[32]; // [rsp+9D0h] [rbp+8D0h] BYREF
  _BYTE v285[32]; // [rsp+9F0h] [rbp+8F0h] BYREF
  _BYTE v286[32]; // [rsp+A10h] [rbp+910h] BYREF
  char v287[32]; // [rsp+A30h] [rbp+930h] BYREF
  char v288[32]; // [rsp+A50h] [rbp+950h] BYREF
  _BYTE v289[4]; // [rsp+A70h] [rbp+970h] BYREF
  int v290; // [rsp+A74h] [rbp+974h]
  _WORD v291[24]; // [rsp+AA2h] [rbp+9A2h] BYREF
  _WORD v292[24]; // [rsp+AD2h] [rbp+9D2h] BYREF
  _WORD v293[24]; // [rsp+B02h] [rbp+A02h] BYREF
  _WORD v294[24]; // [rsp+B32h] [rbp+A32h] BYREF
  _WORD v295[24]; // [rsp+B62h] [rbp+A62h] BYREF
  _WORD v296[24]; // [rsp+B92h] [rbp+A92h] BYREF
  _WORD v297[3]; // [rsp+BC2h] [rbp+AC2h] BYREF

  v185 = -2LL;
  v6 = a4;
  v146 = a4;
  v133 = a3;
  v132 = a5;
  v250 = 0LL;
  v251 = 7LL;
  LOWORD(v249) = 0;
  if ( !Microsoft::Diagnostics::IAsimovEvent::ShouldDropUserIdentifiers((Microsoft::Diagnostics::IAsimovEvent *)a1)
    && *(_QWORD *)(v10 + 304) )
  {
    v140 = 0;
    v186 = *(_OWORD *)Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(v10, v216, 0LL, v10 + 288);
    if ( *(_QWORD *)(v13 + 312) >= 8uLL )
      v11 = (_QWORD *)*v11;
    *(_QWORD *)&v134 = v11;
    *((_QWORD *)&v134 + 1) = v12;
    v187 = v134;
    UserId = Microsoft::Diagnostics::AsimovSharedPartAState::GetUserId(a2, v279, &v187, &v186);
    std::wstring::operator=(&v249, (__int64)UserId);
    std::wstring::_Tidy_deallocate((__int64)v279);
    if ( (*(_BYTE *)(a1 + 572) & 2) != 0 )
    {
      v188 = *(_OWORD *)gslp::container_to_bytes<std::wstring>(&v217, (__int64 *)&v249);
      v15 = PiiHash(a5, &v188);
      v16 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v291, v15);
      std::wstring::wstring((__int64)v272, v16, v291);
      v17 = std::operator+<wchar_t>((__int64)v280, (__int64)L"d:", (__int64)v272);
      std::wstring::operator=(&v249, v17);
      std::wstring::_Tidy_deallocate((__int64)v280);
      std::wstring::_Tidy_deallocate((__int64)v272);
    }
  }
  *(_QWORD *)&v149 = L"device";
  *((_QWORD *)&v149 + 1) = 6LL;
  v189 = v149;
  v190 = *a3;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, v139, &v190, &v189);
  v18 = a2 + 16;
  if ( *(_QWORD *)(a2 + 40) >= 8uLL )
    v18 = *(_QWORD *)(a2 + 16);
  v19 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)&v134 = v18;
  *((_QWORD *)&v134 + 1) = v19;
  v191 = v134;
  if ( Microsoft::Diagnostics::IAsimovEvent::ShouldDropAllIdentifiers((Microsoft::Diagnostics::IAsimovEvent *)a1) )
  {
    v22 = std::mersenne_twister<unsigned __int64,64,312,156,31,-5403634167711393303,29,17,8202884508482404352,37,-2270628950310912,43>::operator()((unsigned int *)(a2 + 688));
    v23 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v292, v22);
    std::wstring::wstring((__int64)v273, v23, v292);
    std::operator+<wchar_t>((__int64)v255, (__int64)L"r:", (__int64)v273);
    std::wstring::_Tidy_deallocate((__int64)v273);
    v24 = a1 + 8;
    v150[0] = L"localId";
    v150[1] = 7LL;
    v25 = v255;
    if ( v257 >= 8 )
      v25 = (_QWORD *)v255[0];
    JsonBuilder::AddValue(
      a1 + 8,
      (unsigned int)&v218,
      0,
      (unsigned int)v139,
      (__int64)v150,
      245,
      2 * v256,
      (__int64)v25);
    v26 = v255;
LABEL_17:
    std::wstring::_Tidy_deallocate((__int64)v26);
    goto LABEL_19;
  }
  if ( (*(_BYTE *)(a1 + 572) & 2) != 0 )
  {
    v192 = *(_OWORD *)gslp::container_to_bytes<std::wstring_view>(&v219, (__int64 *)&v191);
    v27 = PiiHash(a5, &v192);
    v28 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v293, v27);
    std::wstring::wstring((__int64)v274, v28, v293);
    std::operator+<wchar_t>((__int64)v258, (__int64)L"d:", (__int64)v274);
    std::wstring::_Tidy_deallocate((__int64)v274);
    v24 = a1 + 8;
    v151[0] = L"localId";
    v151[1] = 7LL;
    v29 = v258;
    if ( v260 >= 8 )
      v29 = (_QWORD *)v258[0];
    JsonBuilder::AddValue(
      a1 + 8,
      (unsigned int)&v220,
      0,
      (unsigned int)v139,
      (__int64)v151,
      245,
      2 * v259,
      (__int64)v29);
    v26 = v258;
    goto LABEL_17;
  }
  v24 = a1 + 8;
  v152[0] = L"localId";
  v152[1] = 7LL;
  JsonBuilder::AddValue(a1 + 8, (unsigned int)&v221, 0, (unsigned int)v139, (__int64)v152, 245, 2 * v21, v20);
LABEL_19:
  v153[0] = L"deviceClass";
  v153[1] = 11LL;
  v30 = a2 + 48;
  if ( *(_QWORD *)(a2 + 72) >= 8uLL )
    v30 = *(_QWORD *)(a2 + 48);
  JsonBuilder::AddValue(
    v24,
    (unsigned int)&v222,
    0,
    (unsigned int)v139,
    (__int64)v153,
    245,
    2 * *(_QWORD *)(a2 + 64),
    v30);
  v31 = 0LL;
  if ( a6 )
  {
    v32 = (_QWORD *)(a2 + 80);
    if ( *(_QWORD *)(a2 + 96) || *(_QWORD *)(a2 + 128) )
    {
      *(_QWORD *)&v154 = L"protocol";
      *((_QWORD *)&v154 + 1) = 8LL;
      v193 = v154;
      v194 = *a3;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, v157, &v194, &v193);
      v33 = *(_QWORD *)(a2 + 96);
      if ( v33 )
      {
        v155[0] = L"devMake";
        v155[1] = 7LL;
        if ( *(_QWORD *)(a2 + 104) >= 8uLL )
          v32 = (_QWORD *)*v32;
        JsonBuilder::AddValue(
          v24,
          (unsigned int)&v215,
          0,
          (unsigned int)v157,
          (__int64)v155,
          245,
          2 * v33,
          (__int64)v32);
      }
      v34 = (_QWORD *)(a2 + 112);
      v35 = *(_QWORD *)(a2 + 128);
      if ( v35 )
      {
        v156[0] = L"devModel";
        v156[1] = 8LL;
        if ( *(_QWORD *)(a2 + 136) >= 8uLL )
          v34 = (_QWORD *)*v34;
        JsonBuilder::AddValue(
          v24,
          (unsigned int)&v224,
          0,
          (unsigned int)v157,
          (__int64)v156,
          245,
          2 * v35,
          (__int64)v34);
      }
    }
    if ( !Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      ProgramFlags = Microsoft::Diagnostics::EnterpriseData::GetProgramFlags(*(&xmmword_1803863B0 + 1));
      if ( ProgramFlags )
      {
        v36 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 56LL))(a1);
        IsGroupBoundToOsPolicies = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v36);
        v31 = 0LL;
        if ( IsGroupBoundToOsPolicies )
        {
          *(_QWORD *)&v158 = L"protocol";
          *((_QWORD *)&v158 + 1) = 8LL;
          v195 = v158;
          v196 = *a3;
          Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, v197, &v196, &v195);
          v159[0] = L"msp";
          v159[1] = 3LL;
          JsonBuilder::push_back<unsigned __int64,JsonIterator (JsonBuilder &,bool,JsonConstIterator const &,utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>> const &,unsigned __int64 const &)>(
            v24,
            (__int64)v225,
            (int)v197,
            (__int64)v159,
            (__int64)&ProgramFlags);
          v31 = 0LL;
        }
      }
    }
  }
  v38 = -1LL;
  if ( v250 != v31 )
  {
    *(_QWORD *)&v160 = L"user";
    *((_QWORD *)&v160 + 1) = 4LL;
    v198 = v160;
    v199 = *v133;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, v200, &v199, &v198);
    v39 = &v249;
    if ( v251 >= 8 )
      v39 = (__int128 *)v249;
    v161[0] = L"localId";
    v161[1] = 7LL;
    v40 = -1LL;
    do
      ++v40;
    while ( *((_WORD *)v39 + v40) );
    JsonBuilder::AddValue(v24, (unsigned int)&v226, 0, (unsigned int)v200, (__int64)v161, 245, 2 * v40, (__int64)v39);
    v31 = 0LL;
  }
  if ( a6 != (_BYTE)v31 )
  {
    IsEnabled = wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled();
    v31 = 0LL;
    if ( IsEnabled )
    {
      v201 = *v6;
      Microsoft::Diagnostics::IAsimovEvent::AddPopSample(a1, (int)&v201);
      v162.m128i_i64[0] = (__int64)L"eventFlags";
      v162.m128i_i64[1] = 10LL;
      v202 = v162;
      v203 = *v6;
      Microsoft::Diagnostics::IAsimovEvent::AddEventFlags((_BYTE *)a1, (int)&v203, &v202, v42);
      v31 = 0LL;
    }
  }
  v43 = *(volatile signed __int32 **)(a1 + 544);
  if ( v43 )
  {
    _InterlockedIncrement(v43 + 2);
    v43 = *(volatile signed __int32 **)(a1 + 544);
  }
  v137 = *(_QWORD **)(a1 + 536);
  v44 = v137;
  v138 = v43;
  if ( !v137 )
  {
    v45 = xmmword_180386340;
    v46 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 56LL))(a1, 0LL, v31);
    CachedGroupInfo = (__int64 *)Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(v45, v204, v46);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      &v137,
      CachedGroupInfo);
    v31 = 0LL;
    if ( v205 )
    {
      std::_Ref_count_base::_Decref(v205);
      v31 = 0LL;
    }
    v44 = v137;
    v43 = v138;
  }
  if ( a6 != (_BYTE)v31 && (*v44 != *(_QWORD *)&GUID_NULL.Data1 || v44[1] != *(_QWORD *)GUID_NULL.Data4) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v275[0] = v31;
    v48 = v44 + 6;
    if ( v44[8] == v31 )
    {
      v49 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v281, (__int64)v44, 0);
      v50 = (__int64)v49;
      if ( (unsigned __int64)v49[3] >= 8 )
        v50 = *v49;
      v163[0] = L"pgName";
      v163[1] = 6LL;
      v51 = -1LL;
      do
        ++v51;
      while ( *(_WORD *)(v50 + 2 * v51) );
      JsonBuilder::AddValue(v24, (unsigned int)&v227, 0, (_DWORD)v6, (__int64)v163, 245, 2 * v51, v50);
      std::wstring::_Tidy_deallocate((__int64)v281);
    }
    else
    {
      if ( v44[9] >= 8uLL )
        v48 = (_QWORD *)*v48;
      v164[0] = L"pgName";
      v164[1] = 6LL;
      v52 = -1LL;
      do
        ++v52;
      while ( *((_WORD *)v48 + v52) != (_WORD)v31 );
      JsonBuilder::AddValue(v24, (unsigned int)&v228, 0, (_DWORD)v6, (__int64)v164, 245, 2 * v52, (__int64)v48);
    }
    std::wstring::_Tidy_deallocate((__int64)v275);
    v31 = 0LL;
  }
  if ( v43 )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v43);
  if ( *(_QWORD *)((*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)a1 + 24LL))(a1, v229, v31) + 8)
    && !Microsoft::Diagnostics::IAsimovEvent::ShouldDropAllIdentifiers((Microsoft::Diagnostics::IAsimovEvent *)a1) )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL))(v53, &v141);
    if ( (*(_BYTE *)(a1 + 572) & 2) != 0 )
    {
      v206[0] = *(_OWORD *)gslp::container_to_bytes<std::wstring_view>(&v230, &v141);
      v54 = PiiHash(v132, v206);
      v55 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v294, v54);
      std::wstring::wstring((__int64)v261, v55, v294);
      v165[0] = L"stId";
      v165[1] = 4LL;
      v56 = v261;
      if ( v263 >= 8 )
        v56 = (_QWORD *)v261[0];
      JsonBuilder::AddValue(v24, (unsigned int)&v223, 0, (_DWORD)v6, (__int64)v165, 245, 2 * v262, (__int64)v56);
      std::wstring::_Tidy_deallocate((__int64)v261);
    }
    else
    {
      v166[0] = L"stId";
      v166[1] = 4LL;
      JsonBuilder::AddValue(v24, (unsigned int)&v232, 0, (_DWORD)v6, (__int64)v166, 245, 2 * v142, v141);
    }
  }
  IsPersonalizationEnabled = 0;
  v57 = a1 + 288;
  if ( *(_QWORD *)(a1 + 312) >= 8uLL )
    v57 = *(_QWORD *)(a1 + 288);
  v58 = *(_QWORD *)(a1 + 304);
  *(_QWORD *)&v167 = v57;
  *((_QWORD *)&v167 + 1) = v58;
  if ( !Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    v206[1] = v167;
    IsPersonalizationEnabled = Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(xmmword_180386410);
  }
  v126 = 0;
  LOBYTE(v59) = *(_BYTE *)(a2 + 12) != 0;
  std::bitset<8>::set(&v126, 0LL, v59);
  LOBYTE(v60) = *(_BYTE *)(a2 + 13) != 0;
  std::bitset<8>::set(&v126, 1LL, v60);
  LOBYTE(v61) = (*(_BYTE *)(a1 + 573) & 0x10) == 0;
  std::bitset<8>::set(&v126, 2LL, v61);
  LOBYTE(v62) = (*(_BYTE *)(a1 + 572) & 4) != 0;
  std::bitset<8>::set(&v126, 3LL, v62);
  LOBYTE(v63) = (*(_BYTE *)(a1 + 572) & 8) != 0;
  std::bitset<8>::set(&v126, 4LL, v63);
  LOBYTE(v64) = (*(_BYTE *)(a1 + 572) & 0x10) != 0;
  std::bitset<8>::set(&v126, 5LL, v64);
  v65 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1) == 0;
  v66 = *(_QWORD *)a1;
  if ( v65 )
    v67 = (*(__int64 (__fastcall **)(__int64))(v66 + 32))(a1);
  else
    v67 = (*(__int64 (__fastcall **)(__int64))(v66 + 40))(a1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386340, 0LL, 0LL) )
    LOBYTE(v68) = (*((_QWORD *)xmmword_180386340 + 101) & v67) != 0;
  else
    LOBYTE(v68) = 0;
  std::bitset<8>::set(&v126, 6LL, v68);
  v65 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1) == 0;
  v69 = *(_QWORD *)a1;
  if ( v65 )
    v70 = (*(__int64 (__fastcall **)(__int64))(v69 + 32))(a1);
  else
    v70 = (*(__int64 (__fastcall **)(__int64))(v69 + 40))(a1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386340, 0LL, 0LL) )
    LOBYTE(v71) = (*((_QWORD *)xmmword_180386340 + 102) & v70) != 0;
  else
    LOBYTE(v71) = 0;
  std::bitset<8>::set(&v126, 7LL, v71);
  v72 = *(_BYTE *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a1 + 264, &v128);
  v127 = 0;
  LOBYTE(v73) = (*(_BYTE *)(a1 + 572) & 0x20) != 0;
  std::bitset<8>::set(&v127, 0LL, v73);
  LOBYTE(v74) = (*(_BYTE *)(a1 + 572) & 0x40) != 0;
  std::bitset<8>::set(&v127, 1LL, v74);
  LOBYTE(v75) = v72 & 1;
  std::bitset<8>::set(&v127, 2LL, v75);
  LOBYTE(v76) = (v72 & 2) != 0;
  std::bitset<8>::set(&v127, 3LL, v76);
  v65 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1) == 0;
  v77 = *(_QWORD *)a1;
  if ( v65 )
    v78 = (*(__int64 (__fastcall **)(__int64))(v77 + 32))(a1);
  else
    v78 = (*(__int64 (__fastcall **)(__int64))(v77 + 40))(a1);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180386340, 0LL, 0LL) )
    LOBYTE(v79) = (*((_QWORD *)xmmword_180386340 + 103) & v78) != 0;
  else
    LOBYTE(v79) = 0;
  std::bitset<8>::set(&v127, 4LL, v79);
  LOBYTE(v80) = IsPersonalizationEnabled ^ 1;
  std::bitset<8>::set(&v127, 5LL, v80);
  LOBYTE(v81) = *(_BYTE *)(a2 + 6680) != 0;
  std::bitset<8>::set(&v127, 6LL, v81);
  LOBYTE(v82) = *(_BYTE *)(a1 + 574) & 1;
  std::bitset<8>::set(&v127, 7LL, v82);
  v289[0] = *(_BYTE *)(a2 + 14);
  v289[1] = *(_BYTE *)(a2 + 208);
  v289[2] = v126;
  v289[3] = v127;
  v290 = 0;
  v144 = v289;
  v207 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(&v233, (__int64 *)&v144);
  v145 = *(_QWORD *)gslp::bytes_to_value<unsigned __int64>(&v207);
  v168[0] = L"flags";
  v168[1] = 5LL;
  JsonBuilder::push_back<unsigned __int64,JsonIterator (JsonBuilder &,bool,JsonConstIterator const &,utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>> const &,unsigned __int64 const &)>(
    v24,
    (__int64)v234,
    (int)v6,
    (__int64)v168,
    (__int64)&v145);
  if ( (*(_BYTE *)(a1 + 573) & 2) != 0 )
  {
    v83 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v295, *(_DWORD *)(a1 + 568));
    std::wstring::wstring((__int64)v278, v83, v295);
    v84 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v296, *(_DWORD *)(a1 + 564));
    std::wstring::wstring((__int64)v277, v84, v296);
    v85 = (void **)std::operator+<wchar_t>((__int64)v282, v277, L":");
    std::operator+<wchar_t>((__int64)v268, v85, v278);
    std::wstring::_Tidy_deallocate((__int64)v282);
    std::wstring::_Tidy_deallocate((__int64)v277);
    std::wstring::_Tidy_deallocate((__int64)v278);
    v86 = v268;
    if ( v268[3] >= 8uLL )
      v86 = (_QWORD *)v268[0];
    v169[0] = L"mon";
    v169[1] = 3LL;
    v87 = -1LL;
    do
      ++v87;
    while ( *((_WORD *)v86 + v87) );
    JsonBuilder::AddValue(v24, (unsigned int)&v235, 0, (_DWORD)v6, (__int64)v169, 245, 2 * v87, (__int64)v86);
    std::wstring::_Tidy_deallocate((__int64)v268);
  }
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a2 + 5920)
    && !Microsoft::Diagnostics::IAsimovEvent::ShouldDropAllIdentifiers((Microsoft::Diagnostics::IAsimovEvent *)a1) )
  {
    v89 = (*(_BYTE *)(a1 + 572) & 2) != 0;
    Persistence = Microsoft::Diagnostics::IAsimovEvent::GetPersistence(v88, &v129);
    Latency = Microsoft::Diagnostics::IAsimovEvent::GetLatency(a1, v130);
    Microsoft::Diagnostics::AsimovSharedPartAState::IncrementPerBufferSequenceNumber(
      a2,
      &v269,
      *(_BYTE *)(a1 + 274),
      *Latency,
      *Persistence,
      v89);
    v92 = &v269;
    if ( v270 >= 8 )
      v92 = (__int128 *)v269;
    v170[0] = L"bSeq";
    v170[1] = 4LL;
    v93 = -1LL;
    do
      ++v93;
    while ( *((_WORD *)v92 + v93) );
    LODWORD(v6) = (_DWORD)v146;
    JsonBuilder::AddValue(v24, (unsigned int)&v236, 0, (_DWORD)v146, (__int64)v170, 245, 2 * v93, (__int64)v92);
    std::wstring::_Tidy_deallocate((__int64)&v269);
  }
  v94 = a6;
  if ( a6 && (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a2 + 5696) )
  {
    v95 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
    v171[0] = L"providerGuid";
    v171[1] = 12LL;
    JsonBuilder::AddValue(v24, (unsigned int)&v237, 0, (_DWORD)v6, (__int64)v171, 251, 16, v95);
    ProviderBinaryPath = (__int64 *)Microsoft::Diagnostics::WmiBinaryPathHandler::GetProviderBinaryPath((_Mtx_t)&unk_1803862E0);
    v97 = (__int64)ProviderBinaryPath;
    if ( (unsigned __int64)ProviderBinaryPath[3] >= 8 )
      v97 = *ProviderBinaryPath;
    v172[0] = L"loggingBinary";
    v172[1] = 13LL;
    v98 = -1LL;
    do
      ++v98;
    while ( *(_WORD *)(v97 + 2 * v98) );
    JsonBuilder::AddValue(v24, (unsigned int)&v238, 0, (_DWORD)v6, (__int64)v172, 245, 2 * v98, v97);
    std::wstring::_Tidy_deallocate((__int64)v288);
    std::wstring::_Tidy_deallocate((__int64)v287);
    v94 = a6;
  }
  if ( !Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    Microsoft::Diagnostics::EnterpriseData::GetCommercialId(*(&xmmword_1803863B0 + 1), v264);
    if ( v94 && v264[2] )
    {
      *(_QWORD *)&v173 = L"m365a";
      *((_QWORD *)&v173 + 1) = 5LL;
      v208 = v173;
      v209 = *v133;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, v210, &v209, &v208);
      v99 = v264;
      if ( v264[3] >= 8uLL )
        v99 = (_QWORD *)v264[0];
      v174[0] = L"enrolledTenantId";
      v174[1] = 16LL;
      v100 = -1LL;
      do
        ++v100;
      while ( *((_WORD *)v99 + v100) );
      JsonBuilder::AddValue(v24, (unsigned int)&v239, 0, (unsigned int)v210, (__int64)v174, 245, 2 * v100, (__int64)v99);
    }
    std::wstring::_Tidy_deallocate((__int64)v264);
  }
  v101 = *(_DWORD *)(a2 + 336);
  v135 = v101;
  if ( v94 && v101 )
  {
    v175[0] = L"wsId";
    v175[1] = 4LL;
    JsonBuilder::push_back<unsigned long,JsonIterator (JsonBuilder &,bool,JsonConstIterator const &,utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>> const &,unsigned long const &)>(
      v24,
      (__int64)v240,
      (int)v6,
      (__int64)v175,
      (__int64)&v135);
  }
  v102 = *(_WORD *)(a2 + 340);
  v131[0] = v102;
  if ( v94 && v102 )
  {
    v176[0] = L"wcmp";
    v176[1] = 4LL;
    JsonBuilder::AddValue(v24, (unsigned int)&v241, 0, (_DWORD)v6, (__int64)v176, 246, 2, (__int64)v131);
  }
  v103 = *(_DWORD *)(a2 + 8);
  v136 = v103;
  if ( v94 && v103 )
  {
    v177[0] = L"wPId";
    v177[1] = 4LL;
    JsonBuilder::push_back<unsigned long,JsonIterator (JsonBuilder &,bool,JsonConstIterator const &,utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>> const &,unsigned long const &)>(
      v24,
      (__int64)v242,
      (int)v6,
      (__int64)v177,
      (__int64)&v136);
  }
  std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 6528));
  v104 = *(_BYTE *)(a2 + 6608);
  std::_Mutex_base::unlock((std::_Mutex_base *)(a2 + 6528));
  if ( v104 )
  {
    UserIdentifier = Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(a1, v243, 4LL, v105);
    v108 = v133;
    if ( !*(_QWORD *)(UserIdentifier + 8) )
    {
      *(_QWORD *)&v178 = L"xbl";
      *((_QWORD *)&v178 + 1) = 3LL;
      v211 = v178;
      v212 = *v133;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(v107, &v134, &v212, &v211);
      v179[0] = L"sbx";
      v179[1] = 3LL;
      XblSandbox = (__int64 *)Microsoft::Diagnostics::AsimovSharedPartAState::GetXblSandbox(a2, v283);
      v110 = (__int64)XblSandbox;
      if ( (unsigned __int64)XblSandbox[3] >= 8 )
        v110 = *XblSandbox;
      JsonBuilder::AddValue(
        v24,
        (unsigned int)&v244,
        0,
        (unsigned int)&v134,
        (__int64)v179,
        245,
        2 * XblSandbox[2],
        v110);
      std::wstring::_Tidy_deallocate((__int64)v283);
      if ( !Microsoft::Diagnostics::IAsimovEvent::ShouldDropAllIdentifiers((Microsoft::Diagnostics::IAsimovEvent *)a1) )
      {
        Microsoft::Diagnostics::AsimovSharedPartAState::GetXblDeviceId(a2, (wchar_t *)&v252);
        if ( (*(_BYTE *)(a1 + 572) & 2) != 0 )
        {
          v213 = *(_OWORD *)gslp::container_to_bytes<std::wstring>(&v245, (__int64 *)&v252);
          v111 = PiiHash(v132, &v213);
          v112 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v297, v111);
          std::wstring::wstring((__int64)v271, v112, v297);
          v113 = std::operator+<wchar_t>((__int64)v284, (__int64)L"d:", (__int64)v271);
          std::wstring::operator=(&v252, v113);
          std::wstring::_Tidy_deallocate((__int64)v284);
          std::wstring::_Tidy_deallocate((__int64)v271);
        }
        if ( v253 )
        {
          v114 = &v252;
          if ( v254 >= 8 )
            v114 = (__int128 *)v252;
          v180[0] = L"did";
          v180[1] = 3LL;
          v115 = -1LL;
          do
            ++v115;
          while ( *((_WORD *)v114 + v115) );
          JsonBuilder::AddValue(
            v24,
            (unsigned int)&v246,
            0,
            (unsigned int)&v134,
            (__int64)v180,
            245,
            2 * v115,
            (__int64)v114);
        }
        std::wstring::_Tidy_deallocate((__int64)&v252);
      }
      ShouldDropAllIdentifiers = Microsoft::Diagnostics::IAsimovEvent::ShouldDropAllIdentifiers((Microsoft::Diagnostics::IAsimovEvent *)a1);
      Microsoft::Diagnostics::AsimovSharedPartAState::GetXuidsString(
        v118,
        &v265,
        (__int64 **)(a1 + 496),
        ShouldDropAllIdentifiers,
        v117,
        v132);
      if ( v266 )
      {
        v119 = &v265;
        if ( v267 >= 8 )
          v119 = (__int128 *)v265;
        v181[0] = L"xid";
        v181[1] = 3LL;
        v120 = -1LL;
        do
          ++v120;
        while ( *((_WORD *)v119 + v120) );
        JsonBuilder::AddValue(
          v24,
          (unsigned int)&v247,
          0,
          (unsigned int)&v134,
          (__int64)v181,
          245,
          2 * v120,
          (__int64)v119);
      }
      std::wstring::_Tidy_deallocate((__int64)&v265);
    }
  }
  else
  {
    v108 = v133;
  }
  if ( a6 )
  {
    *(_QWORD *)&v182 = L"loc";
    *((_QWORD *)&v182 + 1) = 3LL;
    v214 = v182;
    v184 = *v108;
    Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(a1, v148, &v184, &v214);
    if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled() )
    {
      v121 = (_QWORD *)Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(v285);
      if ( v121[3] >= 8uLL )
        v121 = (_QWORD *)*v121;
      v183[0] = L"tz";
      v183[1] = 2LL;
      do
        ++v38;
      while ( *((_WORD *)v121 + v38) );
      JsonBuilder::AddValue(v24, (unsigned int)&v248, 0, (unsigned int)v148, (__int64)v183, 245, 2 * v38, (__int64)v121);
      v122 = v285;
    }
    else
    {
      v123 = (_QWORD *)Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(v286);
      if ( v123[3] >= 8uLL )
        v123 = (_QWORD *)*v123;
      v147[0] = L"timeZone";
      v147[1] = 8LL;
      do
        ++v38;
      while ( *((_WORD *)v123 + v38) );
      JsonBuilder::AddValue(v24, (unsigned int)&v231, 0, (unsigned int)v148, (__int64)v147, 245, 2 * v38, (__int64)v123);
      v122 = v286;
    }
    std::wstring::_Tidy_deallocate((__int64)v122);
  }
  return std::wstring::_Tidy_deallocate((__int64)&v249);
}
