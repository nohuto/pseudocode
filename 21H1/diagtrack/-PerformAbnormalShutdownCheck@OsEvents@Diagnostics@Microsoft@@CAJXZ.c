/*
 * XREFs of ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180177784
 * Callers:
 *     ?TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180179D00 (-TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18004047C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800407C0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180061578 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800C94EC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x18011D80C (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011DA30 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x180159908 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x18015F690 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ??$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA?AV?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@0@XZ @ 0x18015FC88 (--$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA-AV-$unique_ptr@UAbnormalShutdownData@@U-$d.c)
 *     ??1?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA@XZ @ 0x180160DC8 (--1-$unique_ptr@UAbnormalShutdownData@@U-$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x180178AA0 (-SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2103c_29782179@@@details@wil@@QEAA_NXZ @ 0x180179DDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2103c_29782179@@@detail.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck(void)
{
  char v0; // bl
  int v1; // eax
  void *v2; // rcx
  NTSTATUS BootStatusDataFile; // eax
  int BootStatusItem; // eax
  unsigned int v6; // edi
  void *v7; // rcx
  int *v8; // rax
  NTSTATUS v9; // eax
  NTSTATUS v10; // eax
  void *v11; // rcx
  unsigned int v12; // ebx
  LONG v13; // edi
  int v14; // eax
  void *v15; // rcx
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  NTSTATUS SystemBootStatus; // eax
  unsigned int v20; // ebx
  NTSTATUS v21; // eax
  unsigned int v22; // ebx
  NTSTATUS v23; // eax
  unsigned int v24; // ebx
  bool v25; // bl
  void *v26; // rcx
  void *v27; // rcx
  char v28; // di
  unsigned int v29; // ebx
  unsigned int v30; // r15d
  int v31; // r13d
  _OWORD *v32; // rax
  char *v33; // rax
  _OWORD *v34; // rax
  char *v35; // rax
  char *v36; // rdx
  _OWORD *v37; // rax
  __int64 v38; // rcx
  void *v39; // rcx
  NTSTATUS v40; // eax
  char v41; // cl
  unsigned int i; // edi
  void *v43; // rcx
  _BYTE v44[8]; // [rsp+40h] [rbp-5B8h] BYREF
  PVOID v45; // [rsp+48h] [rbp-5B0h] BYREF
  char v46; // [rsp+50h] [rbp-5A8h] BYREF
  _BYTE OutputBuffer[3]; // [rsp+51h] [rbp-5A7h] BYREF
  unsigned int v48; // [rsp+54h] [rbp-5A4h] BYREF
  unsigned int v49; // [rsp+58h] [rbp-5A0h] BYREF
  __int64 v50; // [rsp+60h] [rbp-598h] BYREF
  int v51; // [rsp+68h] [rbp-590h] BYREF
  unsigned int v52; // [rsp+6Ch] [rbp-58Ch] BYREF
  DWORD v53; // [rsp+70h] [rbp-588h] BYREF
  unsigned int v54; // [rsp+74h] [rbp-584h] BYREF
  unsigned int v55; // [rsp+78h] [rbp-580h] BYREF
  int v56; // [rsp+7Ch] [rbp-57Ch] BYREF
  __int64 InputBuffer; // [rsp+80h] [rbp-578h] BYREF
  int v58; // [rsp+88h] [rbp-570h] BYREF
  __int128 v59; // [rsp+90h] [rbp-568h]
  __m128i v60; // [rsp+A0h] [rbp-558h]
  __m128i v61; // [rsp+B0h] [rbp-548h]
  __int128 v62; // [rsp+C0h] [rbp-538h] BYREF
  __int128 v63; // [rsp+D0h] [rbp-528h] BYREF
  __int128 v64; // [rsp+E0h] [rbp-518h]
  __int128 v65; // [rsp+F0h] [rbp-508h]
  _QWORD v66[2]; // [rsp+100h] [rbp-4F8h] BYREF
  __int128 v67; // [rsp+110h] [rbp-4E8h] BYREF
  __int128 v68; // [rsp+120h] [rbp-4D8h] BYREF
  __m128i v69; // [rsp+130h] [rbp-4C8h] BYREF
  __m128i v70; // [rsp+140h] [rbp-4B8h] BYREF
  __int128 v71; // [rsp+150h] [rbp-4A8h] BYREF
  int v72[4]; // [rsp+160h] [rbp-498h] BYREF
  int v73[4]; // [rsp+170h] [rbp-488h] BYREF
  __int128 DataBuffer; // [rsp+180h] [rbp-478h] BYREF
  LARGE_INTEGER SystemTime[2]; // [rsp+190h] [rbp-468h] BYREF
  char Src[16]; // [rsp+1A0h] [rbp-458h] BYREF
  __m128i si128; // [rsp+1B0h] [rbp-448h]
  _BYTE v78[984]; // [rsp+1C0h] [rbp-438h] BYREF
  _OWORD v79[3]; // [rsp+598h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  v0 = 0;
  v51 = 0;
  v46 = 1;
  v1 = RtlCheckSystemBootStatusIntegrity(&v46);
  if ( v1 == -1073741772 )
  {
    BootStatusDataFile = RtlCreateBootStatusDataFile();
    if ( BootStatusDataFile < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x2A4,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
               (const char *)(unsigned int)BootStatusDataFile);
    v51 = 1000;
    goto LABEL_13;
  }
  if ( v1 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x2AC,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
             (const char *)(unsigned int)v1);
  if ( !v46 )
  {
    v51 = 2000;
LABEL_13:
    v0 = 1;
    goto LABEL_14;
  }
  v49 = 0;
  BootStatusItem = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v2, RtlBsdItemVersionNumber, &v49);
  v6 = BootStatusItem;
  if ( BootStatusItem < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)BootStatusItem);
    return v6;
  }
  if ( v49 < 0xB0 )
  {
    v51 = 3000;
    goto LABEL_13;
  }
LABEL_14:
  std::make_unique<AbnormalShutdownData,,0>(&v45);
  v48 = MEMORY[0x7FFE02C4];
  if ( !v0 )
  {
    v52 = 0;
    v25 = (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v7, RtlBsdItemShutdownBootId, &v52) < 0;
    v54 = 0;
    v28 = v25;
    if ( (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v26, RtlBsdItemReportedAbnormalShutdownBootId, &v54) < 0 )
      v28 = 1;
    v29 = v54 + 1;
    if ( v52 + 1 >= v54 + 1 )
      v29 = v52 + 1;
    v30 = v48;
    if ( v48 > 0x10 && v29 < v48 - 16 )
      v29 = v48 - 16;
    v31 = 0;
    v49 = 0;
    v56 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)Src = 0;
    v55 = 0;
    v50 = 0LL;
    if ( v29 >= v48 )
    {
LABEL_59:
      if ( (int)Microsoft::Diagnostics::OsEvents::SetBootStatusItem(
                  v27,
                  RtlBsdItemReportedAbnormalShutdownBootId,
                  v30 - 1) < 0
        || (int)Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v39, RtlBsdItemReportedAbnormalShutdownBootId, &v55) < 0 )
      {
        v28 = 1;
      }
      else
      {
        if ( v30 - 1 != v55 )
          v28 = 1;
        if ( !v28 )
          goto LABEL_67;
      }
      if ( v30 - v29 > 1 )
        v29 = v30 - 1;
LABEL_67:
      v44[0] = 0;
      LODWORD(v50) = 50;
      v40 = NtPowerInformation(PowerInformationInternal, &v50, 8u, v44, 1u);
      v41 = v44[0];
      if ( v40 < 0 )
        v41 = 0;
      v44[0] = v41;
      if ( v41 && *((_DWORD *)v45 + 23) >= v29 )
      {
        if ( *((_DWORD *)v45 + 22) )
          v41 = 0;
        v44[0] = v41;
      }
      *((_BYTE *)v45 + 296) = v28;
      std::wstring::operator=((char *)v45 + 264, Src);
      *((_DWORD *)v45 + 63) = v49;
      *((_DWORD *)v45 + 62) = v31;
      *((_DWORD *)v45 + 64) = v56;
      *((_BYTE *)v45 + 297) = v44[0];
      for ( i = v29; i < v30; ++i )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2103c_29782179>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2103c_29782179>::GetImpl'::`2'::impl) )
          Microsoft::Diagnostics::OsEvents::SendABSEvent(i, v30, v52, (const struct AbnormalShutdownData *)v45);
        else
          Microsoft::Diagnostics::OsEvents::SendABSEvent(i, v29, v30, (const struct AbnormalShutdownData *)v45);
        Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v43, RtlBsdItemReportedAbnormalShutdownBootId, i);
      }
      std::wstring::_Tidy_deallocate((__int64)Src);
      goto LABEL_81;
    }
    LODWORD(v50) = 7;
    if ( NtPowerInformation(PowerInformationInternal, &v50, 8u, v45, 0x20u) < 0 )
    {
      v28 = 1;
      v32 = v45;
      *(_OWORD *)v45 = 0LL;
      v32[1] = 0LL;
    }
    if ( !*((_QWORD *)v45 + 2) )
      v28 = 1;
    v50 = 42LL;
    if ( NtPowerInformation(PowerInformationInternal, &v50, 8u, (char *)v45 + 216, 0x20u) < 0 )
    {
      v28 = 1;
      v33 = (char *)v45;
      *(_OWORD *)((char *)v45 + 216) = 0LL;
      *(_OWORD *)(v33 + 232) = 0LL;
    }
    LODWORD(v50) = 22;
    if ( NtPowerInformation(PowerInformationInternal, &v50, 8u, (char *)v45 + 32, 0x30u) < 0 )
    {
      v28 = 1;
      v34 = v45;
      *((_OWORD *)v45 + 2) = 0LL;
      v34[3] = 0LL;
      v34[4] = 0LL;
    }
    LODWORD(v50) = 29;
    if ( NtPowerInformation(PowerInformationInternal, &v50, 8u, (char *)v45 + 168, 0x30u) < 0 )
    {
      v35 = (char *)v45;
      *(_OWORD *)((char *)v45 + 168) = 0LL;
      *(_OWORD *)(v35 + 184) = 0LL;
      *(_OWORD *)(v35 + 200) = 0LL;
    }
    *((_DWORD *)v45 + 40) = 7;
    if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, (char *)v45 + 160, 4u, (char *)v45 + 160, 8u, 0LL) < 0 )
    {
      v31 = 0;
    }
    else
    {
      v36 = (char *)v45;
      v31 = *((_DWORD *)v45 + 41);
      if ( !v31 )
      {
LABEL_55:
        if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, v36 + 128, 0x20u, 0LL) < 0 )
        {
          v37 = v45;
          *((_OWORD *)v45 + 8) = 0LL;
          v37[9] = 0LL;
        }
        *(_QWORD *)&v62 = L"CrashDumpEnabled";
        *((_QWORD *)&v62 + 1) = 16LL;
        *(_QWORD *)&v63 = L"System\\CurrentControlSet\\Control\\CrashControl";
        *((_QWORD *)&v63 + 1) = 45LL;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v63, &v62, &v56);
        v53 = 48;
        *(_QWORD *)&v64 = L"Info";
        *((_QWORD *)&v64 + 1) = 4LL;
        *(_QWORD *)&v65 = L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump";
        *((_QWORD *)&v65 + 1) = 59LL;
        *(_OWORD *)v72 = v64;
        *(_OWORD *)v73 = v65;
        Microsoft::Diagnostics::Utils::Registry::GetBinary(v38, (__m128i *)v73, (__m128i *)v72, (char *)v45 + 80, &v53);
        v66[0] = L"VirtualMachineId";
        v66[1] = 16LL;
        *(_QWORD *)&v67 = L"SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters";
        *((_QWORD *)&v67 + 1) = 51LL;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                    HKEY_LOCAL_MACHINE,
                    &v67,
                    (unsigned __int64)v66,
                    (__int64)Src) >= 0 )
          Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(Src);
        goto LABEL_59;
      }
      *((_DWORD *)v45 + 40) = 8;
      if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, (char *)v45 + 160, 4u, (char *)v45 + 160, 8u, 0LL) >= 0 )
      {
        v36 = (char *)v45;
        v49 = *((_DWORD *)v45 + 41);
        goto LABEL_55;
      }
    }
    v36 = (char *)v45;
    goto LABEL_55;
  }
  *(_QWORD *)&v59 = L"OsEvents_BootStatReset_0";
  *((_QWORD *)&v59 + 1) = 24LL;
  v68 = v59;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v78,
    (__int64)&v68,
    16779264LL,
    0x800000000000LL,
    1,
    0,
    0);
  v60.m128i_i64[0] = (__int64)L"ResetReason";
  v60.m128i_i64[1] = 11LL;
  v69 = v60;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v78, v79, &v69, (char *)&v51);
  v61.m128i_i64[0] = (__int64)L"BootId";
  v61.m128i_i64[1] = 6LL;
  v70 = v61;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v78, v79, &v70, (char *)&v48);
  v71 = 0LL;
  v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v58,
         (__int64)&v71);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v78, *v8);
  OutputBuffer[0] = 0;
  InputBuffer = 62LL;
  v9 = NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 1u);
  if ( !OutputBuffer[0] && v9 >= 0 )
  {
    *((_BYTE *)v45 + 298) = 1;
    Microsoft::Diagnostics::OsEvents::SendABSEvent(0, 0, 0, (const struct AbnormalShutdownData *)v45);
  }
  v10 = RtlRestoreSystemBootStatusDefaults();
  if ( v10 < 0 )
  {
    v12 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2EC,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v78);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v45);
    return v12;
  }
  v13 = v48;
  v14 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v11, RtlBsdItemBootId, v48);
  v16 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v78);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v45);
    return v16;
  }
  v17 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v15, RtlBsdItemShutdownBootId, v13 - 1);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v78);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v45);
    return v18;
  }
  DataBuffer = 0LL;
  *(_OWORD *)&SystemTime[0].LowPart = 0LL;
  SystemBootStatus = RtlGetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( SystemBootStatus < 0 )
  {
    v20 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2F6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)SystemBootStatus);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v78);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v45);
    return v20;
  }
  SystemTime[1].HighPart = v13;
  v21 = NtQuerySystemTime(SystemTime);
  if ( v21 < 0 )
  {
    v22 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2F8,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v21);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v78);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v45);
    return v22;
  }
  SystemTime[1].LowPart = RtlComputeCrc32(0, (PUCHAR)SystemTime, 8u);
  v23 = RtlSetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( v23 < 0 )
  {
    v24 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2FA,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v23);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v78);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v45);
    return v24;
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v78);
LABEL_81:
  std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v45);
  return 0LL;
}
