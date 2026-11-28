/*
 * XREFs of ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800D2368
 * Callers:
 *     ?TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180169890 (-TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18002808C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800283D0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18002D304 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x1800D2E90 (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x1800D2EE0 (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA?AV?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@0@XZ @ 0x1800D306C (--$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA-AV-$unique_ptr@UAbnormalShutdownData@@U-$d.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D32A0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x180150C78 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ??1?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA@XZ @ 0x1801520D4 (--1-$unique_ptr@UAbnormalShutdownData@@U-$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x18016862C (-SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck(void)
{
  char v0; // bl
  int v1; // eax
  void *v2; // rcx
  NTSTATUS BootStatusDataFile; // eax
  int BootStatusItem; // eax
  unsigned int v6; // edi
  unsigned int v7; // esi
  unsigned int *v8; // rax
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
  NTSTATUS v19; // eax
  unsigned int v20; // ebx
  NTSTATUS v21; // eax
  unsigned int v22; // ebx
  NTSTATUS v23; // eax
  unsigned int v24; // ebx
  NTSTATUS SystemBootStatus; // eax
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  NTSTATUS v28; // eax
  int v29; // eax
  char v30; // di
  void *v31; // rcx
  unsigned int v32; // ebx
  int v33; // r13d
  _OWORD *v34; // rax
  char *v35; // rax
  _OWORD *v36; // rax
  char *v37; // rax
  char *v38; // rdx
  _OWORD *v39; // rax
  int v40; // ecx
  void *v41; // rcx
  NTSTATUS v42; // eax
  char v43; // cl
  void *v44; // rcx
  PVOID v45; // rbx
  int OutputBufferLength; // [rsp+20h] [rbp-4D8h]
  int OutputBufferLengtha; // [rsp+20h] [rbp-4D8h]
  _BYTE OutputBuffer[8]; // [rsp+40h] [rbp-4B8h] BYREF
  PVOID v49; // [rsp+48h] [rbp-4B0h] BYREF
  char v50[4]; // [rsp+50h] [rbp-4A8h] BYREF
  unsigned int v51; // [rsp+54h] [rbp-4A4h] BYREF
  unsigned int v52; // [rsp+58h] [rbp-4A0h] BYREF
  DWORD v53; // [rsp+5Ch] [rbp-49Ch] BYREF
  int v54[4]; // [rsp+60h] [rbp-498h] BYREF
  __int128 InputBuffer; // [rsp+70h] [rbp-488h] BYREF
  int v56[4]; // [rsp+80h] [rbp-478h] BYREF
  unsigned int v57; // [rsp+90h] [rbp-468h] BYREF
  int v58; // [rsp+94h] [rbp-464h]
  int v59; // [rsp+98h] [rbp-460h] BYREF
  int v60; // [rsp+9Ch] [rbp-45Ch]
  __int128 DataBuffer; // [rsp+A0h] [rbp-458h] BYREF
  LARGE_INTEGER SystemTime[2]; // [rsp+B0h] [rbp-448h] BYREF
  _BYTE v63[984]; // [rsp+C0h] [rbp-438h] BYREF
  _OWORD v64[3]; // [rsp+498h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+0h]

  v0 = 0;
  v51 = 0;
  v50[0] = 1;
  v1 = RtlCheckSystemBootStatusIntegrity(v50);
  if ( v1 == -1073741772 )
  {
    BootStatusDataFile = RtlCreateBootStatusDataFile();
    if ( BootStatusDataFile < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x2A4,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
               (const char *)(unsigned int)BootStatusDataFile,
               OutputBufferLength);
    v51 = 1000;
    goto LABEL_13;
  }
  if ( v1 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x2AC,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
             (const char *)(unsigned int)v1,
             OutputBufferLength);
  if ( !v50[0] )
  {
    v51 = 2000;
LABEL_13:
    v0 = 1;
    goto LABEL_14;
  }
  v52 = 0;
  BootStatusItem = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v2, RtlBsdItemVersionNumber, &v52);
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
  if ( v52 < 0xB0 )
  {
    v51 = 3000;
    goto LABEL_13;
  }
LABEL_14:
  std::make_unique<AbnormalShutdownData,,0>(&v49);
  v7 = MEMORY[0x7FFE02C4];
  v52 = MEMORY[0x7FFE02C4];
  if ( !v0 )
  {
    v51 = 0;
    SystemBootStatus = RtlGetSystemBootStatus(RtlBsdItemShutdownBootId, &v51, 4u, 0LL);
    if ( SystemBootStatus >= 0 )
      v26 = 0;
    else
      v26 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x416,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
              (const char *)(unsigned int)SystemBootStatus,
              OutputBufferLength);
    v27 = v26 >> 31;
    v52 = 0;
    v28 = RtlGetSystemBootStatus(RtlBsdItemReportedAbnormalShutdownBootId, &v52, 4u, 0LL);
    if ( v28 >= 0 )
      v29 = 0;
    else
      v29 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x416,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
              (const char *)(unsigned int)v28,
              OutputBufferLength);
    v30 = v27;
    if ( v29 < 0 )
      v30 = 1;
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, (int *)&v53, 0);
    v32 = v52 + 1;
    if ( v51 + 1 >= v52 + 1 )
      v32 = v51 + 1;
    if ( v7 > 0x10 && v32 < v7 - 16 )
      v32 = v7 - 16;
    v33 = 0;
    v60 = 0;
    v58 = 0;
    v59 = 0;
    *(__m128i *)&SystemTime[0].LowPart = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(DataBuffer) = 0;
    v57 = 0;
    *(_QWORD *)&InputBuffer = 0LL;
    if ( v32 >= v7 )
    {
LABEL_65:
      if ( Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v31, RtlBsdItemReportedAbnormalShutdownBootId, v7 - 1) < 0
        || Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v41, RtlBsdItemReportedAbnormalShutdownBootId, &v57) < 0 )
      {
        v30 = 1;
      }
      else
      {
        if ( v7 - 1 != v57 )
          v30 = 1;
        if ( !v30 )
          goto LABEL_73;
      }
      if ( v7 - v32 > 1 )
        v32 = v7 - 1;
LABEL_73:
      OutputBuffer[0] = 0;
      LODWORD(InputBuffer) = 50;
      v42 = NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 1u);
      v43 = OutputBuffer[0];
      if ( v42 < 0 )
        v43 = 0;
      OutputBuffer[0] = v43;
      if ( v43 && *((_DWORD *)v49 + 23) >= v32 )
      {
        if ( *((_DWORD *)v49 + 22) )
          v43 = 0;
        OutputBuffer[0] = v43;
      }
      *((_BYTE *)v49 + 296) = v30;
      std::wstring::operator=((char *)v49 + 264, (char *)&DataBuffer);
      *((_DWORD *)v49 + 63) = v58;
      *((_DWORD *)v49 + 62) = v33;
      *((_DWORD *)v49 + 64) = v59;
      *((_BYTE *)v49 + 297) = OutputBuffer[0];
      while ( v32 < v7 )
      {
        Microsoft::Diagnostics::OsEvents::SendABSEvent(v32, v7, v51, (const struct AbnormalShutdownData *)v49);
        Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v44, RtlBsdItemReportedAbnormalShutdownBootId, v32++);
      }
      std::wstring::_Tidy_deallocate((char **)&DataBuffer);
      goto LABEL_84;
    }
    LODWORD(InputBuffer) = 7;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v49, 0x20u) < 0 )
    {
      v30 = 1;
      v34 = v49;
      *(_OWORD *)v49 = 0LL;
      v34[1] = 0LL;
    }
    if ( !*((_QWORD *)v49 + 2) )
      v30 = 1;
    *(_QWORD *)&InputBuffer = 42LL;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v49 + 216, 0x20u) < 0 )
    {
      v30 = 1;
      v35 = (char *)v49;
      *(_OWORD *)((char *)v49 + 216) = 0LL;
      *(_OWORD *)(v35 + 232) = 0LL;
    }
    LODWORD(InputBuffer) = 22;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v49 + 32, 0x30u) < 0 )
    {
      v30 = 1;
      v36 = v49;
      *((_OWORD *)v49 + 2) = 0LL;
      v36[3] = 0LL;
      v36[4] = 0LL;
    }
    LODWORD(InputBuffer) = 29;
    if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v49 + 168, 0x30u) < 0 )
    {
      v37 = (char *)v49;
      *(_OWORD *)((char *)v49 + 168) = 0LL;
      *(_OWORD *)(v37 + 184) = 0LL;
      *(_OWORD *)(v37 + 200) = 0LL;
    }
    *((_DWORD *)v49 + 40) = 7;
    if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, (char *)v49 + 160, 4u, (char *)v49 + 160, 8u, 0LL) < 0 )
    {
      v33 = v60;
    }
    else
    {
      v38 = (char *)v49;
      v33 = *((_DWORD *)v49 + 41);
      if ( !v33 )
      {
LABEL_61:
        if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, v38 + 128, 0x20u, 0LL) < 0 )
        {
          v39 = v49;
          *((_OWORD *)v49 + 8) = 0LL;
          v39[9] = 0LL;
        }
        *(_QWORD *)v56 = L"CrashDumpEnabled";
        *(_QWORD *)&v56[2] = 16LL;
        *(_QWORD *)v54 = L"System\\CurrentControlSet\\Control\\CrashControl";
        *(_QWORD *)&v54[2] = 45LL;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v54, v56, &v59);
        v53 = 48;
        *(_QWORD *)v54 = L"Info";
        *(_QWORD *)&v54[2] = 4LL;
        *(_QWORD *)v56 = L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump";
        *(_QWORD *)&v56[2] = 59LL;
        Microsoft::Diagnostics::Utils::Registry::GetBinary(v40, (int)v56, (int)v54, (_DWORD)v49 + 80, &v53);
        *(_QWORD *)v54 = L"VirtualMachineId";
        *(_QWORD *)&v54[2] = 16LL;
        *(_QWORD *)v56 = L"SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters";
        *(_QWORD *)&v56[2] = 51LL;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                    HKEY_LOCAL_MACHINE,
                    v56,
                    (unsigned __int64)v54,
                    (__int64)&DataBuffer) >= 0 )
          Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((char *)&DataBuffer);
        goto LABEL_65;
      }
      *((_DWORD *)v49 + 40) = 8;
      if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, (char *)v49 + 160, 4u, (char *)v49 + 160, 8u, 0LL) >= 0 )
      {
        v38 = (char *)v49;
        v58 = *((_DWORD *)v49 + 41);
        goto LABEL_61;
      }
    }
    v38 = (char *)v49;
    goto LABEL_61;
  }
  *(_QWORD *)&InputBuffer = L"OsEvents_BootStatReset_0";
  *((_QWORD *)&InputBuffer + 1) = 24LL;
  *(_OWORD *)v54 = InputBuffer;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v63,
    (__int64)v54,
    16779264LL,
    0x800000000000LL,
    1,
    0,
    0);
  *(_QWORD *)v56 = L"ResetReason";
  *(_QWORD *)&v56[2] = 11LL;
  *(_OWORD *)v54 = *(_OWORD *)v56;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v63, v64, (__m128i *)v54, (char *)&v51);
  *(_QWORD *)v56 = L"BootId";
  *(_QWORD *)&v56[2] = 6LL;
  *(_OWORD *)v54 = *(_OWORD *)v56;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v63, v64, (__m128i *)v54, (char *)&v52);
  *(_OWORD *)v54 = 0LL;
  v8 = (unsigned int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                         &v53,
                         v54);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v63,
    *v8);
  OutputBuffer[0] = 0;
  *(_QWORD *)&InputBuffer = 62LL;
  v9 = NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 1u);
  if ( !OutputBuffer[0] && v9 >= 0 )
  {
    *((_BYTE *)v49 + 298) = 1;
    Microsoft::Diagnostics::OsEvents::SendABSEvent(0, 0, 0, (const struct AbnormalShutdownData *)v49);
  }
  v10 = RtlRestoreSystemBootStatusDefaults();
  if ( v10 < 0 )
  {
    v12 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2EC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v10,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v63);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v49);
    return v12;
  }
  v13 = v52;
  v14 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v11, RtlBsdItemBootId, v52);
  v16 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v63);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v49);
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
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v63);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v49);
    return v18;
  }
  DataBuffer = 0LL;
  *(_OWORD *)&SystemTime[0].LowPart = 0LL;
  v19 = RtlGetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( v19 < 0 )
  {
    v20 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2F6,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v19,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v63);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v49);
    return v20;
  }
  SystemTime[1].HighPart = v13;
  v21 = NtQuerySystemTime(SystemTime);
  if ( v21 < 0 )
  {
    v22 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2F8,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v21,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v63);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v49);
    return v22;
  }
  SystemTime[1].LowPart = RtlComputeCrc32(0, (PUCHAR)SystemTime, 8u);
  v23 = RtlSetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( v23 < 0 )
  {
    v24 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2FA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v23,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v63);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v49);
    return v24;
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v63);
LABEL_84:
  v45 = v49;
  if ( v49 )
  {
    std::wstring::_Tidy_deallocate((char **)v49 + 33);
    operator delete(v45, (const struct std::nothrow_t *)0x130);
  }
  return 0LL;
}
