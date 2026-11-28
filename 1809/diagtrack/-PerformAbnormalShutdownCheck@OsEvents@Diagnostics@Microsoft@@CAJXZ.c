/*
 * XREFs of ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800481E8
 * Callers:
 *     ?TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18004A9A0 (-TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180042BA4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x180046B50 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x180046C24 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_FILETIME@@@Z @ 0x180046DCC (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x180047C0C (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x180047E48 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180047FC0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A8D4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x18004A900 (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=4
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
  unsigned int v8; // r15d
  _DWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  NTSTATUS v12; // eax
  void *v13; // rcx
  unsigned int v14; // ebx
  const char *v15; // r9
  LONG v16; // edi
  int v17; // eax
  void *v18; // rcx
  unsigned int v19; // ebx
  int v20; // eax
  unsigned int v21; // ebx
  NTSTATUS SystemBootStatus; // eax
  unsigned int v23; // ebx
  NTSTATUS v24; // eax
  unsigned int v25; // ebx
  NTSTATUS v26; // eax
  unsigned int v27; // ebx
  bool v28; // bl
  void *v29; // rcx
  __int64 v30; // r9
  char v31; // r13
  DWORD v32; // edi
  char *v33; // rbx
  void *v34; // rcx
  __int64 v35; // rcx
  void *v36; // rcx
  __int64 v37; // r9
  char v38; // al
  NTSTATUS v39; // eax
  char v40; // cl
  char v41; // al
  _DWORD *v42; // rax
  __int64 v43; // r8
  const char *v44; // r9
  DWORD v45; // edi
  void *v46; // rcx
  int OutputBufferLength; // [rsp+20h] [rbp-888h]
  int OutputBufferLengtha; // [rsp+20h] [rbp-888h]
  int OutputBufferLengthc; // [rsp+20h] [rbp-888h]
  int OutputBufferLengthb; // [rsp+20h] [rbp-888h]
  char v51; // [rsp+40h] [rbp-868h] BYREF
  char OutputBuffer; // [rsp+41h] [rbp-867h] BYREF
  char v53; // [rsp+42h] [rbp-866h] BYREF
  char v54; // [rsp+43h] [rbp-865h] BYREF
  unsigned int v55; // [rsp+44h] [rbp-864h] BYREF
  DWORD v56; // [rsp+48h] [rbp-860h] BYREF
  _QWORD InputBuffer[2]; // [rsp+50h] [rbp-858h] BYREF
  __m128i v58; // [rsp+60h] [rbp-848h] BYREF
  unsigned int v59[4]; // [rsp+70h] [rbp-838h] BYREF
  int v60[4]; // [rsp+80h] [rbp-828h] BYREF
  __int128 v61; // [rsp+90h] [rbp-818h]
  unsigned int v62; // [rsp+A0h] [rbp-808h] BYREF
  unsigned int v63; // [rsp+A4h] [rbp-804h] BYREF
  int v64; // [rsp+A8h] [rbp-800h] BYREF
  int v65; // [rsp+ACh] [rbp-7FCh] BYREF
  _DWORD v66[4]; // [rsp+B0h] [rbp-7F8h] BYREF
  __int128 v67; // [rsp+C0h] [rbp-7E8h]
  __int128 v68; // [rsp+D0h] [rbp-7D8h]
  int v69[4]; // [rsp+E0h] [rbp-7C8h] BYREF
  __int64 v70; // [rsp+F0h] [rbp-7B8h]
  __int64 v71; // [rsp+F8h] [rbp-7B0h]
  _BYTE v72[16]; // [rsp+100h] [rbp-7A8h] BYREF
  __m128i v73; // [rsp+110h] [rbp-798h]
  __m128i v74; // [rsp+120h] [rbp-788h]
  __m128i v75; // [rsp+130h] [rbp-778h]
  __m128i v76; // [rsp+140h] [rbp-768h]
  __m128i v77; // [rsp+150h] [rbp-758h]
  __m128i v78; // [rsp+160h] [rbp-748h]
  __m128i v79; // [rsp+170h] [rbp-738h]
  __m128i v80; // [rsp+180h] [rbp-728h]
  __m128i v81; // [rsp+190h] [rbp-718h]
  __m128i v82; // [rsp+1A0h] [rbp-708h]
  __m128i v83; // [rsp+1B0h] [rbp-6F8h]
  __m128i v84; // [rsp+1C0h] [rbp-6E8h]
  __m128i v85; // [rsp+1D0h] [rbp-6D8h]
  __m128i v86; // [rsp+1E0h] [rbp-6C8h]
  __m128i v87; // [rsp+1F0h] [rbp-6B8h]
  __m128i v88; // [rsp+200h] [rbp-6A8h]
  __m128i v89; // [rsp+210h] [rbp-698h]
  __m128i v90; // [rsp+220h] [rbp-688h]
  __m128i v91; // [rsp+230h] [rbp-678h]
  __m128i v92; // [rsp+240h] [rbp-668h]
  __m128i v93; // [rsp+250h] [rbp-658h]
  __m128i v94; // [rsp+260h] [rbp-648h]
  __m128i v95; // [rsp+270h] [rbp-638h]
  __m128i v96; // [rsp+280h] [rbp-628h]
  __m128i v97; // [rsp+290h] [rbp-618h]
  __m128i v98; // [rsp+2A0h] [rbp-608h]
  __m128i v99; // [rsp+2B0h] [rbp-5F8h]
  __m128i v100; // [rsp+2C0h] [rbp-5E8h]
  __m128i v101; // [rsp+2D0h] [rbp-5D8h]
  __m128i v102; // [rsp+2E0h] [rbp-5C8h]
  __m128i v103; // [rsp+2F0h] [rbp-5B8h]
  __m128i v104; // [rsp+300h] [rbp-5A8h]
  __m128i v105; // [rsp+310h] [rbp-598h]
  __m128i v106; // [rsp+320h] [rbp-588h]
  __m128i v107; // [rsp+330h] [rbp-578h]
  __m128i v108; // [rsp+340h] [rbp-568h]
  __m128i v109; // [rsp+350h] [rbp-558h]
  __m128i v110; // [rsp+360h] [rbp-548h]
  __m128i v111; // [rsp+370h] [rbp-538h]
  __m128i v112; // [rsp+380h] [rbp-528h]
  __m128i v113; // [rsp+390h] [rbp-518h]
  __m128i v114; // [rsp+3A0h] [rbp-508h]
  __m128i v115; // [rsp+3B0h] [rbp-4F8h]
  __m128i v116; // [rsp+3C0h] [rbp-4E8h]
  __m128i v117; // [rsp+3D0h] [rbp-4D8h]
  __m128i v118; // [rsp+3E0h] [rbp-4C8h]
  __m128i v119; // [rsp+3F0h] [rbp-4B8h]
  __m128i v120; // [rsp+400h] [rbp-4A8h]
  __m128i v121; // [rsp+410h] [rbp-498h]
  __m128i v122; // [rsp+420h] [rbp-488h]
  __m128i v123; // [rsp+430h] [rbp-478h]
  __m128i v124; // [rsp+440h] [rbp-468h]
  __m128i v125; // [rsp+450h] [rbp-458h]
  __m128i v126; // [rsp+460h] [rbp-448h]
  __m128i v127; // [rsp+470h] [rbp-438h]
  __m128i v128; // [rsp+480h] [rbp-428h]
  __m128i v129; // [rsp+490h] [rbp-418h]
  __m128i v130; // [rsp+4A0h] [rbp-408h]
  __m128i v131; // [rsp+4B0h] [rbp-3F8h]
  __m128i v132; // [rsp+4C0h] [rbp-3E8h]
  __int64 v133; // [rsp+4D0h] [rbp-3D8h]
  __m128i DataBuffer; // [rsp+4E0h] [rbp-3C8h] BYREF
  LARGE_INTEGER SystemTime[2]; // [rsp+4F0h] [rbp-3B8h] BYREF
  __int128 v136; // [rsp+500h] [rbp-3A8h]
  __int128 v137; // [rsp+510h] [rbp-398h] BYREF
  __int64 v138; // [rsp+520h] [rbp-388h]
  __int64 v139; // [rsp+528h] [rbp-380h]
  _BYTE v140[784]; // [rsp+530h] [rbp-378h] BYREF
  __m128i v141[4]; // [rsp+840h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8A8h] [rbp+0h]

  v133 = -2LL;
  v0 = 0;
  v55 = 0;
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
    v55 = 1000;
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
    v55 = 2000;
LABEL_13:
    v0 = 1;
    goto LABEL_79;
  }
  v56 = 0;
  BootStatusItem = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
                     v2,
                     RtlBsdItemVersionNumber,
                     &v56,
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
  if ( v56 < 0xA8 )
  {
    v55 = 3000;
    goto LABEL_13;
  }
LABEL_79:
  try
  {
    v8 = MEMORY[0x7FFE02C4];
    v59[0] = MEMORY[0x7FFE02C4];
    if ( v0 )
    {
      *(_QWORD *)&v67 = L"OsEvents_BootStatReset_0";
      *((_QWORD *)&v67 + 1) = 24LL;
      *(_OWORD *)v60 = v67;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v140,
        (__int128 *)v60,
        16779264LL,
        0x800000000000LL,
        1,
        0,
        0);
      *(_QWORD *)&v67 = L"ResetReason";
      *((_QWORD *)&v67 + 1) = 11LL;
      *(_OWORD *)v60 = v67;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)v140,
        v141,
        (__m128i *)v60,
        (__int64)&v55);
      *(_QWORD *)&v67 = L"BootId";
      *((_QWORD *)&v67 + 1) = 6LL;
      *(_OWORD *)v60 = v67;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)v140,
        v141,
        (__m128i *)v60,
        (__int64)v59);
      *(_OWORD *)v60 = 0LL;
      v9 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                       (unsigned __int64)&v58,
                       (unsigned __int8 **)v60);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v140,
        *v9,
        v10,
        v11);
      v12 = RtlRestoreSystemBootStatusDefaults();
      if ( v12 < 0 )
      {
        v14 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x25A,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)v12,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v140);
        return v14;
      }
      v16 = v59[0];
      v17 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v13, RtlBsdItemBootId, v59[0]);
      v19 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v140);
        return v19;
      }
      v20 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v18, RtlBsdItemShutdownBootId, v16 - 1);
      v21 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x260,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v140);
        return v21;
      }
      memset_0(&DataBuffer, 0, 0x20uLL);
      SystemBootStatus = RtlGetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
      if ( SystemBootStatus < 0 )
      {
        v23 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x264,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)SystemBootStatus,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v140);
        return v23;
      }
      SystemTime[1].HighPart = v16;
      v24 = NtQuerySystemTime(SystemTime);
      if ( v24 < 0 )
      {
        v25 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x266,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)v24,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v140);
        return v25;
      }
      SystemTime[1].LowPart = RtlComputeCrc32(0, (PUCHAR)SystemTime, 8u);
      v26 = RtlSetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
      if ( v26 < 0 )
      {
        v27 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x268,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)v26,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v140);
        return v27;
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v140);
      goto LABEL_78;
    }
    v55 = 0;
    v28 = (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
                 v2,
                 RtlBsdItemShutdownBootId,
                 &v55,
                 v3,
                 OutputBufferLength) < 0;
    v62 = 0;
    v31 = v28;
    if ( (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
                v29,
                RtlBsdItemReportedAbnormalShutdownBootId,
                &v62,
                v30,
                OutputBufferLengthc) < 0 )
      v31 = 1;
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v58, 0);
    v32 = v62 + 1;
    if ( v55 + 1 >= v62 + 1 )
      v32 = v55 + 1;
    if ( v8 > 0x10 && v32 < v8 - 16 )
      v32 = v8 - 16;
    v33 = (char *)operator new(0xF8uLL);
    memset_0(v33, 0, 0xF8uLL);
    memset_0(v33 + 32, 0, 0x30uLL);
    memset_0(v33 + 80, 0, 0x30uLL);
    memset_0(v33 + 128, 0, 0x20uLL);
    *((_QWORD *)v33 + 20) = 0LL;
    memset_0(v33 + 168, 0, 0x30uLL);
    memset_0(v33 + 216, 0, 0x20uLL);
    *(_QWORD *)&v67 = v33;
    v65 = 0;
    v66[0] = 0;
    v64 = 0;
    v138 = 0LL;
    v139 = 7LL;
    LOWORD(v137) = 0;
    v63 = 0;
    InputBuffer[0] = 0LL;
    if ( v32 < v8 )
    {
      InputBuffer[0] = 7LL;
      if ( NtPowerInformation(PowerInformationInternal, InputBuffer, 8u, v33, 0x20u) < 0 )
      {
        v31 = 1;
        memset_0(&DataBuffer, 0, 0x20uLL);
        *(__m128i *)v33 = DataBuffer;
        *((_OWORD *)v33 + 1) = *(_OWORD *)&SystemTime[0].LowPart;
      }
      if ( !*((_QWORD *)v33 + 2) )
        v31 = 1;
      InputBuffer[0] = 42LL;
      if ( NtPowerInformation(PowerInformationInternal, InputBuffer, 8u, v33 + 216, 0x20u) < 0 )
      {
        v31 = 1;
        memset_0(&DataBuffer, 0, 0x20uLL);
        *(__m128i *)(v33 + 216) = DataBuffer;
        *(_OWORD *)(v33 + 232) = *(_OWORD *)&SystemTime[0].LowPart;
      }
      LODWORD(InputBuffer[0]) = 22;
      if ( NtPowerInformation(PowerInformationInternal, InputBuffer, 8u, v33 + 32, 0x30u) < 0 )
      {
        v31 = 1;
        memset_0(&DataBuffer, 0, 0x30uLL);
        *((__m128i *)v33 + 2) = DataBuffer;
        *((_OWORD *)v33 + 3) = *(_OWORD *)&SystemTime[0].LowPart;
        *((_OWORD *)v33 + 4) = v136;
      }
      LODWORD(InputBuffer[0]) = 29;
      if ( NtPowerInformation(PowerInformationInternal, InputBuffer, 8u, v33 + 168, 0x30u) < 0 )
      {
        memset_0(&DataBuffer, 0, 0x30uLL);
        *(__m128i *)(v33 + 168) = DataBuffer;
        *(_OWORD *)(v33 + 184) = *(_OWORD *)&SystemTime[0].LowPart;
        *(_OWORD *)(v33 + 200) = v136;
      }
      *((_DWORD *)v33 + 40) = 7;
      if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, v33 + 160, 4u, v33 + 160, 8u, 0LL) >= 0 )
      {
        v65 = *((_DWORD *)v33 + 41);
        if ( v65 )
        {
          *((_DWORD *)v33 + 40) = 8;
          if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, v33 + 160, 4u, v33 + 160, 8u, 0LL) >= 0 )
            v66[0] = *((_DWORD *)v33 + 41);
        }
      }
      if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, v33 + 128, 0x20u, 0LL) < 0 )
      {
        memset_0(&DataBuffer, 0, 0x20uLL);
        *((__m128i *)v33 + 8) = DataBuffer;
        *((_OWORD *)v33 + 9) = *(_OWORD *)&SystemTime[0].LowPart;
      }
      *(_QWORD *)&v68 = L"System\\CurrentControlSet\\Control\\CrashControl";
      *((_QWORD *)&v68 + 1) = 45LL;
      *(_QWORD *)&v61 = L"CrashDumpEnabled";
      *((_QWORD *)&v61 + 1) = 16LL;
      *(_OWORD *)v60 = v61;
      *(_OWORD *)v69 = v68;
      Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v69, (__m128i *)v60, &v64);
      v56 = 48;
      *(_QWORD *)&v61 = L"Info";
      *((_QWORD *)&v61 + 1) = 4LL;
      *(_OWORD *)v60 = v61;
      *(_QWORD *)&v61 = L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump";
      *((_QWORD *)&v61 + 1) = 59LL;
      *(_OWORD *)v69 = v61;
      Microsoft::Diagnostics::Utils::Registry::GetBinary(v35, (__m128i *)v69, (__m128i *)v60, v33 + 80, &v56);
      *(_QWORD *)&v68 = L"SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters";
      *((_QWORD *)&v68 + 1) = 51LL;
      *(_QWORD *)&v61 = L"VirtualMachineId";
      *((_QWORD *)&v61 + 1) = 16LL;
      *(_OWORD *)v60 = v61;
      *(_OWORD *)v69 = v68;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                  HKEY_LOCAL_MACHINE,
                  (__int128 *)v69,
                  (__m128i *)v60,
                  &v137) >= 0 )
        Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v137);
    }
    if ( Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v34, RtlBsdItemReportedAbnormalShutdownBootId, v8 - 1) < 0
      || (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
                v36,
                RtlBsdItemReportedAbnormalShutdownBootId,
                &v63,
                v37,
                OutputBufferLengthb) < 0 )
    {
      v54 = 1;
    }
    else
    {
      v38 = v31;
      if ( v8 - 1 != v63 )
        v38 = 1;
      v54 = v38;
      if ( !v38 )
        goto LABEL_63;
    }
    if ( v8 - v32 > 1 )
      v32 = v8 - 1;
LABEL_63:
    OutputBuffer = 0;
    LODWORD(InputBuffer[0]) = 50;
    v39 = NtPowerInformation(PowerInformationInternal, InputBuffer, 8u, &OutputBuffer, 1u);
    v40 = OutputBuffer;
    if ( v39 < 0 )
      v40 = 0;
    OutputBuffer = v40;
    if ( !v40 )
      goto LABEL_87;
    if ( *((_DWORD *)v33 + 23) >= v32 )
    {
      v41 = v40;
      if ( *((_DWORD *)v33 + 22) )
        v41 = 0;
      v40 = v41;
      OutputBuffer = v41;
    }
    if ( !v40 )
    {
LABEL_87:
      while ( 1 )
      {
        v56 = v32;
        if ( v32 >= v8 )
          break;
        if ( ProcessInformation.LastCoveredRound < MEMORY[0x7FFE037C] && !EtwCheckCoverage(&ProcessInformation) )
          NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &ProcessInformation, 0x18u);
        v132.m128i_i64[0] = (__int64)L"AbnormalShutdown_0";
        v132.m128i_i64[1] = 18LL;
        v58 = v132;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v140,
          (__int128 *)v58.m128i_i8,
          0x1000000LL,
          0x800000000000LL,
          1,
          0,
          1);
        v73.m128i_i64[0] = (__int64)L"AbnormalShutdownBootId";
        v73.m128i_i64[1] = 22LL;
        v58 = v73;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v140, v141, &v58, (__int64)&v56);
        v74.m128i_i64[0] = (__int64)L"CurrentBootId";
        v74.m128i_i64[1] = 13LL;
        v58 = v74;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v140, v141, &v58, (__int64)v59);
        v75.m128i_i64[0] = (__int64)L"LastSuccessfullyShutdownBootId";
        v75.m128i_i64[1] = 30LL;
        v58 = v75;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v140, v141, &v58, (__int64)&v55);
        v76.m128i_i64[0] = (__int64)L"PowerButtonLastPressBootId";
        v76.m128i_i64[1] = 26LL;
        v58 = v76;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
          (int)v140,
          v141,
          &v58,
          (__int64)(v33 + 44));
        v70 = *((_QWORD *)v33 + 4);
        v58.m128i_i64[0] = v70;
        v77.m128i_i64[0] = (__int64)L"PowerButtonLastPressTime";
        v77.m128i_i64[1] = 24LL;
        DataBuffer = v77;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v140, v141, &DataBuffer, (__int64)&v58);
        v71 = *((_QWORD *)v33 + 6);
        v58.m128i_i64[0] = v71;
        v78.m128i_i64[0] = (__int64)L"PowerButtonLastReleaseTime";
        v78.m128i_i64[1] = 26LL;
        DataBuffer = v78;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v140, v141, &DataBuffer, (__int64)&v58);
        v79.m128i_i64[0] = (__int64)L"PowerButtonCumulativePressCount";
        v79.m128i_i64[1] = 31LL;
        DataBuffer = v79;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 40));
        v80.m128i_i64[0] = (__int64)L"PowerButtonCumulativeReleaseCount";
        v80.m128i_i64[1] = 33LL;
        DataBuffer = v80;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 56));
        v81.m128i_i64[0] = (__int64)L"PowerButtonLastReleaseBootId";
        v81.m128i_i64[1] = 28LL;
        DataBuffer = v81;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 60));
        v82.m128i_i64[0] = (__int64)L"PowerButtonErrorCount";
        v82.m128i_i64[1] = 21LL;
        DataBuffer = v82;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 62));
        v83.m128i_i64[0] = (__int64)L"TransitionInfoBootId";
        v83.m128i_i64[1] = 20LL;
        DataBuffer = v83;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 28));
        v51 = v33[8] & 1;
        v84.m128i_i64[0] = (__int64)L"TransitionInfoSystemRunning";
        v84.m128i_i64[1] = 27LL;
        DataBuffer = v84;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v51 = (unsigned __int8)v33[8] >> 4;
        v85.m128i_i64[0] = (__int64)L"TransitionInfoSleepInProgress";
        v85.m128i_i64[1] = 29LL;
        DataBuffer = v85;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v51 = (v33[8] & 2) != 0;
        v86.m128i_i64[0] = (__int64)L"TransitionInfoCSInProgress";
        v86.m128i_i64[1] = 26LL;
        DataBuffer = v86;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v87.m128i_i64[0] = (__int64)L"TransitionInfoCSCount";
        v87.m128i_i64[1] = 21LL;
        DataBuffer = v87;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 9));
        v88.m128i_i64[0] = (__int64)L"TransitionInfoSleepTranstionsToOn";
        v88.m128i_i64[1] = 33LL;
        DataBuffer = v88;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 12));
        *(_QWORD *)&v68 = *(_QWORD *)v33;
        v58.m128i_i64[0] = v68;
        v89.m128i_i64[0] = (__int64)L"TransitionInfoPowerButtonTimestamp";
        v89.m128i_i64[1] = 34LL;
        DataBuffer = v89;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v140, v141, &DataBuffer, (__int64)&v58);
        *(_QWORD *)&v61 = *((_QWORD *)v33 + 2);
        v58.m128i_i64[0] = v61;
        v90.m128i_i64[0] = (__int64)L"TransitionInfoLastReferenceTimestamp";
        v90.m128i_i64[1] = 36LL;
        DataBuffer = v90;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v140, v141, &DataBuffer, (__int64)&v58);
        v91.m128i_i64[0] = (__int64)L"TransitionInfoLastReferenceTimeChecksum";
        v91.m128i_i64[1] = 39LL;
        DataBuffer = v91;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 24));
        v58.m128i_i32[0] = *((_DWORD *)v33 + 36);
        v92.m128i_i64[0] = (__int64)L"FirmwareType";
        v92.m128i_i64[1] = 12LL;
        DataBuffer = v92;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v58);
        v93.m128i_i64[0] = (__int64)L"CrashDumpEnabled";
        v93.m128i_i64[1] = 16LL;
        DataBuffer = v93;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v64);
        v94.m128i_i64[0] = (__int64)L"LastBugCheckVersion";
        v94.m128i_i64[1] = 19LL;
        DataBuffer = v94;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 80));
        v95.m128i_i64[0] = (__int64)L"LastBugCheckBootId";
        v95.m128i_i64[1] = 18LL;
        DataBuffer = v95;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 92));
        v96.m128i_i64[0] = (__int64)L"LastBugCheckProgress";
        v96.m128i_i64[1] = 20LL;
        DataBuffer = v96;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 84));
        v97.m128i_i64[0] = (__int64)L"LastBugCheckCode";
        v97.m128i_i64[1] = 16LL;
        DataBuffer = v97;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 88));
        v98.m128i_i64[0] = (__int64)L"LastBugCheckParameter1";
        v98.m128i_i64[1] = 22LL;
        DataBuffer = v98;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 96));
        v99.m128i_i64[0] = (__int64)L"LastBugCheckOriginalDumpType";
        v99.m128i_i64[1] = 28LL;
        DataBuffer = v99;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 112));
        v100.m128i_i64[0] = (__int64)L"LastBugCheckOtherSettings";
        v100.m128i_i64[1] = 25LL;
        DataBuffer = v100;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 116));
        v101.m128i_i64[0] = (__int64)L"LastBugCheckContextFlags";
        v101.m128i_i64[1] = 24LL;
        DataBuffer = v101;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 120));
        v102.m128i_i64[0] = (__int64)L"CumulativeCrashCount";
        v102.m128i_i64[1] = 20LL;
        DataBuffer = v102;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 104));
        v51 = (v33[47] & 2) != 0;
        v103.m128i_i64[0] = (__int64)L"PowerButtonPressIsShutdownInProgress";
        v103.m128i_i64[1] = 36LL;
        DataBuffer = v103;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v104.m128i_i64[0] = (__int64)L"PowerButtonPressLastPowerWatchdogStage";
        v104.m128i_i64[1] = 38LL;
        DataBuffer = v104;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 46));
        v51 = v33[47] & 1;
        v105.m128i_i64[0] = (__int64)L"PowerButtonPressPowerWatchdogArmed";
        v105.m128i_i64[1] = 34LL;
        DataBuffer = v105;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v51 = v33[10] & 0x3F;
        v106.m128i_i64[0] = (__int64)L"TransitionInfoCSEntryReason";
        v106.m128i_i64[1] = 27LL;
        DataBuffer = v106;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v51 = v33[11] & 0x3F;
        v107.m128i_i64[0] = (__int64)L"TransitionInfoCSExitReason";
        v107.m128i_i64[1] = 26LL;
        DataBuffer = v107;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v108.m128i_i64[0] = (__int64)L"PowerButtonPressCurrentCsPhase";
        v108.m128i_i64[1] = 30LL;
        DataBuffer = v108;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 64));
        v109.m128i_i64[0] = (__int64)L"HardwareWatchdogTimerPresent";
        v109.m128i_i64[1] = 28LL;
        DataBuffer = v109;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v65);
        v110.m128i_i64[0] = (__int64)L"HardwareWatchdogTimerGeneratedLastReset";
        v110.m128i_i64[1] = 39LL;
        DataBuffer = v110;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)v66);
        v111.m128i_i64[0] = (__int64)L"TransitionLatestCheckpointId";
        v111.m128i_i64[1] = 28LL;
        DataBuffer = v111;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 68));
        v112.m128i_i64[0] = (__int64)L"TransitionLatestCheckpointType";
        v112.m128i_i64[1] = 30LL;
        DataBuffer = v112;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 72));
        v113.m128i_i64[0] = (__int64)L"TransitionLatestCheckpointSeqNumber";
        v113.m128i_i64[1] = 35LL;
        DataBuffer = v113;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 76));
        v114.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonSupplied";
        v114.m128i_i64[1] = 33LL;
        DataBuffer = v114;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 168));
        v115.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonPch";
        v115.m128i_i64[1] = 28LL;
        DataBuffer = v115;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 176));
        v116.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonPchAdditional";
        v116.m128i_i64[1] = 38LL;
        DataBuffer = v116;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 184));
        v117.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonEmbeddedController";
        v117.m128i_i64[1] = 43LL;
        DataBuffer = v117;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 177));
        v118.m128i_i64[0] = (__int64)L"Firmwaredata->ResetReasonEmbeddedControllerAdditional";
        v118.m128i_i64[1] = 53LL;
        DataBuffer = v118;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 188));
        v51 = (v33[8] & 4) != 0;
        v119.m128i_i64[0] = (__int64)L"TransitionInfoUserShutdownInProgress";
        v119.m128i_i64[1] = 36LL;
        DataBuffer = v119;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v51 = (v33[8] & 8) != 0;
        v120.m128i_i64[0] = (__int64)L"TransitionInfoSystemShutdownInProgress";
        v120.m128i_i64[1] = 38LL;
        DataBuffer = v120;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v51 = (unsigned __int8)v33[11] >> 6;
        v121.m128i_i64[0] = (__int64)L"TransitionInfoLidState";
        v121.m128i_i64[1] = 22LL;
        DataBuffer = v121;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v51 = (unsigned __int8)v33[15] >> 7;
        v122.m128i_i64[0] = (__int64)L"AcDcStateAtLastShutdown";
        v122.m128i_i64[1] = 23LL;
        DataBuffer = v122;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v51 = (unsigned __int8)v33[10] >> 6;
        v123.m128i_i64[0] = (__int64)L"BatteryLevelAtLastShutdown";
        v123.m128i_i64[1] = 26LL;
        DataBuffer = v123;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v51 = v33[15] & 0x7F;
        v124.m128i_i64[0] = (__int64)L"BatteryPercentageAtLastShutdown";
        v124.m128i_i64[1] = 31LL;
        DataBuffer = v124;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v125.m128i_i64[0] = (__int64)L"VirtualMachineId";
        v125.m128i_i64[1] = 16LL;
        DataBuffer = v125;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v140, v141, &DataBuffer, &v137);
        v51 = (v33[47] & 4) != 0;
        v126.m128i_i64[0] = (__int64)L"LongPowerButtonPressDetected";
        v126.m128i_i64[1] = 28LL;
        DataBuffer = v126;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v127.m128i_i64[0] = (__int64)L"ShutdownDeviceType";
        v127.m128i_i64[1] = 18LL;
        DataBuffer = v127;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 216));
        v51 = v33[217] & 1;
        v128.m128i_i64[0] = (__int64)L"OSSetupInProgress";
        v128.m128i_i64[1] = 17LL;
        DataBuffer = v128;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v51 = (v33[217] & 2) != 0;
        v129.m128i_i64[0] = (__int64)L"OOBEInProgress";
        v129.m128i_i64[1] = 14LL;
        DataBuffer = v129;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v130.m128i_i64[0] = (__int64)L"SleepCheckpoint";
        v130.m128i_i64[1] = 15LL;
        DataBuffer = v130;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)(v33 + 218));
        v51 = v33[14] & 0xF;
        v131.m128i_i64[0] = (__int64)L"SleepCheckpointStatus";
        v131.m128i_i64[1] = 21LL;
        DataBuffer = v131;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        v51 = ((unsigned __int8)v33[217] >> 2) & 3;
        *(_QWORD *)v69 = L"SleepCheckpointSource";
        *(_QWORD *)&v69[2] = 21LL;
        DataBuffer = *(__m128i *)v69;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v51);
        *(_QWORD *)v60 = L"StaleBootStatData";
        *(_QWORD *)&v60[2] = 17LL;
        DataBuffer = *(__m128i *)v60;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v140,
          v141,
          &DataBuffer,
          (__int64)&v54);
        DataBuffer = 0LL;
        v42 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          (unsigned __int64)v72,
                          (unsigned __int8 **)&DataBuffer);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v140,
          *v42,
          v43,
          v44);
        v45 = v56;
        Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v46, RtlBsdItemReportedAbnormalShutdownBootId, v56);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v140);
        v32 = v45 + 1;
        v8 = v59[0];
      }
    }
    std::wstring::_Tidy_deallocate((__int64)&v137);
    if ( v33 )
      operator delete(v33, (const struct std::nothrow_t *)0xF8);
LABEL_78:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                           v15);
  }
  return result;
}
