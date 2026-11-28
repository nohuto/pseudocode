/*
 * XREFs of ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1801CD0D8
 * Callers:
 *     ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801AD420 (-ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$alloc.c)
 *     ?ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801B8B10 (-ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x1801CCBEC (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     memcpy_0 @ 0x18002C3CF (memcpy_0.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800394D0 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800452C4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18004B900 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18004CE94 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180051000 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180057FA8 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18005F234 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180089A04 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1800DCB84 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x1801CBB4C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(
        Microsoft::Diagnostics::EtwSession *this,
        const struct Microsoft::Diagnostics::ETWForwarder *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // r15
  unsigned int v7; // edi
  char *v8; // r13
  __int16 v9; // r12
  const CHAR **v10; // r15
  const CHAR **v11; // rdi
  UCHAR *v12; // r14
  __int64 v13; // rcx
  Microsoft::Diagnostics::EtwSession *v14; // rax
  const CHAR *v15; // rdx
  const GUID *v16; // r8
  const GUID *v17; // r9
  __int64 v18; // rcx
  ULONGLONG *v19; // rax
  __int64 v20; // rcx
  Microsoft::Diagnostics::EtwSession *v21; // rax
  const CHAR *v22; // rdx
  const GUID *v23; // r8
  const GUID *v24; // r9
  __int64 v25; // rcx
  ULONGLONG *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rax
  const GUID *v29; // r8
  const GUID *v30; // r9
  __int64 v31; // rcx
  Microsoft::Diagnostics::EtwSession *v32; // rax
  ULONG v33; // eax
  char *v34; // rdi
  unsigned int v35; // r14d
  size_t v36; // r15
  const struct std::nothrow_t *v37; // rax
  const struct std::nothrow_t *v38; // rdx
  void **v39; // rdx
  const GUID *v40; // r9
  __int64 v41; // rcx
  Microsoft::Diagnostics::EtwSession *v42; // rax
  const struct std::nothrow_t *v43; // rdx
  const GUID *v44; // r8
  const GUID *v45; // r9
  __int64 v46; // rcx
  Microsoft::Diagnostics::EtwSession *v47; // rax
  _DWORD *v48; // rax
  __int64 v49; // r8
  const char *v50; // r9
  int v51; // eax
  bool v52; // sf
  unsigned int v53; // eax
  UCHAR Level[8]; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG MatchAnyKeyword; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v56; // [rsp+58h] [rbp-B0h] BYREF
  void *v57; // [rsp+60h] [rbp-A8h] BYREF
  void *v58[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v59[16]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v60[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v61[232]; // [rsp+90h] [rbp-78h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+178h] [rbp+70h] BYREF
  void *Src[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  size_t Size; // [rsp+1B8h] [rbp+B0h]
  unsigned __int64 v65; // [rsp+1C0h] [rbp+B8h]
  char *v66; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int64 v67; // [rsp+1D0h] [rbp+C8h]
  GUID ProviderId; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v69[784]; // [rsp+1E8h] [rbp+E0h] BYREF
  __m128i v70[4]; // [rsp+4F8h] [rbp+3F0h] BYREF
  _BYTE pData[32]; // [rsp+538h] [rbp+430h] BYREF
  int *v72; // [rsp+558h] [rbp+450h]
  __int64 v73; // [rsp+560h] [rbp+458h]
  Microsoft::Diagnostics::EtwSession *v74; // [rsp+568h] [rbp+460h]
  int v75; // [rsp+570h] [rbp+468h] BYREF
  int v76; // [rsp+574h] [rbp+46Ch]
  GUID *p_ProviderId; // [rsp+578h] [rbp+470h] BYREF
  __int64 v78; // [rsp+580h] [rbp+478h]
  UCHAR *v79; // [rsp+588h] [rbp+480h]
  __int64 v80; // [rsp+590h] [rbp+488h]
  void **v81; // [rsp+598h] [rbp+490h]
  __int64 v82; // [rsp+5A0h] [rbp+498h]
  ULONGLONG *v83; // [rsp+5A8h] [rbp+4A0h]
  __int64 v84; // [rsp+5B0h] [rbp+4A8h] BYREF
  void *p_MatchAnyKeyword; // [rsp+5B8h] [rbp+4B0h]
  _QWORD v86[5]; // [rsp+5C0h] [rbp+4B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+630h] [rbp+528h]

  v58[1] = (void *)-2LL;
  v7 = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      226LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    goto LABEL_66;
  }
  v8 = (char *)a2 + 48;
  ProviderId = (GUID)*((_OWORD *)a2 + 3);
  MatchAnyKeyword = *((_QWORD *)a2 + 8);
  v56 = 0LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v59);
  v9 = 0;
  v10 = (const CHAR **)*((_QWORD *)a2 + 16);
  v11 = (const CHAR **)*((_QWORD *)a2 + 15);
  if ( v11 != v10 )
  {
    v12 = (UCHAR *)(v11 + 4);
    do
    {
      if ( (*(_QWORD *)v12 & MatchAnyKeyword) != 0 )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
        {
          v13 = *((_QWORD *)this + 2);
          v14 = this;
          if ( *((_QWORD *)this + 3) >= 8uLL )
            v14 = *(Microsoft::Diagnostics::EtwSession **)this;
          v72 = &v75;
          v73 = 2LL;
          v74 = v14;
          v75 = 2 * v13;
          v76 = 0;
          v15 = (const CHAR *)v11;
          if ( *((_QWORD *)v12 - 1) >= 0x10uLL )
            v15 = *v11;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&p_ProviderId, v15);
          v79 = v12;
          v80 = 8LL;
          v18 = *((_QWORD *)a2 + 13);
          v19 = (ULONGLONG *)((char *)a2 + 88);
          if ( *((_QWORD *)a2 + 14) >= 8uLL )
            v19 = (ULONGLONG *)*v19;
          v81 = (void **)&v84;
          v82 = 2LL;
          v83 = v19;
          v84 = (unsigned int)(2 * v18);
          p_MatchAnyKeyword = &MatchAnyKeyword;
          v86[0] = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B9BEE, v16, v17, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else
      {
        v56 |= *(_QWORD *)v12;
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
        {
          v20 = *((_QWORD *)this + 2);
          v21 = this;
          if ( *((_QWORD *)this + 3) >= 8uLL )
            v21 = *(Microsoft::Diagnostics::EtwSession **)this;
          v72 = &v75;
          v73 = 2LL;
          v74 = v21;
          v75 = 2 * v20;
          v76 = 0;
          v22 = (const CHAR *)v11;
          if ( *((_QWORD *)v12 - 1) >= 0x10uLL )
            v22 = *v11;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&p_ProviderId, v22);
          v79 = v12;
          v80 = 8LL;
          v25 = *((_QWORD *)a2 + 13);
          v26 = (ULONGLONG *)((char *)a2 + 88);
          if ( *((_QWORD *)a2 + 14) >= 8uLL )
            v26 = (ULONGLONG *)*v26;
          v81 = (void **)&v84;
          v82 = 2LL;
          v83 = v26;
          v84 = (unsigned int)(2 * v25);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B9B89, v23, v24, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        v27 = (__int64)v11;
        if ( *((_QWORD *)v12 - 1) >= 0x10uLL )
          v27 = (__int64)*v11;
        v28 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v60, v27, *((_QWORD *)v12 - 2));
        std::operator<<<std::char_traits<char>>(v28);
        ++v9;
      }
      v11 += 5;
      v12 += 40;
    }
    while ( v11 != v10 );
    v8 = (char *)a2 + 48;
  }
  MatchAnyKeyword |= v56;
  Level[0] = *((_BYTE *)a2 + 80);
  memset_0(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  v4 = 0LL;
  if ( *((_BYTE *)a2 + 82) )
  {
    *(_OWORD *)Src = *(_OWORD *)&off_1802681D0;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__m128i *)Src)
      && hProvider > 4u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
    {
      v31 = *((_QWORD *)this + 2);
      v32 = this;
      if ( *((_QWORD *)this + 3) >= 8uLL )
        v32 = *(Microsoft::Diagnostics::EtwSession **)this;
      v72 = &v75;
      v73 = 2LL;
      v74 = v32;
      v75 = 2 * v31;
      v76 = 0;
      p_ProviderId = &ProviderId;
      v78 = 16LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B9A34, v29, v30, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  v33 = (*((_QWORD *)a2 + 8) != 0LL ? 913 : 897) | 0x20;
  if ( !*((_BYTE *)a2 + 82) )
    v33 = *((_QWORD *)a2 + 8) != 0LL ? 913 : 897;
  EnableParameters.EnableProperty = v33;
  v58[0] = 0LL;
  v34 = 0LL;
  v35 = 0;
  if ( v9 )
  {
    std::stringbuf::str((__int64)v61, Src);
    v36 = Size;
    v35 = Size + 20;
    v37 = (const struct std::nothrow_t *)std::make_unique<enum gsl::byte [0],0>(&v57, (unsigned int)(Size + 20));
    std::unique_ptr<wchar_t [0]>::operator=(v58, v37);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v57, v38);
    v34 = (char *)v58[0];
    *((_BYTE *)v58[0] + 17) = 1;
    v34[16] = Level[0];
    *(_QWORD *)v34 = v56;
    *((_QWORD *)v34 + 1) = 0LL;
    *((_WORD *)v34 + 9) = v9;
    v39 = Src;
    if ( v65 >= 0x10 )
      v39 = (void **)Src[0];
    memcpy_0(v34 + 20, v39, v36);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
    {
      v41 = *((_QWORD *)this + 2);
      v42 = this;
      if ( *((_QWORD *)this + 3) >= 8uLL )
        v42 = *(Microsoft::Diagnostics::EtwSession **)this;
      v72 = &v75;
      v73 = 2LL;
      v74 = v42;
      v75 = 2 * v41;
      v76 = 0;
      p_ProviderId = &ProviderId;
      v78 = 16LL;
      v79 = Level;
      v80 = 1LL;
      v81 = (void **)&v56;
      v82 = 8LL;
      v83 = v86;
      v84 = 2LL;
      p_MatchAnyKeyword = v34 + 20;
      v86[0] = (unsigned __int16)v36;
      v4 = 0LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B9A7D, 0LL, v40, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      v4 = 0LL;
    }
    std::string::_Tidy_deallocate((__int64)Src);
  }
  v66 = 0LL;
  v67 = 0LL;
  if ( v34 )
  {
    v66 = v34;
    v67 = v35 | 0x8000040000000000uLL;
    EnableParameters.EnableFilterDesc = (PEVENT_FILTER_DESCRIPTOR)&v66;
    EnableParameters.FilterDescCount = 1;
  }
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(&Level[1]);
  *(_DWORD *)&Level[4] = EnableTraceEx2(
                           *((_QWORD *)this + 4),
                           &ProviderId,
                           1u,
                           Level[0],
                           MatchAnyKeyword,
                           0LL,
                           0,
                           &EnableParameters);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&Level[1]);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
  {
    v46 = *((_QWORD *)this + 2);
    v47 = this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v47 = *(Microsoft::Diagnostics::EtwSession **)this;
    v72 = &v75;
    v73 = 2LL;
    v74 = v47;
    v75 = 2 * v46;
    v76 = 0;
    p_ProviderId = &ProviderId;
    v78 = 16LL;
    LODWORD(v57) = *((unsigned __int8 *)a2 + 82);
    v79 = (UCHAR *)&v57;
    v80 = 4LL;
    Src[0] = *((void **)a2 + 8);
    v81 = Src;
    v82 = 8LL;
    v83 = &MatchAnyKeyword;
    v84 = 8LL;
    p_MatchAnyKeyword = Level;
    v86[0] = 1LL;
    v86[1] = &EnableParameters.EnableProperty;
    v86[2] = 4LL;
    v86[3] = &Level[4];
    v86[4] = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B9AEA, v44, v45, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( *(_DWORD *)&Level[4] && *(_DWORD *)&Level[4] != 1168 )
  {
    if ( *(_DWORD *)&Level[4] != 4201 )
    {
      Src[0] = L"EtwSession_EnableProviderFailed_0";
      Src[1] = (void *)33;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v69,
        (__int128 *)Src,
        0x1000000LL,
        0x200000000000LL,
        0,
        0,
        0);
      Src[0] = L"Guid";
      Src[1] = (void *)4;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
        (__int64)v69,
        (__int64)v70,
        (__m128i *)Src,
        (__int64)v8);
      Src[0] = L"ReturnCode";
      Src[1] = (void *)10;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (int)v69,
        v70,
        (__m128i *)Src,
        (__int64)&Level[4]);
      *(_OWORD *)Src = 0LL;
      v48 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)&v57,
                        (unsigned __int8 **)Src);
      v51 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v69,
              *v48,
              v49,
              v50);
      if ( v51 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          391LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)(unsigned int)v51);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v69);
      goto LABEL_60;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      377LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)0x1069);
    v7 = *(_DWORD *)&Level[4];
    v52 = *(int *)&Level[4] < 0;
    if ( *(int *)&Level[4] > 0 )
    {
      v7 = *(unsigned __int16 *)&Level[4] | 0x80070000;
      v52 = 1;
    }
    if ( v52 )
    {
LABEL_66:
      if ( *((_QWORD *)this + 12) != v4 )
        std::_Func_class<void,long>::operator()((__int64)this + 40, v7);
      v53 = wil::verify_hresult<long>(v7);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        857LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v53);
      __debugbreak();
    }
  }
LABEL_60:
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v58, v43);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v59);
}
