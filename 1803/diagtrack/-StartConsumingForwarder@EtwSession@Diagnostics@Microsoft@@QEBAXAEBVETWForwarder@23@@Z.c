/*
 * XREFs of ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180178980
 * Callers:
 *     ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18015B190 (-ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$alloc.c)
 *     ?ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180165B10 (-ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV-$set@U_GUID@@ULessGuid@@V-$.c)
 *     ?SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x180178490 (-SetCompleteForwarderState@EtwSession@Diagnostics@Microsoft@@QEBAXAEBV-$vector@PEBVETWForwarder@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180036240 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180037A58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x180046560 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180046FD0 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18004AA0C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004B910 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007255C (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x18007F0FC (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F3B8 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x18008C10C (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x18010A140 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@D@Z @ 0x18017748C (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@D@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(
        Microsoft::Diagnostics::EtwSession *this,
        const struct Microsoft::Diagnostics::ETWForwarder *a2,
        __int64 a3,
        const char *a4)
{
  char v6; // r15
  __int16 v7; // r13
  const CHAR **v8; // r12
  const CHAR **v9; // rbx
  _QWORD *v10; // rsi
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const WCHAR *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  const WCHAR *v18; // rdx
  const CHAR *v19; // rdx
  const WCHAR *v20; // rdx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rax
  char v25; // bl
  const WCHAR *v26; // rdx
  LPCGUID v27; // r8
  LPCGUID v28; // r9
  ULONG v29; // eax
  char *v30; // rbx
  _BYTE *v31; // rsi
  unsigned int v32; // r15d
  size_t v33; // xmm6_8
  void **v34; // rax
  void **v35; // rdx
  const WCHAR *v36; // rdx
  LPCGUID v37; // r8
  LPCGUID v38; // r9
  const WCHAR *v39; // rdx
  LPCGUID v40; // r8
  LPCGUID v41; // r9
  __int64 v42; // r8
  const char *v43; // r9
  int v44; // eax
  unsigned int v45; // esi
  bool v46; // sf
  UCHAR Level[8]; // [rsp+48h] [rbp-C0h] BYREF
  void *Block; // [rsp+50h] [rbp-B8h] BYREF
  ULONGLONG MatchAnyKeyword; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+60h] [rbp-A8h] BYREF
  void *v51[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v52[16]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v53[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v54[128]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v55[104]; // [rsp+110h] [rbp+8h] BYREF
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+178h] [rbp+70h] BYREF
  __int128 v57; // [rsp+1A8h] [rbp+A0h] BYREF
  __m128i si128; // [rsp+1B8h] [rbp+B0h]
  _BYTE *v59; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int64 v60; // [rsp+1D0h] [rbp+C8h]
  GUID ProviderId; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v62[672]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v63[4]; // [rsp+488h] [rbp+380h] BYREF
  void *Src[2]; // [rsp+4C8h] [rbp+3C0h] BYREF
  __m128i v65; // [rsp+4D8h] [rbp+3D0h]
  _BYTE v66[16]; // [rsp+4E8h] [rbp+3E0h] BYREF
  _QWORD v67[2]; // [rsp+4F8h] [rbp+3F0h] BYREF
  _QWORD *v68; // [rsp+508h] [rbp+400h]
  __int64 v69; // [rsp+510h] [rbp+408h]
  _BYTE v70[16]; // [rsp+518h] [rbp+410h] BYREF
  ULONGLONG *p_MatchAnyKeyword; // [rsp+528h] [rbp+420h]
  __int64 v72; // [rsp+530h] [rbp+428h]
  _BYTE pData[32]; // [rsp+538h] [rbp+430h] BYREF
  _BYTE v74[16]; // [rsp+558h] [rbp+450h] BYREF
  GUID *p_ProviderId; // [rsp+568h] [rbp+460h]
  __int64 v76; // [rsp+570h] [rbp+468h]
  void *p_Block; // [rsp+578h] [rbp+470h]
  __int64 v78; // [rsp+580h] [rbp+478h]
  __int128 *v79; // [rsp+588h] [rbp+480h]
  __int64 v80; // [rsp+590h] [rbp+488h]
  ULONGLONG *v81; // [rsp+598h] [rbp+490h]
  __int64 v82; // [rsp+5A0h] [rbp+498h]
  UCHAR *v83; // [rsp+5A8h] [rbp+4A0h]
  _QWORD v84[5]; // [rsp+5B0h] [rbp+4A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+630h] [rbp+528h]

  v51[1] = (void *)-2LL;
  v6 = 0;
  LODWORD(Block) = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      220LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  ProviderId = (GUID)*((_OWORD *)a2 + 3);
  MatchAnyKeyword = *((_QWORD *)a2 + 8);
  v50 = 0LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v52);
  v7 = 0;
  *(_WORD *)&Level[2] = 0;
  v8 = (const CHAR **)*((_QWORD *)a2 + 16);
  v9 = (const CHAR **)*((_QWORD *)a2 + 15);
  if ( v9 != v8 )
  {
    v10 = v9 + 4;
    do
    {
      if ( (*v10 & MatchAnyKeyword) != 0 )
      {
        if ( (unsigned int)hProvider > 5
          && (qword_1802D0100 & 0x280) != 0
          && (qword_1802D0108 & 0x280) == qword_1802D0108 )
        {
          v12 = (const WCHAR *)this;
          if ( *((_QWORD *)this + 3) >= 8uLL )
            v12 = *(const WCHAR **)this;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, v12);
          v13 = (const CHAR *)v9;
          if ( *(v10 - 1) >= 0x10uLL )
            v13 = *v9;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, v13);
          v68 = v10;
          v69 = 8LL;
          v14 = (const WCHAR *)((char *)a2 + 88);
          if ( *((_QWORD *)a2 + 14) >= 8uLL )
            v14 = *(const WCHAR **)v14;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, v14);
          p_MatchAnyKeyword = &MatchAnyKeyword;
          v72 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023795C, v15, v16, 7u, (EVENT_DATA_DESCRIPTOR *)Src);
        }
      }
      else
      {
        v50 |= *v10;
        if ( (unsigned int)hProvider > 5
          && (qword_1802D0100 & 0x280) != 0
          && (qword_1802D0108 & 0x280) == qword_1802D0108 )
        {
          v18 = (const WCHAR *)this;
          if ( *((_QWORD *)this + 3) >= 8uLL )
            v18 = *(const WCHAR **)this;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, v18);
          v19 = (const CHAR *)v9;
          if ( *(v10 - 1) >= 0x10uLL )
            v19 = *v9;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, v19);
          v68 = v10;
          v69 = 8LL;
          v20 = (const WCHAR *)((char *)a2 + 88);
          if ( *((_QWORD *)a2 + 14) >= 8uLL )
            v20 = *(const WCHAR **)v20;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, v20);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802379D8, v21, v22, 6u, (EVENT_DATA_DESCRIPTOR *)Src);
        }
        v23 = (__int64)v9;
        if ( *(v10 - 1) >= 0x10uLL )
          v23 = (__int64)*v9;
        v24 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>((__int64)v53, v23, *(v10 - 2));
        std::operator<<<std::char_traits<char>>(v24);
        ++v7;
      }
      v9 += 5;
      v10 += 5;
    }
    while ( v9 != v8 );
    *(_WORD *)&Level[2] = v7;
    v6 = (char)Block;
  }
  MatchAnyKeyword |= v50;
  Level[0] = *((_BYTE *)a2 + 80);
  memset_0(&EnableParameters, 0, sizeof(EnableParameters));
  EnableParameters.Version = 2;
  if ( !*((_BYTE *)a2 + 82)
    || (std::wstring::wstring((char *)Src, L"DisableProviderGroups"),
        v6 = 1,
        LODWORD(Block) = 1,
        v25 = 1,
        !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((const WCHAR *)Src)) )
  {
    v25 = 0;
  }
  if ( (v6 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)Src);
  if ( v25
    && (unsigned int)hProvider > 4
    && (qword_1802D0100 & 0x280) != 0
    && (qword_1802D0108 & 0x280) == qword_1802D0108 )
  {
    v26 = (const WCHAR *)this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v26 = *(const WCHAR **)this;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, v26);
    v67[0] = &ProviderId;
    v67[1] = 16LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237807, v27, v28, 4u, (EVENT_DATA_DESCRIPTOR *)Src);
  }
  v29 = (*((_QWORD *)a2 + 8) != 0LL ? 913 : 897) | 0x20;
  if ( !*((_BYTE *)a2 + 82) )
    v29 = *((_QWORD *)a2 + 8) != 0LL ? 913 : 897;
  EnableParameters.EnableProperty = v29;
  v30 = 0LL;
  v51[0] = 0LL;
  v31 = 0LL;
  v32 = 0;
  if ( v7 )
  {
    std::stringbuf::str((__int64)v54, &v57);
    *(_OWORD *)Src = v57;
    v33 = si128.m128i_i64[0];
    v65 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v57) = 0;
    std::string::_Tidy_deallocate((__int64)&v57);
    v32 = v33 + 20;
    v34 = (void **)std::make_unique<unsigned char [0],0>(&Block, (unsigned int)(v33 + 20));
    std::unique_ptr<unsigned char [0]>::operator=(v51, v34);
    if ( Block )
      operator delete(Block);
    v30 = (char *)v51[0];
    v31 = v51[0];
    *((_BYTE *)v51[0] + 17) = 1;
    v31[16] = Level[0];
    *(_QWORD *)v31 = v50;
    *((_QWORD *)v31 + 1) = 0LL;
    *((_WORD *)v31 + 9) = *(_WORD *)&Level[2];
    v35 = Src;
    if ( v65.m128i_i64[1] >= 0x10uLL )
      v35 = (void **)Src[0];
    memcpy_0(v30 + 20, v35, v33);
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x280) != 0 && (qword_1802D0108 & 0x280) == qword_1802D0108 )
    {
      v36 = (const WCHAR *)this;
      if ( *((_QWORD *)this + 3) >= 8uLL )
        v36 = *(const WCHAR **)this;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, v36);
      p_ProviderId = &ProviderId;
      v76 = 16LL;
      p_Block = Level;
      v78 = 1LL;
      v79 = (__int128 *)&v50;
      v80 = 8LL;
      v81 = v84;
      v82 = 2LL;
      v83 = (UCHAR *)(v30 + 20);
      v84[0] = (unsigned __int16)v33;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802378EF, v37, v38, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::string::_Tidy_deallocate((__int64)Src);
  }
  v59 = 0LL;
  v60 = 0LL;
  if ( v31 )
  {
    v59 = v31;
    v60 = v32 | 0x8000040000000000uLL;
    EnableParameters.EnableFilterDesc = (PEVENT_FILTER_DESCRIPTOR)&v59;
    EnableParameters.FilterDescCount = 1;
  }
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(&Level[2]);
  *(_DWORD *)&Level[4] = EnableTraceEx2(
                           *((_QWORD *)this + 4),
                           &ProviderId,
                           1u,
                           Level[0],
                           MatchAnyKeyword,
                           0LL,
                           0,
                           &EnableParameters);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)&Level[2]);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x280) != 0 && (qword_1802D0108 & 0x280) == qword_1802D0108 )
  {
    v39 = (const WCHAR *)this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v39 = *(const WCHAR **)this;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, v39);
    p_ProviderId = &ProviderId;
    v76 = 16LL;
    LODWORD(Block) = *((unsigned __int8 *)a2 + 82);
    p_Block = &Block;
    v78 = 4LL;
    *(_QWORD *)&v57 = *((_QWORD *)a2 + 8);
    v79 = &v57;
    v80 = 8LL;
    v81 = &MatchAnyKeyword;
    v82 = 8LL;
    v83 = Level;
    v84[0] = 1LL;
    v84[1] = &EnableParameters.EnableProperty;
    v84[2] = 4LL;
    v84[3] = &Level[4];
    v84[4] = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180237850, v40, v41, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( *(_DWORD *)&Level[4] && *(_DWORD *)&Level[4] != 1168 )
  {
    if ( *(_DWORD *)&Level[4] == 4201 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        371LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)0x1069);
      v45 = *(_DWORD *)&Level[4];
      v46 = *(int *)&Level[4] < 0;
      if ( *(int *)&Level[4] > 0 )
      {
        v45 = *(unsigned __int16 *)&Level[4] | 0x80070000;
        v46 = 1;
      }
      if ( v46 )
      {
        if ( *((_QWORD *)this + 12) )
          std::_Func_class<void,long>::operator()((__int64)this + 40, v45);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          836LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)v45);
        __debugbreak();
      }
    }
    else
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v62,
        (__int64)L"EtwSession_EnableProviderFailed_0",
        0x200000000000LL,
        0,
        0,
        0);
      *(_QWORD *)&v57 = L"Guid";
      *((_QWORD *)&v57 + 1) = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v62, (__int64)v63, &v57, (__int64)a2 + 48);
      *(_QWORD *)&v57 = L"ReturnCode";
      *((_QWORD *)&v57 + 1) = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v62, v63, &v57, (__int64)&Level[4]);
      v44 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v62,
              1,
              v42,
              v43);
      if ( v44 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          381LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)(unsigned int)v44);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v62);
    }
  }
  if ( v30 )
    operator delete(v30);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v55);
  std::ios::~ios<char,std::char_traits<char>>(v55);
}
