/*
 * XREFs of ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x180148F38
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144AA0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_d327232e24d30964baebfcf4b8507355___::_ScopeExitFn__lambda_d327232e24d30964baebfcf4b8507355___ @ 0x180022DE8 (wil--details--ScopeExitFn__lambda_d327232e24d30964baebfcf4b8507355___--_ScopeExitFn__lambda_d327.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x18004E7FC (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x1800A7DBC (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV-$allocator@W4byte@gsl@@.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x1800CE274 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1800D008C (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V-$span@$$.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D5A90 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1800D8350 (-Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z.c)
 *     ??$?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180120CA4 (--$-0V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@X@-$span@$$CBW4byte@gsl@@$0-0@gs.c)
 *     ??$_Emplace_reallocate@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x1801409F4 (--$_Emplace_reallocate@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@-$vector@V.c)
 *     ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x18014748C (-GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AV-$basic_st.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  int appended; // eax
  unsigned int LastError; // edi
  __int64 v4; // r9
  __int64 v5; // rdx
  LPCWSTR *v6; // rax
  int v7; // eax
  const WCHAR *v8; // rcx
  unsigned int v9; // edx
  char *FileW; // rbx
  const char *v11; // r9
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  unsigned int v14; // ecx
  unsigned int v15; // eax
  int v16; // eax
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 v19; // rdi
  int v20; // eax
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  __int64 v24; // r9
  __int64 v25; // rdx
  unsigned int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28[2]; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER v29; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v30[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h]
  __m128i v32; // [rsp+78h] [rbp-90h] BYREF
  __m128i v33; // [rsp+88h] [rbp-80h]
  void *v34[3]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE *v35; // [rsp+B0h] [rbp-58h] BYREF
  char v36; // [rsp+B8h] [rbp-50h]
  void **v37; // [rsp+C0h] [rbp-48h] BYREF
  int v38; // [rsp+C8h] [rbp-40h]
  char *v39; // [rsp+D0h] [rbp-38h]
  __int16 v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  __int64 v42; // [rsp+E8h] [rbp-20h]
  LPCWSTR lpFileName[3]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 v44; // [rsp+108h] [rbp+0h]
  __int128 v45; // [rsp+110h] [rbp+8h] BYREF
  int v46; // [rsp+120h] [rbp+18h]
  int v47; // [rsp+124h] [rbp+1Ch]
  _BYTE v48[32]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v49[32]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v50; // [rsp+168h] [rbp+60h]
  __int64 v51; // [rsp+170h] [rbp+68h]
  int *v52; // [rsp+178h] [rbp+70h]
  __int64 v53; // [rsp+180h] [rbp+78h]
  unsigned int *v54; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v42 = -2LL;
  Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
    *((_QWORD *)this + 73),
    (__int64)v48,
    *((_QWORD *)this + 75),
    *((_BYTE *)this + 577),
    &v28[1]);
  v35 = v48;
  v36 = 1;
  std::wstring::wstring((__int64)lpFileName);
  v32 = *(__m128i *)&Microsoft::Diagnostics::EscalationWorkItem::k_diagnosticsZipName;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, &v32);
  LastError = appended;
  if ( appended < 0 )
  {
    v4 = (unsigned int)appended;
    v5 = 1721LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)v4);
    goto LABEL_43;
  }
  v29.QuadPart = 0LL;
  v6 = lpFileName;
  if ( v44 >= 8 )
    v6 = (LPCWSTR *)lpFileName[0];
  v33.m128i_i64[0] = (__int64)v6;
  v33.m128i_i64[1] = (__int64)lpFileName[2];
  v32 = v33;
  v7 = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(&v32, &v29);
  LastError = v7;
  if ( v7 < 0 )
  {
    v4 = (unsigned int)v7;
    v5 = 1725LL;
    goto LABEL_12;
  }
  if ( v29.QuadPart < 0 )
  {
    v5 = 1727LL;
LABEL_11:
    LastError = -2017128363;
    v4 = 2277838933LL;
    goto LABEL_12;
  }
  if ( v29.QuadPart >= 0x20000000 )
  {
    v5 = 1728LL;
    goto LABEL_11;
  }
  v28[0] = v29.LowPart;
  v8 = (const WCHAR *)lpFileName;
  if ( v44 >= 8 )
    v8 = lpFileName[0];
  FileW = (char *)CreateFileW(v8, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
  v33.m128i_i64[0] = (__int64)FileW;
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v37 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
    v38 = 1;
    v39 = FileW;
    v40 = 1;
    v41 = 0LL;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
    {
      v50 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
      v51 = 16LL;
      v52 = v28;
      v53 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B4514, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)v49);
    }
    v14 = v28[0];
    v27 = v28[0];
    while ( v14 )
    {
      v15 = 0x10000;
      if ( v14 < 0x10000 )
        v15 = v14;
      v26 = v15;
      std::vector<enum gsl::byte>::vector<enum gsl::byte>((__int64)v34, v15);
      v29.LowPart = 0;
      v16 = Microsoft::Diagnostics::FileWrapStream::Read((HANDLE *)&v37, v34[0], v26, (unsigned int *)&v29);
      LastError = v16;
      if ( v16 < 0 )
      {
        v24 = (unsigned int)v16;
        v25 = 1757LL;
LABEL_48:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)v24);
LABEL_49:
        std::vector<unsigned char>::_Tidy((__int64)v34);
        goto LABEL_40;
      }
      if ( v29.LowPart != v26 )
      {
        LastError = -2147024662;
        v24 = 2147942634LL;
        v25 = 1758LL;
        goto LABEL_48;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
      {
        v50 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
        v51 = 16LL;
        v52 = &v27;
        v53 = 4LL;
        v54 = &v26;
        v55 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B43C7, v17, v18, 5u, (EVENT_DATA_DESCRIPTOR *)v49);
      }
      v45 = *(_OWORD *)(*((_QWORD *)this + 75) + 12LL);
      v46 = 0;
      v47 = v28[0];
      *(_OWORD *)v30 = 0LL;
      v31 = 0LL;
      v32.m128i_i64[0] = 24LL;
      v32.m128i_i64[1] = (__int64)&v45;
      std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(
        (char **)v30,
        &v32);
      v19 = *(_QWORD *)&v30[2];
      if ( v31 == *(_QWORD *)&v30[2] )
      {
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<std::vector<enum gsl::byte> &>(
          (char **)v30,
          *(char **)&v30[2],
          (gsl::details **)v34);
      }
      else
      {
        gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(
          *(gsl::details ***)&v30[2],
          (gsl::details **)v34);
        *(_QWORD *)&v30[2] = v19 + 16;
      }
      v20 = Microsoft::Diagnostics::Agent::SendAgentMessage(*(&xmmword_180345030 + 1), 8, (__int64)v30, -1LL);
      LastError = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6ED,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v20);
        if ( *(_QWORD *)v30 )
          std::_Deallocate<16,0>(
            *(void **)v30,
            (const struct std::nothrow_t *)((v31 - *(_QWORD *)v30) & 0xFFFFFFFFFFFFFFF0uLL));
        goto LABEL_49;
      }
      v27 -= v26;
      if ( *(_QWORD *)v30 )
        std::_Deallocate<16,0>(
          *(void **)v30,
          (const struct std::nothrow_t *)((v31 - *(_QWORD *)v30) & 0xFFFFFFFFFFFFFFF0uLL));
      std::vector<unsigned char>::_Tidy((__int64)v34);
      v14 = v27;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
    {
      v50 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
      v51 = 16LL;
      v52 = v28;
      v53 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B442E, v21, v22, 4u, (EVENT_DATA_DESCRIPTOR *)v49);
    }
    LastError = 0;
LABEL_40:
    Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((InflateStream **)&v37, v9);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x6C8,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                  v11);
  }
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
LABEL_43:
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  wil::details::ScopeExitFn__lambda_d327232e24d30964baebfcf4b8507355___::_ScopeExitFn__lambda_d327232e24d30964baebfcf4b8507355___((__int64 *)&v35);
  std::wstring::_Tidy_deallocate((__int64)v48);
  return LastError;
}
