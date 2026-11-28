/*
 * XREFs of ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1801D3FFC
 * Callers:
 *     ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801BA980 (-ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$alloc.c)
 *     ?ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801C0AC0 (-ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801D3AFC (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x18002E17B (memcpy_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180045C18 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046EC8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x1800531D0 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180053DF0 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800589DC (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18007AF60 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18007D058 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007E7FC (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18008BFF4 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x18009DD88 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1801416BC (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x1801D2980 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(
        Microsoft::Diagnostics::EtwSession *this,
        const struct Microsoft::Diagnostics::ETWForwarder *a2)
{
  _BYTE *v4; // rdi
  char *v5; // r13
  __int16 v6; // r12
  const CHAR **v7; // r15
  const CHAR **v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  Microsoft::Diagnostics::EtwSession *v11; // rax
  const CHAR *v12; // rdx
  const GUID *v13; // r8
  const GUID *v14; // r9
  __int64 v15; // rcx
  ULONGLONG *v16; // rax
  __int64 v17; // rcx
  Microsoft::Diagnostics::EtwSession *v18; // rax
  const CHAR *v19; // rdx
  const GUID *v20; // r8
  const GUID *v21; // r9
  __int64 v22; // rcx
  ULONGLONG *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  const GUID *v26; // r8
  const GUID *v27; // r9
  __int64 v28; // rcx
  Microsoft::Diagnostics::EtwSession *v29; // rax
  ULONG v30; // eax
  char *v31; // rbx
  unsigned int v32; // r15d
  void **v33; // rax
  void **v34; // rdx
  const GUID *v35; // r9
  __int64 v36; // rcx
  Microsoft::Diagnostics::EtwSession *v37; // rax
  _CONTEXT *v38; // rdi
  __int64 v39; // rdx
  __int64 v40; // r8
  const GUID *v41; // r8
  const GUID *v42; // r9
  __int64 v43; // rcx
  Microsoft::Diagnostics::EtwSession *v44; // rax
  _DWORD *v45; // rax
  int v46; // eax
  unsigned int v47; // edi
  bool v48; // sf
  UCHAR Level[8]; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG MatchAnyKeyword; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+58h] [rbp-B0h] BYREF
  void *v52; // [rsp+60h] [rbp-A8h] BYREF
  void *v53[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v55[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v56[128]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v57[104]; // [rsp+110h] [rbp+8h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+178h] [rbp+70h] BYREF
  void *Src[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  size_t Size; // [rsp+1B8h] [rbp+B0h]
  unsigned __int64 v61; // [rsp+1C0h] [rbp+B8h]
  _BYTE *v62; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int64 v63; // [rsp+1D0h] [rbp+C8h]
  GUID ProviderId; // [rsp+1D8h] [rbp+D0h] BYREF
  int pData[8]; // [rsp+1E8h] [rbp+E0h] BYREF
  int *v66; // [rsp+208h] [rbp+100h]
  __int64 v67; // [rsp+210h] [rbp+108h]
  Microsoft::Diagnostics::EtwSession *v68; // [rsp+218h] [rbp+110h]
  int v69; // [rsp+220h] [rbp+118h] BYREF
  int v70; // [rsp+224h] [rbp+11Ch]
  GUID *p_ProviderId; // [rsp+228h] [rbp+120h] BYREF
  __int64 v72; // [rsp+230h] [rbp+128h]
  void *v73; // [rsp+238h] [rbp+130h]
  __int64 v74; // [rsp+240h] [rbp+138h]
  void **v75; // [rsp+248h] [rbp+140h]
  __int64 v76; // [rsp+250h] [rbp+148h]
  ULONGLONG *v77; // [rsp+258h] [rbp+150h]
  __int64 v78; // [rsp+260h] [rbp+158h] BYREF
  void *p_MatchAnyKeyword; // [rsp+268h] [rbp+160h]
  _QWORD v80[106]; // [rsp+270h] [rbp+168h] BYREF
  __m128i v81[3]; // [rsp+5C0h] [rbp+4B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+640h] [rbp+538h]

  v53[1] = (void *)-2LL;
  v4 = 0LL;
  if ( !*((_QWORD *)this + 4) )
    goto LABEL_70;
  v5 = (char *)a2 + 48;
  ProviderId = (GUID)*((_OWORD *)a2 + 3);
  MatchAnyKeyword = *((_QWORD *)a2 + 8);
  v51 = 0LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)&v54);
  v6 = 0;
  v7 = (const CHAR **)*((_QWORD *)a2 + 16);
  v8 = (const CHAR **)*((_QWORD *)a2 + 15);
  if ( v8 != v7 )
  {
    v9 = v8 + 4;
    do
    {
      if ( (*v9 & MatchAnyKeyword) != 0 )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
        {
          v10 = *((_QWORD *)this + 2);
          v11 = this;
          if ( *((_QWORD *)this + 3) >= 8uLL )
            v11 = *(Microsoft::Diagnostics::EtwSession **)this;
          v66 = &v69;
          v67 = 2LL;
          v68 = v11;
          v69 = 2 * v10;
          v70 = 0;
          v12 = (const CHAR *)v8;
          if ( *(v9 - 1) >= 0x10uLL )
            v12 = *v8;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&p_ProviderId, v12);
          v73 = v9;
          v74 = 8LL;
          v15 = *((_QWORD *)a2 + 13);
          v16 = (ULONGLONG *)((char *)a2 + 88);
          if ( *((_QWORD *)a2 + 14) >= 8uLL )
            v16 = (ULONGLONG *)*v16;
          v75 = (void **)&v78;
          v76 = 2LL;
          v77 = v16;
          v78 = (unsigned int)(2 * v15);
          p_MatchAnyKeyword = &MatchAnyKeyword;
          v80[0] = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E89FD, v13, v14, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else
      {
        v51 |= *v9;
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
        {
          v17 = *((_QWORD *)this + 2);
          v18 = this;
          if ( *((_QWORD *)this + 3) >= 8uLL )
            v18 = *(Microsoft::Diagnostics::EtwSession **)this;
          v66 = &v69;
          v67 = 2LL;
          v68 = v18;
          v69 = 2 * v17;
          v70 = 0;
          v19 = (const CHAR *)v8;
          if ( *(v9 - 1) >= 0x10uLL )
            v19 = *v8;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&p_ProviderId, v19);
          v73 = v9;
          v74 = 8LL;
          v22 = *((_QWORD *)a2 + 13);
          v23 = (ULONGLONG *)((char *)a2 + 88);
          if ( *((_QWORD *)a2 + 14) >= 8uLL )
            v23 = (ULONGLONG *)*v23;
          v75 = (void **)&v78;
          v76 = 2LL;
          v77 = v23;
          v78 = (unsigned int)(2 * v22);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E8A79, v20, v21, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v24 = (__int64)v8;
        if ( *(v9 - 1) >= 0x10uLL )
          v24 = (__int64)*v8;
        v25 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v55, v24, *(v9 - 2));
        std::operator<<<std::char_traits<char>>(v25);
        ++v6;
      }
      v8 += 5;
      v9 += 5;
    }
    while ( v8 != v7 );
    v5 = (char *)a2 + 48;
    v4 = 0LL;
  }
  MatchAnyKeyword |= v51;
  Level[0] = *((_BYTE *)a2 + 80);
  memset_0(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  if ( *((_BYTE *)a2 + 82) )
  {
    *(_OWORD *)Src = *(_OWORD *)&off_1802A2DE0;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)Src)
      && hProvider > 4u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
    {
      v28 = *((_QWORD *)this + 2);
      v29 = this;
      if ( *((_QWORD *)this + 3) >= 8uLL )
        v29 = *(Microsoft::Diagnostics::EtwSession **)this;
      v66 = &v69;
      v67 = 2LL;
      v68 = v29;
      v69 = 2 * v28;
      v70 = 0;
      p_ProviderId = &ProviderId;
      v72 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E88A8, v26, v27, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v30 = (*((_QWORD *)a2 + 8) != 0LL ? 913 : 897) | 0x20;
  if ( !*((_BYTE *)a2 + 82) )
    v30 = *((_QWORD *)a2 + 8) != 0LL ? 913 : 897;
  EnableParameters.EnableProperty = v30;
  v31 = 0LL;
  v53[0] = 0LL;
  v32 = 0;
  if ( v6 )
  {
    std::stringbuf::str((__int64)v56, (__int64)Src);
    v32 = Size + 20;
    v33 = (void **)std::make_unique<unsigned char [0],0>(&v52, (unsigned int)(Size + 20));
    std::unique_ptr<enum gsl::byte [0]>::operator=(v53, v33);
    if ( v52 )
      operator delete(v52);
    v31 = (char *)v53[0];
    v4 = v53[0];
    *((_BYTE *)v53[0] + 17) = 1;
    v4[16] = Level[0];
    *(_QWORD *)v4 = v51;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_WORD *)v4 + 9) = v6;
    v34 = Src;
    if ( v61 >= 0x10 )
      v34 = (void **)Src[0];
    memcpy_0(v31 + 20, v34, Size);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
    {
      v36 = *((_QWORD *)this + 2);
      v37 = this;
      if ( *((_QWORD *)this + 3) >= 8uLL )
        v37 = *(Microsoft::Diagnostics::EtwSession **)this;
      v66 = &v69;
      v67 = 2LL;
      v68 = v37;
      v69 = 2 * v36;
      v70 = 0;
      p_ProviderId = &ProviderId;
      v72 = 16LL;
      v73 = Level;
      v74 = 1LL;
      v75 = (void **)&v51;
      v76 = 8LL;
      v77 = v80;
      v78 = 2LL;
      p_MatchAnyKeyword = v31 + 20;
      v80[0] = (unsigned __int16)Size;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E88F1, 0LL, v35, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::string::_Tidy_deallocate((__int64)Src);
  }
  v62 = 0LL;
  v63 = 0LL;
  if ( v4 )
  {
    v62 = v4;
    v63 = v32 | 0x8000040000000000uLL;
    EnableParameters.EnableFilterDesc = (PEVENT_FILTER_DESCRIPTOR)&v62;
    EnableParameters.FilterDescCount = 1;
  }
  v38 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 32LL);
  RtlCaptureContext(v38);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)Src, 0x57E40u, 1, v38);
  *(_DWORD *)&Level[4] = EnableTraceEx2(
                           *((_QWORD *)this + 4),
                           &ProviderId,
                           1u,
                           Level[0],
                           MatchAnyKeyword,
                           0LL,
                           0,
                           &EnableParameters);
  Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
    (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)Src,
    v39,
    v40);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
  {
    v43 = *((_QWORD *)this + 2);
    v44 = this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v44 = *(Microsoft::Diagnostics::EtwSession **)this;
    v66 = &v69;
    v67 = 2LL;
    v68 = v44;
    v69 = 2 * v43;
    v70 = 0;
    p_ProviderId = &ProviderId;
    v72 = 16LL;
    LODWORD(v52) = *((unsigned __int8 *)a2 + 82);
    v73 = &v52;
    v74 = 4LL;
    Src[0] = *((void **)a2 + 8);
    v75 = Src;
    v76 = 8LL;
    v77 = &MatchAnyKeyword;
    v78 = 8LL;
    p_MatchAnyKeyword = Level;
    v80[0] = 1LL;
    v80[1] = &EnableParameters.EnableProperty;
    v80[2] = 4LL;
    v80[3] = &Level[4];
    v80[4] = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E895E, v41, v42, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( *(_DWORD *)&Level[4] && *(_DWORD *)&Level[4] != 1168 )
  {
    if ( *(_DWORD *)&Level[4] != 4201 )
    {
      Src[0] = L"EtwSession_EnableProviderFailed_0";
      Src[1] = (void *)33;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)pData,
        (__int128 *)Src,
        0x1000000LL,
        0x200000000000LL,
        0,
        0,
        0);
      Src[0] = L"Guid";
      Src[1] = (void *)4;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
        (__int64)pData,
        (__int64)v81,
        (__m128i *)Src,
        (__int64)v5);
      Src[0] = L"ReturnCode";
      Src[1] = (void *)10;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)pData,
        v81,
        (__m128i *)Src,
        (__int64)&Level[4]);
      *(_OWORD *)Src = 0LL;
      v45 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v52,
              (__int64)Src);
      v46 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)pData,
              *v45);
      if ( v46 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          391LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)(unsigned int)v46);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)pData);
      goto LABEL_61;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      377LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)0x1069);
    v47 = *(_DWORD *)&Level[4];
    v48 = *(int *)&Level[4] < 0;
    if ( *(int *)&Level[4] > 0 )
    {
      v47 = *(unsigned __int16 *)&Level[4] | 0x80070000;
      v48 = 1;
    }
    if ( v48 )
    {
      if ( *((_QWORD *)this + 12) )
        std::_Func_class<void,long>::operator()((__int64)this + 40, v47);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        857LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v47);
LABEL_70:
      _o_terminate(this);
      JUMPOUT(0x1801D49ECLL);
    }
  }
LABEL_61:
  if ( v31 )
    operator delete(v31);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v57);
  std::ios::~ios<char,std::char_traits<char>>(v57);
}
