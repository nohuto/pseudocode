/*
 * XREFs of ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18001C1E0
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18001A8C0 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CDD9C (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@VTriggerLatency@23@VTriggerPersistence@23@VTriggerCategory@23@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@_N8@Z @ 0x180079014 (-WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV-$basic_string@DU.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F5A30 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x1801618C4 (-terminate@details@gsl@@YAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180174778 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18025CDDC (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistEvent(
        volatile __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        __int64 a9)
{
  _QWORD *v10; // rdi
  wil::details::in1diag3 *v11; // rcx
  char v12; // al
  unsigned __int64 v13; // r15
  size_t v14; // r8
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  _QWORD *v18; // rax
  char v19; // r12
  char v20; // r14
  __int64 v21; // r13
  gsl::details *v22; // rcx
  int v23; // r9d
  volatile __int64 *v24; // r13
  const struct std::nothrow_t *v25; // rdx
  _BYTE *v26; // rcx
  __int64 v27; // rdi
  gsl::details *v28; // rcx
  __int64 v29; // rbx
  const wchar_t *v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  char v33; // al
  gsl::details *v34; // rcx
  const wchar_t *v35; // rax
  int v36; // edi
  const struct std::nothrow_t *v37; // rdx
  void *v38; // rcx
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-D8h]
  char v41; // [rsp+60h] [rbp-A0h] BYREF
  bool v42; // [rsp+61h] [rbp-9Fh] BYREF
  char v43; // [rsp+62h] [rbp-9Eh] BYREF
  char v44; // [rsp+63h] [rbp-9Dh] BYREF
  bool v45; // [rsp+64h] [rbp-9Ch] BYREF
  char v46; // [rsp+65h] [rbp-9Bh] BYREF
  char v47; // [rsp+66h] [rbp-9Ah] BYREF
  _BYTE v48[2]; // [rsp+67h] [rbp-99h] BYREF
  unsigned __int8 v49; // [rsp+69h] [rbp-97h]
  char v50; // [rsp+6Ah] [rbp-96h]
  char v51; // [rsp+6Bh] [rbp-95h]
  char v52; // [rsp+6Ch] [rbp-94h]
  char v53; // [rsp+6Dh] [rbp-93h]
  __int64 v54; // [rsp+70h] [rbp-90h]
  int v55; // [rsp+78h] [rbp-88h] BYREF
  int v56; // [rsp+7Ch] [rbp-84h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  __int64 v58; // [rsp+88h] [rbp-78h]
  volatile __int64 *v59; // [rsp+90h] [rbp-70h]
  unsigned __int64 v60; // [rsp+98h] [rbp-68h] BYREF
  __int64 v61; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v63; // [rsp+B0h] [rbp-50h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B8h] [rbp-48h] BYREF
  EVENT_DESCRIPTOR v65; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v66; // [rsp+E0h] [rbp-20h]
  __int64 v67; // [rsp+F0h] [rbp-10h]
  const wchar_t *v68; // [rsp+F8h] [rbp-8h]
  __int64 v69; // [rsp+100h] [rbp+0h]
  __int64 v70; // [rsp+108h] [rbp+8h]
  const wchar_t *v71; // [rsp+110h] [rbp+10h]
  __int64 v72; // [rsp+118h] [rbp+18h]
  __int64 v73; // [rsp+120h] [rbp+20h]
  __int128 v74; // [rsp+130h] [rbp+30h]
  __int128 v75; // [rsp+140h] [rbp+40h] BYREF
  __m128i v76; // [rsp+150h] [rbp+50h]
  __int128 v77; // [rsp+160h] [rbp+60h] BYREF
  __m128i si128; // [rsp+170h] [rbp+70h]
  _BYTE *v79; // [rsp+180h] [rbp+80h] BYREF
  __m128i v80; // [rsp+190h] [rbp+90h]
  void *v81; // [rsp+1A0h] [rbp+A0h] BYREF
  int v82; // [rsp+1A8h] [rbp+A8h]
  int v83; // [rsp+1ACh] [rbp+ACh]
  void *v84; // [rsp+1B0h] [rbp+B0h]
  int v85; // [rsp+1B8h] [rbp+B8h]
  int v86; // [rsp+1BCh] [rbp+BCh]
  const wchar_t *v87; // [rsp+1C0h] [rbp+C0h]
  int v88; // [rsp+1C8h] [rbp+C8h]
  int v89; // [rsp+1CCh] [rbp+CCh]
  char *v90; // [rsp+1D0h] [rbp+D0h]
  __int64 v91; // [rsp+1D8h] [rbp+D8h]
  char *v92; // [rsp+1E0h] [rbp+E0h]
  __int64 v93; // [rsp+1E8h] [rbp+E8h]
  __int64 v94; // [rsp+1F0h] [rbp+F0h]
  __int64 v95; // [rsp+1F8h] [rbp+F8h]
  __int64 v96; // [rsp+200h] [rbp+100h]
  __int64 v97; // [rsp+208h] [rbp+108h]
  __int64 *v98; // [rsp+210h] [rbp+110h]
  __int64 v99; // [rsp+218h] [rbp+118h]
  bool *v100; // [rsp+220h] [rbp+120h]
  __int64 v101; // [rsp+228h] [rbp+128h]
  int *v102; // [rsp+230h] [rbp+130h]
  __int64 v103; // [rsp+238h] [rbp+138h]
  void *v104; // [rsp+240h] [rbp+140h] BYREF
  int v105; // [rsp+248h] [rbp+148h]
  int v106; // [rsp+24Ch] [rbp+14Ch]
  void *v107; // [rsp+250h] [rbp+150h]
  int v108; // [rsp+258h] [rbp+158h]
  int v109; // [rsp+25Ch] [rbp+15Ch]
  const wchar_t *v110; // [rsp+260h] [rbp+160h]
  int v111; // [rsp+268h] [rbp+168h]
  int v112; // [rsp+26Ch] [rbp+16Ch]
  char *v113; // [rsp+270h] [rbp+170h]
  __int64 v114; // [rsp+278h] [rbp+178h]
  char *v115; // [rsp+280h] [rbp+180h]
  __int64 v116; // [rsp+288h] [rbp+188h]
  __int64 v117; // [rsp+290h] [rbp+190h]
  __int64 v118; // [rsp+298h] [rbp+198h]
  __int64 v119; // [rsp+2A0h] [rbp+1A0h]
  __int64 v120; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v121; // [rsp+2B0h] [rbp+1B0h]
  __int64 v122; // [rsp+2B8h] [rbp+1B8h]
  bool *v123; // [rsp+2C0h] [rbp+1C0h]
  __int64 v124; // [rsp+2C8h] [rbp+1C8h]
  int *v125; // [rsp+2D0h] [rbp+1D0h]
  __int64 v126; // [rsp+2D8h] [rbp+1D8h]
  char *v127; // [rsp+2E0h] [rbp+1E0h]
  __int64 v128; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int64 *v129; // [rsp+2F0h] [rbp+1F0h]
  __int64 v130; // [rsp+2F8h] [rbp+1F8h]
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v54 = a4;
  v10 = a2;
  v59 = a1;
  v58 = a9;
  v76.m128i_i64[0] = 0LL;
  v76.m128i_i64[1] = 15LL;
  LOBYTE(v75) = 0;
  v11 = retaddr;
  if ( !byte_180380159 )
  {
LABEL_65:
    wil::details::in1diag3::FailFast_Hr(
      v11,
      (void *)0x26F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
      (const char *)0x80070510LL,
      UserDataCount);
    __debugbreak();
  }
  if ( *(_DWORD *)&CallbackContext
    && (qword_180378218 & 0x400001003LL) != 0
    && (qword_180378220 & 0x400001003LL) == qword_180378220
    || dword_180378198 && ((v12 = *(_BYTE *)(a3 + 572), (v12 & 0x40) != 0) || v12 < 0) )
  {
    v13 = a2[2];
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v77) = 0;
    v14 = 49152LL;
    v72 = 49152LL;
    v63 = v13;
    if ( v13 < 0xC000 )
      v14 = v13;
    if ( a2[3] >= 0x10uLL )
      a2 = (_QWORD *)*a2;
    std::string::assign(&v77, a2, v14);
    std::string::_Tidy_deallocate(&v75);
    v75 = v77;
    v76 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v77) = 0;
  }
  else
  {
    v13 = v63;
  }
  if ( a8 )
  {
    v15 = _Mtx_lock((_Mtx_t)(a8 + 56));
    if ( v15 )
    {
      std::_Throw_C_error(v15);
      __debugbreak();
    }
    ++*(_DWORD *)(a8 + 304);
    v16 = _Mtx_unlock((_Mtx_t)(a8 + 56));
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
  {
    v17 = v10[2];
    v18 = v10;
    if ( v10[3] >= 0x10uLL )
      v18 = (_QWORD *)*v10;
    *(_QWORD *)&v66 = v18;
    *((_QWORD *)&v66 + 1) = v17;
    v74 = v66;
    Microsoft::Diagnostics::EventTranscriptManager::PersistEvent(*(&xmmword_180380890 + 1));
  }
  v19 = (unsigned __int8)(*(_BYTE *)(a3 + 272) - 1) <= 1u;
  v20 = (*(_BYTE *)(a3 + 572) & 2) != 0;
  v21 = std::wstring::wstring(&v79);
  v22 = (gsl::details *)*(unsigned __int8 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 8LL))(a3, v48);
  if ( !*(_BYTE *)(a3 + 268)
    || (v23 = *(unsigned __int8 *)(a3 + 269), v48[1] = *(_BYTE *)(a3 + 269), !*(_BYTE *)(a3 + 270)) )
  {
LABEL_64:
    gsl::details::terminate(v22);
    goto LABEL_65;
  }
  v49 = *(_BYTE *)(a3 + 271);
  UserData = (PEVENT_DATA_DESCRIPTOR)v21;
  v24 = v59;
  Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
    (_DWORD)v59,
    (_DWORD)v10,
    v49,
    v23,
    (char)v22,
    (__int64)UserData,
    a7,
    a8,
    v58,
    v20,
    v19);
  if ( v80.m128i_i64[1] >= 8uLL )
  {
    v25 = (const struct std::nothrow_t *)(2 * v80.m128i_i64[1] + 2);
    v26 = v79;
    if ( (unsigned __int64)v25 >= 0x1000 )
    {
      v25 = (const struct std::nothrow_t *)(2 * v80.m128i_i64[1] + 41);
      v26 = (_BYTE *)*((_QWORD *)v79 - 1);
      if ( (unsigned __int64)(v79 - v26 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v26, v25);
        __debugbreak();
      }
    }
    operator delete(v26, v25);
  }
  v80 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v79) = 0;
  if ( v76.m128i_i64[0] )
  {
    v27 = -1LL;
    if ( *(_DWORD *)&CallbackContext > 5u
      && (qword_180378218 & 0x400001003LL) != 0
      && (qword_180378220 & 0x400001003LL) == qword_180378220 )
    {
      v60 = v13;
      v41 = a7;
      v55 = *(_DWORD *)(a3 + 560);
      v42 = (*(_BYTE *)(a3 + 572) & 0x40) != 0;
      v61 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
      v73 = a5;
      v29 = v54;
      v67 = v54;
      if ( !*(_BYTE *)(a3 + 268) || (v50 = *(_BYTE *)(a3 + 269), v43 = v50, !*(_BYTE *)(a3 + 270)) )
      {
        gsl::details::terminate(v28);
        JUMPOUT(0x18001CA13LL);
      }
      v51 = *(_BYTE *)(a3 + 271);
      v44 = v51;
      v30 = (const wchar_t *)&v75;
      if ( v76.m128i_i64[1] >= 0x10uLL )
        v30 = (const wchar_t *)v75;
      v68 = v30;
      v129 = &v60;
      v130 = 8LL;
      v127 = &v41;
      v128 = 1LL;
      v125 = &v55;
      v126 = 4LL;
      v123 = &v42;
      v124 = 1LL;
      v121 = &v61;
      v122 = 8LL;
      v119 = a5;
      v120 = 16LL;
      v117 = v54;
      v118 = 16LL;
      v115 = &v43;
      v116 = 1LL;
      v113 = &v44;
      v114 = 1LL;
      if ( v30 )
      {
        v31 = -1LL;
        do
          ++v31;
        while ( *((_BYTE *)v30 + v31) );
        v32 = v31 + 1;
      }
      else
      {
        v30 = &word_1802F088C;
        v32 = 1;
      }
      v110 = v30;
      v111 = v32;
      v112 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400001003LL;
      v104 = off_180378210;
      v105 = *(unsigned __int16 *)off_180378210;
      v106 = 2;
      v107 = &unk_18031E302;
      v108 = 165;
      v109 = 1;
      LODWORD(v54) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)&v104);
    }
    else
    {
      v29 = v54;
    }
    v33 = *(_BYTE *)(a3 + 572);
    if ( ((v33 & 0x40) != 0 || v33 < 0) && (unsigned int)dword_180378198 > 5 )
    {
      v56 = *(_DWORD *)(a3 + 560);
      v45 = (v33 & 0x40) != 0;
      v62 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 32LL))(a3);
      v69 = a5;
      v70 = v29;
      if ( *(_BYTE *)(a3 + 268) )
      {
        v52 = *(_BYTE *)(a3 + 269);
        v46 = v52;
        if ( *(_BYTE *)(a3 + 270) )
        {
          v53 = *(_BYTE *)(a3 + 271);
          v47 = v53;
          v35 = (const wchar_t *)&v75;
          if ( v76.m128i_i64[1] >= 0x10uLL )
            v35 = (const wchar_t *)v75;
          v71 = v35;
          v102 = &v56;
          v103 = 4LL;
          v100 = &v45;
          v101 = 1LL;
          v98 = &v62;
          v99 = 8LL;
          v96 = a5;
          v97 = 16LL;
          v94 = v29;
          v95 = 16LL;
          v92 = &v46;
          v93 = 1LL;
          v90 = &v47;
          v91 = 1LL;
          if ( v35 )
          {
            do
              ++v27;
            while ( *((_BYTE *)v35 + v27) );
            v36 = v27 + 1;
          }
          else
          {
            v35 = &word_1802F088C;
            v36 = 1;
          }
          v87 = v35;
          v88 = v36;
          v89 = 0;
          *(_DWORD *)&v65.Id = 184549376;
          *(_DWORD *)&v65.Level = 5;
          v65.Keyword = 0LL;
          v81 = off_1803781A0;
          v82 = *(unsigned __int16 *)off_1803781A0;
          v83 = 2;
          v84 = &unk_18031E274;
          v85 = 130;
          v86 = 1;
          LODWORD(v54) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(qword_1803781B8, &v65, 0LL, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&v81);
          goto LABEL_57;
        }
      }
      gsl::details::terminate(v34);
      goto LABEL_64;
    }
  }
LABEL_57:
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  _InterlockedExchange64(v24, *(_QWORD *)&SystemTimeAsFileTime);
  if ( v76.m128i_i64[1] >= 0x10uLL )
  {
    v37 = (const struct std::nothrow_t *)(v76.m128i_i64[1] + 1);
    v38 = (void *)v75;
    if ( (unsigned __int64)(v76.m128i_i64[1] + 1) >= 0x1000 )
    {
      v37 = (const struct std::nothrow_t *)(v76.m128i_i64[1] + 40);
      v38 = *(void **)(v75 - 8);
      if ( (unsigned __int64)(v75 - (_QWORD)v38 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v38, v37);
        __debugbreak();
      }
    }
    operator delete(v38, v37);
  }
}
