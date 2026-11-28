/*
 * XREFs of ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18008E854
 * Callers:
 *     ?TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180172D60 (-TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180030AC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180030DBC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180031100 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004AB18 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x18008F39C (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x18008F3EC (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA?AV?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@0@XZ @ 0x18008F578 (--$make_unique@UAbnormalShutdownData@@$$V$0A@@std@@YA-AV-$unique_ptr@UAbnormalShutdownData@@U-$d.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008F7AC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x1801591D4 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ??1?$unique_ptr@UAbnormalShutdownData@@U?$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA@XZ @ 0x18015A854 (--1-$unique_ptr@UAbnormalShutdownData@@U-$default_delete@UAbnormalShutdownData@@@std@@@std@@QEAA.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z @ 0x180171B00 (-SendABSEvent@OsEvents@Diagnostics@Microsoft@@CAXKKKPEBUAbnormalShutdownData@@@Z.c)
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
  NTSTATUS v7; // eax
  NTSTATUS v8; // eax
  void *v9; // rcx
  unsigned int v10; // ebx
  LONG v11; // edi
  int v12; // eax
  void *v13; // rcx
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  NTSTATUS v17; // eax
  unsigned int v18; // ebx
  NTSTATUS v19; // eax
  unsigned int v20; // ebx
  NTSTATUS v21; // eax
  unsigned int v22; // ebx
  NTSTATUS SystemBootStatus; // eax
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  NTSTATUS v26; // eax
  void *v27; // rcx
  int v28; // eax
  char v29; // di
  unsigned int v30; // ebx
  unsigned int v31; // r14d
  unsigned int v32; // r13d
  _OWORD *v33; // rax
  char *v34; // rax
  _OWORD *v35; // rax
  char *v36; // rax
  char *v37; // rdx
  _OWORD *v38; // rax
  int v39; // ecx
  void *v40; // rcx
  NTSTATUS v41; // eax
  char v42; // cl
  void *v43; // rcx
  PVOID v44; // rbx
  int OutputBufferLength; // [rsp+20h] [rbp-5D8h]
  int OutputBufferLengtha; // [rsp+20h] [rbp-5D8h]
  _BYTE v47[8]; // [rsp+40h] [rbp-5B8h] BYREF
  PVOID v48; // [rsp+48h] [rbp-5B0h] BYREF
  char v49; // [rsp+50h] [rbp-5A8h] BYREF
  _BYTE OutputBuffer[3]; // [rsp+51h] [rbp-5A7h] BYREF
  unsigned int v51; // [rsp+54h] [rbp-5A4h] BYREF
  unsigned int v52; // [rsp+58h] [rbp-5A0h] BYREF
  __int64 v53; // [rsp+60h] [rbp-598h] BYREF
  int v54; // [rsp+68h] [rbp-590h] BYREF
  unsigned int v55; // [rsp+6Ch] [rbp-58Ch] BYREF
  DWORD v56; // [rsp+70h] [rbp-588h] BYREF
  int v57; // [rsp+74h] [rbp-584h] BYREF
  unsigned int v58; // [rsp+78h] [rbp-580h] BYREF
  int v59; // [rsp+7Ch] [rbp-57Ch] BYREF
  __int64 InputBuffer; // [rsp+80h] [rbp-578h] BYREF
  _BYTE v61[8]; // [rsp+88h] [rbp-570h] BYREF
  __int128 v62; // [rsp+90h] [rbp-568h]
  __int128 v63; // [rsp+A0h] [rbp-558h]
  __int128 v64; // [rsp+B0h] [rbp-548h]
  __int128 v65; // [rsp+C0h] [rbp-538h] BYREF
  __int128 v66; // [rsp+D0h] [rbp-528h] BYREF
  __int128 v67; // [rsp+E0h] [rbp-518h]
  __int128 v68; // [rsp+F0h] [rbp-508h]
  _QWORD v69[2]; // [rsp+100h] [rbp-4F8h] BYREF
  __int128 v70; // [rsp+110h] [rbp-4E8h] BYREF
  __int128 v71; // [rsp+120h] [rbp-4D8h] BYREF
  __int128 v72; // [rsp+130h] [rbp-4C8h] BYREF
  __int128 v73; // [rsp+140h] [rbp-4B8h] BYREF
  __int128 v74; // [rsp+150h] [rbp-4A8h] BYREF
  int v75[4]; // [rsp+160h] [rbp-498h] BYREF
  int v76[4]; // [rsp+170h] [rbp-488h] BYREF
  __int128 DataBuffer; // [rsp+180h] [rbp-478h] BYREF
  LARGE_INTEGER SystemTime[2]; // [rsp+190h] [rbp-468h] BYREF
  char Src[16]; // [rsp+1A0h] [rbp-458h] BYREF
  __m128i si128; // [rsp+1B0h] [rbp-448h]
  _BYTE v81[984]; // [rsp+1C0h] [rbp-438h] BYREF
  _BYTE v82[56]; // [rsp+598h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  v0 = 0;
  v54 = 0;
  v49 = 1;
  v1 = RtlCheckSystemBootStatusIntegrity(&v49);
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
    v54 = 1000;
    goto LABEL_13;
  }
  if ( v1 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x2AC,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
             (const char *)(unsigned int)v1,
             OutputBufferLength);
  if ( !v49 )
  {
    v54 = 2000;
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
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)BootStatusItem,
      OutputBufferLength);
    return v6;
  }
  if ( v52 < 0xB0 )
  {
    v54 = 3000;
    goto LABEL_13;
  }
LABEL_14:
  std::make_unique<AbnormalShutdownData,,0>(&v48);
  v51 = MEMORY[0x7FFE02C4];
  if ( !v0 )
  {
    v55 = 0;
    SystemBootStatus = RtlGetSystemBootStatus(RtlBsdItemShutdownBootId, &v55, 4u, 0LL);
    if ( SystemBootStatus >= 0 )
      v24 = 0;
    else
      v24 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x416,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
              (const char *)(unsigned int)SystemBootStatus,
              OutputBufferLength);
    v25 = v24 >> 31;
    v57 = 0;
    v26 = RtlGetSystemBootStatus(RtlBsdItemReportedAbnormalShutdownBootId, &v57, 4u, 0LL);
    if ( v26 >= 0 )
      v28 = 0;
    else
      v28 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x416,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
              (const char *)(unsigned int)v26,
              OutputBufferLength);
    v29 = v25;
    if ( v28 < 0 )
      v29 = 1;
    v30 = v57 + 1;
    if ( v55 + 1 >= v57 + 1 )
      v30 = v55 + 1;
    v31 = v51;
    if ( v51 > 0x10 && v30 < v51 - 16 )
      v30 = v51 - 16;
    v32 = 0;
    v51 = 0;
    v52 = 0;
    v59 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)Src = 0;
    v58 = 0;
    v53 = 0LL;
    if ( v30 >= v31 )
    {
LABEL_65:
      if ( Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v27, RtlBsdItemReportedAbnormalShutdownBootId, v31 - 1) < 0
        || Microsoft::Diagnostics::OsEvents::GetBootStatusItem(v40, RtlBsdItemReportedAbnormalShutdownBootId, &v58) < 0 )
      {
        v29 = 1;
      }
      else
      {
        if ( v31 - 1 != v58 )
          v29 = 1;
        if ( !v29 )
          goto LABEL_73;
      }
      if ( v31 - v30 > 1 )
        v30 = v31 - 1;
LABEL_73:
      v47[0] = 0;
      LODWORD(v53) = 50;
      v41 = NtPowerInformation(PowerInformationInternal, &v53, 8u, v47, 1u);
      v42 = v47[0];
      if ( v41 < 0 )
        v42 = 0;
      v47[0] = v42;
      if ( v42 && *((_DWORD *)v48 + 23) >= v30 )
      {
        if ( *((_DWORD *)v48 + 22) )
          v42 = 0;
        v47[0] = v42;
      }
      *((_BYTE *)v48 + 296) = v29;
      std::wstring::operator=((char *)v48 + 264, Src);
      *((_DWORD *)v48 + 63) = v52;
      *((_DWORD *)v48 + 62) = v32;
      *((_DWORD *)v48 + 64) = v59;
      *((_BYTE *)v48 + 297) = v47[0];
      while ( v30 < v31 )
      {
        Microsoft::Diagnostics::OsEvents::SendABSEvent(v30, v31, v55, (const struct AbnormalShutdownData *)v48);
        Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v43, RtlBsdItemReportedAbnormalShutdownBootId, v30++);
      }
      std::wstring::_Tidy_deallocate((__int64)Src);
      goto LABEL_84;
    }
    LODWORD(v53) = 7;
    if ( NtPowerInformation(PowerInformationInternal, &v53, 8u, v48, 0x20u) < 0 )
    {
      v29 = 1;
      v33 = v48;
      *(_OWORD *)v48 = 0LL;
      v33[1] = 0LL;
    }
    if ( !*((_QWORD *)v48 + 2) )
      v29 = 1;
    v53 = 42LL;
    if ( NtPowerInformation(PowerInformationInternal, &v53, 8u, (char *)v48 + 216, 0x20u) < 0 )
    {
      v29 = 1;
      v34 = (char *)v48;
      *(_OWORD *)((char *)v48 + 216) = 0LL;
      *(_OWORD *)(v34 + 232) = 0LL;
    }
    LODWORD(v53) = 22;
    if ( NtPowerInformation(PowerInformationInternal, &v53, 8u, (char *)v48 + 32, 0x30u) < 0 )
    {
      v29 = 1;
      v35 = v48;
      *((_OWORD *)v48 + 2) = 0LL;
      v35[3] = 0LL;
      v35[4] = 0LL;
    }
    LODWORD(v53) = 29;
    if ( NtPowerInformation(PowerInformationInternal, &v53, 8u, (char *)v48 + 168, 0x30u) < 0 )
    {
      v36 = (char *)v48;
      *(_OWORD *)((char *)v48 + 168) = 0LL;
      *(_OWORD *)(v36 + 184) = 0LL;
      *(_OWORD *)(v36 + 200) = 0LL;
    }
    *((_DWORD *)v48 + 40) = 7;
    if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, (char *)v48 + 160, 4u, (char *)v48 + 160, 8u, 0LL) < 0 )
    {
      v32 = v51;
    }
    else
    {
      v37 = (char *)v48;
      v32 = *((_DWORD *)v48 + 41);
      if ( !v32 )
      {
LABEL_61:
        if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, v37 + 128, 0x20u, 0LL) < 0 )
        {
          v38 = v48;
          *((_OWORD *)v48 + 8) = 0LL;
          v38[9] = 0LL;
        }
        *(_QWORD *)&v65 = L"CrashDumpEnabled";
        *((_QWORD *)&v65 + 1) = 16LL;
        *(_QWORD *)&v66 = L"System\\CurrentControlSet\\Control\\CrashControl";
        *((_QWORD *)&v66 + 1) = 45LL;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v66, &v65, &v59);
        v56 = 48;
        *(_QWORD *)&v67 = L"Info";
        *((_QWORD *)&v67 + 1) = 4LL;
        *(_QWORD *)&v68 = L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump";
        *((_QWORD *)&v68 + 1) = 59LL;
        *(_OWORD *)v75 = v67;
        *(_OWORD *)v76 = v68;
        Microsoft::Diagnostics::Utils::Registry::GetBinary(v39, (int)v76, (int)v75, (_DWORD)v48 + 80, &v56);
        v69[0] = L"VirtualMachineId";
        v69[1] = 16LL;
        *(_QWORD *)&v70 = L"SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters";
        *((_QWORD *)&v70 + 1) = 51LL;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                    HKEY_LOCAL_MACHINE,
                    &v70,
                    (unsigned __int64)v69,
                    (__int64)Src) >= 0 )
          Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString(Src);
        goto LABEL_65;
      }
      *((_DWORD *)v48 + 40) = 8;
      if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, (char *)v48 + 160, 4u, (char *)v48 + 160, 8u, 0LL) >= 0 )
      {
        v37 = (char *)v48;
        v52 = *((_DWORD *)v48 + 41);
        goto LABEL_61;
      }
    }
    v37 = (char *)v48;
    goto LABEL_61;
  }
  *(_QWORD *)&v62 = L"OsEvents_BootStatReset_0";
  *((_QWORD *)&v62 + 1) = 24LL;
  v71 = v62;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (unsigned int)v81,
    (unsigned int)&v71,
    16779264,
    0,
    1,
    0,
    0);
  *(_QWORD *)&v63 = L"ResetReason";
  *((_QWORD *)&v63 + 1) = 11LL;
  v72 = v63;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v81, v82, &v72, &v54);
  *(_QWORD *)&v64 = L"BootId";
  *((_QWORD *)&v64 + 1) = 6LL;
  v73 = v64;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v81, v82, &v73, &v51);
  v74 = 0LL;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v61, &v74);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v81);
  OutputBuffer[0] = 0;
  InputBuffer = 62LL;
  v7 = NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, OutputBuffer, 1u);
  if ( !OutputBuffer[0] && v7 >= 0 )
  {
    *((_BYTE *)v48 + 298) = 1;
    Microsoft::Diagnostics::OsEvents::SendABSEvent(0, 0, 0, (const struct AbnormalShutdownData *)v48);
  }
  v8 = RtlRestoreSystemBootStatusDefaults();
  if ( v8 < 0 )
  {
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2EC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v8,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v81);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v10;
  }
  v11 = v51;
  v12 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v9, RtlBsdItemBootId, v51);
  v14 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2EF,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v12,
      OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v81);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v14;
  }
  v15 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v13, RtlBsdItemShutdownBootId, v11 - 1);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
      (const char *)(unsigned int)v15,
      OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v81);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v16;
  }
  DataBuffer = 0LL;
  *(_OWORD *)&SystemTime[0].LowPart = 0LL;
  v17 = RtlGetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( v17 < 0 )
  {
    v18 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2F6,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v17,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v81);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v18;
  }
  SystemTime[1].HighPart = v11;
  v19 = NtQuerySystemTime(SystemTime);
  if ( v19 < 0 )
  {
    v20 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2F8,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v19,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v81);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v20;
  }
  SystemTime[1].LowPart = RtlComputeCrc32(0, (PUCHAR)SystemTime, 8u);
  v21 = RtlSetSystemBootStatus(RtlBsdPowerTransition, &DataBuffer, 0x20u, 0LL);
  if ( v21 < 0 )
  {
    v22 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x2FA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v21,
            OutputBufferLengtha);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v81);
    std::unique_ptr<AbnormalShutdownData>::~unique_ptr<AbnormalShutdownData>(&v48);
    return v22;
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v81);
LABEL_84:
  v44 = v48;
  if ( v48 )
  {
    std::wstring::_Tidy_deallocate((__int64)v48 + 264);
    operator delete(v44, (const struct std::nothrow_t *)0x130);
  }
  return 0LL;
}
