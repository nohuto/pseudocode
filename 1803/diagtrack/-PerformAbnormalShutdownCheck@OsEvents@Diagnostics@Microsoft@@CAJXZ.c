/*
 * XREFs of ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180039FF8
 * Callers:
 *     ?TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18003BDA0 (-TimerCallback@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180035CC4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBE@Z @ 0x180038EA0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBG@Z @ 0x180038F54 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_FILETIME@@@Z @ 0x1800390BC (--$AddField@U_FILETIME@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012.c)
 *     ??$AddField@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180039170 (--$AddField@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@AsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x180039B2C (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 *     ?GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z @ 0x180039D58 (-GetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@PEAK@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180039E64 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003BD28 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z @ 0x18003BD50 (-SetBootStatusItem@OsEvents@Diagnostics@Microsoft@@CAJPEAXW4RTL_BSD_ITEM_TYPE@@K@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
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
  const char *v6; // r9
  int BootStatusItem; // eax
  unsigned int v8; // edi
  NTSTATUS v9; // eax
  void *v10; // rcx
  unsigned int v11; // ebx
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
  int v24; // eax
  void *v25; // rcx
  __int64 v26; // r9
  unsigned int v27; // ebx
  int v28; // eax
  unsigned int v29; // ebx
  unsigned int v30; // edi
  unsigned int v31; // r13d
  _OWORD *v32; // rbx
  _DWORD *v33; // r12
  __int64 v34; // r9
  HKEY v35; // rcx
  unsigned int v36; // edi
  void *v37; // rcx
  int v38; // eax
  unsigned int v39; // esi
  int OutputBufferLength; // [rsp+20h] [rbp-AD8h]
  int OutputBufferLengtha; // [rsp+20h] [rbp-AD8h]
  int OutputBufferLengthb; // [rsp+20h] [rbp-AD8h]
  int OutputBufferLengthc; // [rsp+20h] [rbp-AD8h]
  int ReturnLength; // [rsp+28h] [rbp-AD0h]
  char v45; // [rsp+30h] [rbp-AC8h] BYREF
  char v46; // [rsp+31h] [rbp-AC7h] BYREF
  char v47; // [rsp+32h] [rbp-AC6h] BYREF
  bool v48; // [rsp+33h] [rbp-AC5h] BYREF
  bool v49; // [rsp+34h] [rbp-AC4h] BYREF
  char v50; // [rsp+35h] [rbp-AC3h] BYREF
  char v51; // [rsp+36h] [rbp-AC2h] BYREF
  char v52; // [rsp+37h] [rbp-AC1h] BYREF
  bool v53; // [rsp+38h] [rbp-AC0h] BYREF
  bool v54; // [rsp+39h] [rbp-ABFh] BYREF
  char v55; // [rsp+3Ah] [rbp-ABEh] BYREF
  char v56; // [rsp+3Bh] [rbp-ABDh] BYREF
  char v57; // [rsp+3Ch] [rbp-ABCh] BYREF
  _BYTE v58[3]; // [rsp+3Dh] [rbp-ABBh] BYREF
  unsigned int v59; // [rsp+40h] [rbp-AB8h] BYREF
  __int64 InputBuffer; // [rsp+48h] [rbp-AB0h] BYREF
  __int64 v61; // [rsp+50h] [rbp-AA8h] BYREF
  unsigned int v62; // [rsp+58h] [rbp-AA0h] BYREF
  unsigned int v63; // [rsp+5Ch] [rbp-A9Ch] BYREF
  int v64; // [rsp+60h] [rbp-A98h] BYREF
  unsigned int v65[2]; // [rsp+68h] [rbp-A90h] BYREF
  unsigned int v66; // [rsp+70h] [rbp-A88h] BYREF
  unsigned int v67; // [rsp+74h] [rbp-A84h] BYREF
  int v68; // [rsp+78h] [rbp-A80h] BYREF
  int v69; // [rsp+7Ch] [rbp-A7Ch] BYREF
  unsigned int v70[2]; // [rsp+80h] [rbp-A78h] BYREF
  __int64 v71; // [rsp+88h] [rbp-A70h] BYREF
  __int64 v72; // [rsp+90h] [rbp-A68h] BYREF
  __int64 v73; // [rsp+98h] [rbp-A60h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-A58h] BYREF
  __int128 v75; // [rsp+A8h] [rbp-A50h] BYREF
  __int128 v76; // [rsp+B8h] [rbp-A40h] BYREF
  __int128 v77; // [rsp+C8h] [rbp-A30h] BYREF
  __int128 v78; // [rsp+D8h] [rbp-A20h] BYREF
  __int128 v79; // [rsp+E8h] [rbp-A10h] BYREF
  __int128 v80; // [rsp+F8h] [rbp-A00h] BYREF
  __int128 v81; // [rsp+108h] [rbp-9F0h] BYREF
  __int128 v82; // [rsp+118h] [rbp-9E0h] BYREF
  __int128 v83; // [rsp+128h] [rbp-9D0h] BYREF
  __int128 v84; // [rsp+138h] [rbp-9C0h] BYREF
  __int128 v85; // [rsp+148h] [rbp-9B0h] BYREF
  __int128 v86; // [rsp+158h] [rbp-9A0h] BYREF
  __int128 v87; // [rsp+168h] [rbp-990h] BYREF
  __int128 v88; // [rsp+178h] [rbp-980h] BYREF
  __int128 v89; // [rsp+188h] [rbp-970h] BYREF
  __int128 v90; // [rsp+198h] [rbp-960h] BYREF
  __int128 v91; // [rsp+1A8h] [rbp-950h] BYREF
  __int128 v92; // [rsp+1B8h] [rbp-940h] BYREF
  __int128 v93; // [rsp+1C8h] [rbp-930h] BYREF
  __int128 v94; // [rsp+1D8h] [rbp-920h] BYREF
  __int128 v95; // [rsp+1E8h] [rbp-910h] BYREF
  __int128 v96; // [rsp+1F8h] [rbp-900h] BYREF
  __int128 v97; // [rsp+208h] [rbp-8F0h] BYREF
  __int128 v98; // [rsp+218h] [rbp-8E0h] BYREF
  __int128 v99; // [rsp+228h] [rbp-8D0h] BYREF
  __int128 v100; // [rsp+238h] [rbp-8C0h] BYREF
  __int128 v101; // [rsp+248h] [rbp-8B0h] BYREF
  __int128 v102; // [rsp+258h] [rbp-8A0h] BYREF
  __int128 v103; // [rsp+268h] [rbp-890h] BYREF
  __int128 v104; // [rsp+278h] [rbp-880h] BYREF
  __int128 v105; // [rsp+288h] [rbp-870h] BYREF
  __int128 v106; // [rsp+298h] [rbp-860h] BYREF
  __int128 v107; // [rsp+2A8h] [rbp-850h] BYREF
  __int128 v108; // [rsp+2B8h] [rbp-840h] BYREF
  __int128 v109; // [rsp+2C8h] [rbp-830h] BYREF
  __int128 v110; // [rsp+2D8h] [rbp-820h] BYREF
  __int128 v111; // [rsp+2E8h] [rbp-810h] BYREF
  __int128 v112; // [rsp+2F8h] [rbp-800h] BYREF
  __int128 v113; // [rsp+308h] [rbp-7F0h] BYREF
  __int128 v114; // [rsp+318h] [rbp-7E0h] BYREF
  __int128 v115; // [rsp+328h] [rbp-7D0h] BYREF
  __int128 v116; // [rsp+338h] [rbp-7C0h] BYREF
  __int128 v117; // [rsp+348h] [rbp-7B0h] BYREF
  __int128 v118; // [rsp+358h] [rbp-7A0h] BYREF
  __int128 v119; // [rsp+368h] [rbp-790h] BYREF
  __int128 v120; // [rsp+378h] [rbp-780h] BYREF
  __int128 v121; // [rsp+388h] [rbp-770h] BYREF
  __int128 v122; // [rsp+398h] [rbp-760h] BYREF
  __int128 v123; // [rsp+3A8h] [rbp-750h] BYREF
  __int128 v124; // [rsp+3B8h] [rbp-740h] BYREF
  __int128 v125; // [rsp+3C8h] [rbp-730h] BYREF
  __int128 v126; // [rsp+3D8h] [rbp-720h] BYREF
  __int128 v127; // [rsp+3E8h] [rbp-710h] BYREF
  __int128 v128; // [rsp+3F8h] [rbp-700h] BYREF
  __int128 v129; // [rsp+408h] [rbp-6F0h] BYREF
  __int64 v130; // [rsp+418h] [rbp-6E0h]
  _OWORD *v131; // [rsp+420h] [rbp-6D8h]
  _OWORD v132[2]; // [rsp+428h] [rbp-6D0h] BYREF
  _OWORD v133[2]; // [rsp+448h] [rbp-6B0h] BYREF
  _OWORD v134[3]; // [rsp+468h] [rbp-690h] BYREF
  _OWORD v135[3]; // [rsp+498h] [rbp-660h] BYREF
  __int128 v136; // [rsp+4C8h] [rbp-630h] BYREF
  __int64 v137; // [rsp+4D8h] [rbp-620h]
  __int64 v138; // [rsp+4E0h] [rbp-618h]
  _BYTE DataBuffer[16]; // [rsp+4E8h] [rbp-610h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+4F8h] [rbp-600h] BYREF
  ULONG v141; // [rsp+500h] [rbp-5F8h]
  unsigned int v142; // [rsp+504h] [rbp-5F4h]
  _BYTE v143[672]; // [rsp+510h] [rbp-5E8h] BYREF
  __int128 v144[4]; // [rsp+7B0h] [rbp-348h] BYREF
  _BYTE v145[672]; // [rsp+7F0h] [rbp-308h] BYREF
  __int128 v146[4]; // [rsp+A90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+AF8h] [rbp+0h]

  v130 = -2LL;
  try
  {
    v0 = 0;
    LODWORD(v61) = 0;
    v45 = 1;
    v1 = RtlCheckSystemBootStatusIntegrity(&v45);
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
      LODWORD(v61) = 1000;
    }
    else
    {
      if ( v1 < 0 )
        return wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x234,
                 (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                 (const char *)(unsigned int)v1,
                 OutputBufferLength);
      if ( v45 )
      {
        v65[0] = 0;
        BootStatusItem = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
                           v2,
                           RtlBsdItemVersionNumber,
                           v65,
                           v3,
                           OutputBufferLength);
        v8 = BootStatusItem;
        if ( BootStatusItem < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x240,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)BootStatusItem);
          return v8;
        }
        if ( v65[0] >= 0x88 )
          goto LABEL_15;
        LODWORD(v61) = 3000;
      }
      else
      {
        LODWORD(v61) = 2000;
      }
    }
    v0 = 1;
LABEL_15:
    v59 = MEMORY[0x7FFE02C4];
    if ( v0 )
    {
      LOBYTE(OutputBufferLength) = 0;
      LOBYTE(v3) = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v145,
        L"OsEvents_BootStatReset_0",
        0x800000000000LL,
        v3,
        OutputBufferLength,
        0);
      *(_QWORD *)&v77 = L"ResetReason";
      *((_QWORD *)&v77 + 1) = 11LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v145, v146, &v77, (__int64)&v61);
      *(_QWORD *)&v78 = L"BootId";
      *((_QWORD *)&v78 + 1) = 6LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v145, v146, &v78, (__int64)&v59);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v145,
        1);
      v9 = RtlRestoreSystemBootStatusDefaults();
      if ( v9 < 0 )
      {
        v11 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x259,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)v9,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v145);
        return v11;
      }
      v12 = v59;
      v13 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v10, RtlBsdItemBootId, v59);
      v15 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v145);
        return v15;
      }
      v16 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v14, RtlBsdItemShutdownBootId, v12 - 1);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25F,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v145);
        return v17;
      }
      memset_0(DataBuffer, 0, 0x20uLL);
      SystemBootStatus = RtlGetSystemBootStatus(RtlBsdPowerTransition, DataBuffer, 0x20u, 0LL);
      if ( SystemBootStatus < 0 )
      {
        v19 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x263,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)SystemBootStatus,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v145);
        return v19;
      }
      v142 = v12;
      v20 = NtQuerySystemTime(&SystemTime);
      if ( v20 < 0 )
      {
        v21 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x265,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)v20,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v145);
        return v21;
      }
      v141 = RtlComputeCrc32(0, (PUCHAR)&SystemTime, 8u);
      v22 = RtlSetSystemBootStatus(RtlBsdPowerTransition, DataBuffer, 0x20u, 0LL);
      if ( v22 < 0 )
      {
        v23 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x267,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                (const char *)(unsigned int)v22,
                OutputBufferLengtha);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v145);
        return v23;
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v145);
    }
    else
    {
      v62 = 0;
      v24 = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
              v2,
              RtlBsdItemShutdownBootId,
              &v62,
              v3,
              OutputBufferLength);
      v27 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v24);
        return v27;
      }
      v66 = 0;
      v28 = Microsoft::Diagnostics::OsEvents::GetBootStatusItem(
              v25,
              RtlBsdItemReportedAbnormalShutdownBootId,
              &v66,
              v26,
              OutputBufferLengthb);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x271,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v28);
        return v29;
      }
      v30 = v62 + 1;
      if ( v62 + 1 < v66 + 1 )
        v30 = v66 + 1;
      v31 = v59;
      if ( v59 > 0x10 && v30 < v59 - 16 )
        v30 = v59 - 16;
      v32 = operator new(0xD8uLL);
      memset_0(v32, 0, 0xD8uLL);
      memset_0(v32 + 2, 0, 0x30uLL);
      memset_0(v32 + 5, 0, 0x30uLL);
      memset_0(v32 + 8, 0, 0x20uLL);
      v33 = v32 + 10;
      *((_QWORD *)v32 + 20) = 0LL;
      memset_0((char *)v32 + 168, 0, 0x30uLL);
      v131 = v32;
      v68 = 0;
      v69 = 0;
      v67 = 0;
      v137 = 0LL;
      v138 = 7LL;
      LOWORD(v136) = 0;
      if ( v30 < v31 )
      {
        InputBuffer = 7LL;
        if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v32, 0x20u) < 0 )
        {
          memset_0(v132, 0, sizeof(v132));
          *v32 = v132[0];
          v32[1] = v132[1];
        }
        LODWORD(InputBuffer) = 22;
        if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, v32 + 2, 0x30u) < 0 )
        {
          memset_0(v134, 0, sizeof(v134));
          v32[2] = v134[0];
          v32[3] = v134[1];
          v32[4] = v134[2];
        }
        LODWORD(InputBuffer) = 29;
        if ( NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, (char *)v32 + 168, 0x30u) < 0 )
        {
          memset_0(v135, 0, sizeof(v135));
          *(_OWORD *)((char *)v32 + 168) = v135[0];
          *(_OWORD *)((char *)v32 + 184) = v135[1];
          *(_OWORD *)((char *)v32 + 200) = v135[2];
        }
        *v33 = 7;
        if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, v32 + 10, 4u, v32 + 10, 8u, 0LL) >= 0 )
        {
          v68 = *((_DWORD *)v32 + 41);
          if ( v68 )
          {
            *v33 = 8;
            if ( NtQuerySystemInformationEx(SystemWatchdogTimerInformation, v32 + 10, 4u, v32 + 10, 8u, 0LL) >= 0 )
              v69 = *((_DWORD *)v32 + 41);
          }
        }
        if ( NtQuerySystemInformation(SystemBootEnvironmentInformation, v32 + 8, 0x20u, 0LL) < 0 )
        {
          memset_0(v133, 0, sizeof(v133));
          v32[8] = v133[0];
          v32[9] = v133[1];
        }
        Microsoft::Diagnostics::Utils::Registry::GetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)L"System\\CurrentControlSet\\Control\\CrashControl",
          (const WCHAR *)L"CrashDumpEnabled",
          &v67);
        v70[0] = 48;
        Microsoft::Diagnostics::Utils::Registry::GetBinary(
          v35,
          (const WCHAR *)L"System\\CurrentControlSet\\Control\\CrashControl\\LastCrashdump",
          (const WCHAR *)L"Info",
          (unsigned __int8 *)v32 + 80,
          v70);
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                    HKEY_LOCAL_MACHINE,
                    (const WCHAR *)L"SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters",
                    (const WCHAR *)L"VirtualMachineId",
                    &v136) >= 0 )
          Microsoft::Diagnostics::Utils::String::NormalizeToBracelessUppercaseGuidString((__int64 *)&v136);
      }
      while ( 1 )
      {
        v63 = v30;
        if ( v30 >= v31 )
          break;
        if ( ProcessInformation.LastCoveredRound < MEMORY[0x7FFE037C] && !EtwCheckCoverage(&ProcessInformation) )
          NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessTelemetryCoverage, &ProcessInformation, 0x18u);
        LOBYTE(ReturnLength) = 0;
        LOBYTE(OutputBufferLengthc) = 0;
        LOBYTE(v34) = 1;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v143,
          L"AbnormalShutdown_0",
          0x800000000000LL,
          v34,
          OutputBufferLengthc,
          ReturnLength);
        *(_QWORD *)&v79 = L"AbnormalShutdownBootId";
        *((_QWORD *)&v79 + 1) = 22LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v79, (__int64)&v63);
        *(_QWORD *)&v80 = L"CurrentBootId";
        *((_QWORD *)&v80 + 1) = 13LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v80, (__int64)&v59);
        *(_QWORD *)&v81 = L"LastSuccessfullyShutdownBootId";
        *((_QWORD *)&v81 + 1) = 30LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v81, (__int64)&v62);
        *(_QWORD *)&v82 = L"PowerButtonLastPressBootId";
        *((_QWORD *)&v82 + 1) = 26LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v143, v144, &v82, (__int64)v32 + 44);
        InputBuffer = *((_QWORD *)v32 + 4);
        v71 = InputBuffer;
        *(_QWORD *)&v83 = L"PowerButtonLastPressTime";
        *((_QWORD *)&v83 + 1) = 24LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v143, v144, &v83, (__int64)&v71);
        *(_QWORD *)v70 = *((_QWORD *)v32 + 6);
        v72 = *(_QWORD *)v70;
        *(_QWORD *)&v84 = L"PowerButtonLastReleaseTime";
        *((_QWORD *)&v84 + 1) = 26LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v143, v144, &v84, (__int64)&v72);
        *(_QWORD *)&v85 = L"PowerButtonCumulativePressCount";
        *((_QWORD *)&v85 + 1) = 31LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v85, (__int64)v32 + 40);
        *(_QWORD *)&v86 = L"PowerButtonCumulativeReleaseCount";
        *((_QWORD *)&v86 + 1) = 33LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v86, (__int64)v32 + 56);
        *(_QWORD *)&v87 = L"PowerButtonLastReleaseBootId";
        *((_QWORD *)&v87 + 1) = 28LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v143, v144, &v87, (__int64)v32 + 60);
        *(_QWORD *)&v88 = L"PowerButtonErrorCount";
        *((_QWORD *)&v88 + 1) = 21LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v143, v144, &v88, (__int64)v32 + 62);
        *(_QWORD *)&v89 = L"TransitionInfoBootId";
        *((_QWORD *)&v89 + 1) = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v89, (__int64)v32 + 28);
        v46 = *((_BYTE *)v32 + 8) & 1;
        *(_QWORD *)&v90 = L"TransitionInfoSystemRunning";
        *((_QWORD *)&v90 + 1) = 27LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v90, (__int64)&v46);
        v47 = *((_BYTE *)v32 + 8) >> 4;
        *(_QWORD *)&v91 = L"TransitionInfoSleepInProgress";
        *((_QWORD *)&v91 + 1) = 29LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v91, (__int64)&v47);
        v48 = (*((_BYTE *)v32 + 8) & 2) != 0;
        *(_QWORD *)&v92 = L"TransitionInfoCSInProgress";
        *((_QWORD *)&v92 + 1) = 26LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v92, (__int64)&v48);
        *(_QWORD *)&v93 = L"TransitionInfoCSCount";
        *((_QWORD *)&v93 + 1) = 21LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v93, (__int64)v32 + 9);
        *(_QWORD *)&v94 = L"TransitionInfoSleepTranstionsToOn";
        *((_QWORD *)&v94 + 1) = 33LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v143, v144, &v94, (__int64)v32 + 12);
        *(_QWORD *)v65 = *(_QWORD *)v32;
        v73 = *(_QWORD *)v65;
        *(_QWORD *)&v95 = L"TransitionInfoPowerButtonTimestamp";
        *((_QWORD *)&v95 + 1) = 34LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v143, v144, &v95, (__int64)&v73);
        v61 = *((_QWORD *)v32 + 2);
        v74 = v61;
        *(_QWORD *)&v96 = L"TransitionInfoLastReferenceTimestamp";
        *((_QWORD *)&v96 + 1) = 36LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_FILETIME>((int)v143, v144, &v96, (__int64)&v74);
        *(_QWORD *)&v97 = L"TransitionInfoLastReferenceTimeChecksum";
        *((_QWORD *)&v97 + 1) = 39LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v97, (__int64)v32 + 24);
        v64 = *((_DWORD *)v32 + 36);
        *(_QWORD *)&v98 = L"FirmwareType";
        *((_QWORD *)&v98 + 1) = 12LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v98, (__int64)&v64);
        *(_QWORD *)&v99 = L"CrashDumpEnabled";
        *((_QWORD *)&v99 + 1) = 16LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v99, (__int64)&v67);
        *(_QWORD *)&v100 = L"LastBugCheckVersion";
        *((_QWORD *)&v100 + 1) = 19LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v143,
          v144,
          &v100,
          (__int64)(v32 + 5));
        *(_QWORD *)&v101 = L"LastBugCheckBootId";
        *((_QWORD *)&v101 + 1) = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v101, (__int64)v32 + 92);
        *(_QWORD *)&v102 = L"LastBugCheckProgress";
        *((_QWORD *)&v102 + 1) = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v102, (__int64)v32 + 84);
        *(_QWORD *)&v103 = L"LastBugCheckCode";
        *((_QWORD *)&v103 + 1) = 16LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v103, (__int64)v32 + 88);
        *(_QWORD *)&v104 = L"LastBugCheckParameter1";
        *((_QWORD *)&v104 + 1) = 22LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (int)v143,
          v144,
          &v104,
          (__int64)(v32 + 6));
        *(_QWORD *)&v105 = L"LastBugCheckOriginalDumpType";
        *((_QWORD *)&v105 + 1) = 28LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v143,
          v144,
          &v105,
          (__int64)(v32 + 7));
        *(_QWORD *)&v106 = L"LastBugCheckOtherSettings";
        *((_QWORD *)&v106 + 1) = 25LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v143,
          v144,
          &v106,
          (__int64)v32 + 116);
        *(_QWORD *)&v107 = L"LastBugCheckContextFlags";
        *((_QWORD *)&v107 + 1) = 24LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v143,
          v144,
          &v107,
          (__int64)v32 + 120);
        *(_QWORD *)&v108 = L"CumulativeCrashCount";
        *((_QWORD *)&v108 + 1) = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v143,
          v144,
          &v108,
          (__int64)v32 + 104);
        v49 = (*((_BYTE *)v32 + 47) & 2) != 0;
        *(_QWORD *)&v109 = L"PowerButtonPressIsShutdownInProgress";
        *((_QWORD *)&v109 + 1) = 36LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v109, (__int64)&v49);
        *(_QWORD *)&v110 = L"PowerButtonPressLastPowerWatchdogStage";
        *((_QWORD *)&v110 + 1) = 38LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v110, (__int64)v32 + 46);
        v50 = *((_BYTE *)v32 + 47) & 1;
        *(_QWORD *)&v111 = L"PowerButtonPressPowerWatchdogArmed";
        *((_QWORD *)&v111 + 1) = 34LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v111, (__int64)&v50);
        v51 = *((_BYTE *)v32 + 10) & 0x3F;
        *(_QWORD *)&v112 = L"TransitionInfoCSEntryReason";
        *((_QWORD *)&v112 + 1) = 27LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v112, (__int64)&v51);
        v52 = *((_BYTE *)v32 + 11) & 0x3F;
        *(_QWORD *)&v113 = L"TransitionInfoCSExitReason";
        *((_QWORD *)&v113 + 1) = 26LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v113, (__int64)&v52);
        *(_QWORD *)&v114 = L"PowerButtonPressCurrentCsPhase";
        *((_QWORD *)&v114 + 1) = 30LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v143,
          v144,
          &v114,
          (__int64)(v32 + 4));
        *(_QWORD *)&v115 = L"HardwareWatchdogTimerPresent";
        *((_QWORD *)&v115 + 1) = 28LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v115, (__int64)&v68);
        *(_QWORD *)&v116 = L"HardwareWatchdogTimerGeneratedLastReset";
        *((_QWORD *)&v116 + 1) = 39LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v116, (__int64)&v69);
        *(_QWORD *)&v117 = L"TransitionLatestCheckpointId";
        *((_QWORD *)&v117 + 1) = 28LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v117, (__int64)v32 + 68);
        *(_QWORD *)&v118 = L"TransitionLatestCheckpointType";
        *((_QWORD *)&v118 + 1) = 30LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v118, (__int64)v32 + 72);
        *(_QWORD *)&v119 = L"TransitionLatestCheckpointSeqNumber";
        *((_QWORD *)&v119 + 1) = 35LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v143, v144, &v119, (__int64)v32 + 76);
        *(_QWORD *)&v120 = L"Firmwaredata->ResetReasonSupplied";
        *((_QWORD *)&v120 + 1) = 33LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v143,
          v144,
          &v120,
          (__int64)v32 + 168);
        *(_QWORD *)&v121 = L"Firmwaredata->ResetReasonPch";
        *((_QWORD *)&v121 + 1) = 28LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v143,
          v144,
          &v121,
          (__int64)(v32 + 11));
        *(_QWORD *)&v122 = L"Firmwaredata->ResetReasonPchAdditional";
        *((_QWORD *)&v122 + 1) = 38LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v143,
          v144,
          &v122,
          (__int64)v32 + 184);
        *(_QWORD *)&v123 = L"Firmwaredata->ResetReasonEmbeddedController";
        *((_QWORD *)&v123 + 1) = 43LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>(
          (int)v143,
          v144,
          &v123,
          (__int64)v32 + 177);
        *(_QWORD *)&v124 = L"Firmwaredata->ResetReasonEmbeddedControllerAdditional";
        *((_QWORD *)&v124 + 1) = 53LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          (int)v143,
          v144,
          &v124,
          (__int64)v32 + 188);
        v53 = (*((_BYTE *)v32 + 8) & 4) != 0;
        *(_QWORD *)&v125 = L"TransitionInfoUserShutdownInProgress";
        *((_QWORD *)&v125 + 1) = 36LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v125, (__int64)&v53);
        v54 = (*((_BYTE *)v32 + 8) & 8) != 0;
        *(_QWORD *)&v126 = L"TransitionInfoSystemShutdownInProgress";
        *((_QWORD *)&v126 + 1) = 38LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v126, (__int64)&v54);
        v55 = *((_BYTE *)v32 + 11) >> 6;
        *(_QWORD *)&v127 = L"TransitionInfoLidState";
        *((_QWORD *)&v127 + 1) = 22LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v127, (__int64)&v55);
        v56 = *((_BYTE *)v32 + 15) >> 7;
        *(_QWORD *)&v128 = L"AcDcStateAtLastShutdown";
        *((_QWORD *)&v128 + 1) = 23LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v128, (__int64)&v56);
        v57 = *((_BYTE *)v32 + 10) >> 6;
        *(_QWORD *)&v129 = L"BatteryLevelAtLastShutdown";
        *((_QWORD *)&v129 + 1) = 26LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v129, (__int64)&v57);
        v58[0] = *((_BYTE *)v32 + 15) & 0x7F;
        *(_QWORD *)&v75 = L"BatteryPercentageAtLastShutdown";
        *((_QWORD *)&v75 + 1) = 31LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v143, v144, &v75, (__int64)v58);
        *(_QWORD *)&v76 = L"VirtualMachineId";
        *((_QWORD *)&v76 + 1) = 16LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v143, v144, &v76, &v136);
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v143,
          1);
        v36 = v63;
        v38 = Microsoft::Diagnostics::OsEvents::SetBootStatusItem(v37, RtlBsdItemReportedAbnormalShutdownBootId, v63);
        v39 = v38;
        if ( v38 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x35A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
            (const char *)(unsigned int)v38);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v143);
          std::wstring::_Tidy_deallocate((__int64)&v136);
          operator delete(v32);
          return v39;
        }
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v143);
        v30 = v36 + 1;
        v31 = v59;
      }
      std::wstring::_Tidy_deallocate((__int64)&v136);
      if ( v32 )
        operator delete(v32);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x360,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                           v6);
  }
  return result;
}
