/*
 * XREFs of ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C1270
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180012FE0 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     _lambda_f6128171a9b2678e7fff7c015cdf56c0_::operator() @ 0x180022A64 (_lambda_f6128171a9b2678e7fff7c015cdf56c0_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     atexit @ 0x18000BD9C (atexit.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     IsWerReportCreatePresent @ 0x18000CFA0 (IsWerReportCreatePresent.c)
 *     _Init_thread_footer @ 0x18000D908 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000D970 (_Init_thread_header.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18005CAD4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005CAD4.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180075334 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x1800C0D08 (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(
        _QWORD *a1,
        signed int a2,
        __int64 a3)
{
  __int64 *v6; // rsi
  __int64 result; // rax
  _WORD *v8; // rax
  Microsoft::Diagnostics::WERLoggerBase *v9; // rcx
  _QWORD *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  HREPORT v14; // rbx
  HANDLE CurrentProcess; // rax
  HRESULT v16; // eax
  _QWORD *v17; // rax
  void **v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  __int64 (__fastcall ***v21)(); // rdx
  HRESULT v22; // eax
  int v23[4]; // [rsp+40h] [rbp-148h] BYREF
  HREPORT hReportHandle; // [rsp+50h] [rbp-138h] BYREF
  _WER_SUBMIT_RESULT pSubmitResult; // [rsp+58h] [rbp-130h] BYREF
  DWORD v26[4]; // [rsp+60h] [rbp-128h] BYREF
  int v27[4]; // [rsp+70h] [rbp-118h] BYREF
  int v28[4]; // [rsp+80h] [rbp-108h] BYREF
  __int64 v29; // [rsp+90h] [rbp-F8h]
  _BYTE v30[72]; // [rsp+98h] [rbp-F0h] BYREF
  _QWORD v31[2]; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-98h]
  unsigned __int64 v33; // [rsp+F8h] [rbp-90h]
  void *Src[4]; // [rsp+100h] [rbp-88h] BYREF
  __int64 (__fastcall **v35)(); // [rsp+120h] [rbp-68h] BYREF
  __int128 v36; // [rsp+128h] [rbp-60h]
  _WORD v37[7]; // [rsp+14Ah] [rbp-3Eh] BYREF
  __int64 (__fastcall ***v38)(); // [rsp+158h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v29 = -2LL;
  if ( dword_1803497B0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 12LL)
    && (Init_thread_header(&dword_1803497B0), dword_1803497B0 == -1) )
  {
    v6 = &qword_1803472E8;
    std::wstring::wstring((char *)&qword_1803472E8, L"UTC_DB_Corruption");
    atexit(Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__);
    Init_thread_footer(&dword_1803497B0);
  }
  else
  {
    v6 = &qword_1803472E8;
  }
  if ( !IsWerReportCreatePresent() )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
  v26[0] = 0;
  if ( a2 >= 0 )
  {
    v8 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v37, a2);
  }
  else
  {
    v8 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v37, -a2) - 1;
    *v8 = 45;
  }
  try
  {
    std::wstring::wstring((__int64)v31, v8, v37);
    hReportHandle = 0LL;
    *(_QWORD *)&v23[2] = 0LL;
    *(_OWORD *)v27 = (unsigned __int64)&pwsz;
    v10 = v31;
    if ( v33 >= 8 )
      v10 = (_QWORD *)v31[0];
    *(_QWORD *)v23 = v10;
    *(_QWORD *)&v23[2] = v32;
    *(_OWORD *)v28 = *(_OWORD *)v23;
    if ( (unsigned __int64)qword_180347300 >= 8 )
      v6 = (__int64 *)qword_1803472E8;
    *(_QWORD *)v23 = v6;
    *(_QWORD *)&v23[2] = qword_1803472F8;
    v11 = Microsoft::Diagnostics::WERLoggerBase::CreateReport(
            v9,
            (__m128i *)v23,
            (__m128i *)v28,
            (__m128i *)v27,
            &GUID_NULL,
            &hReportHandle,
            v26);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v14 = hReportHandle;
      CurrentProcess = GetCurrentProcess();
      v16 = WerReportAddDump(v14, CurrentProcess, 0LL, WerDumpTypeHeapDump, 0LL, 0LL, 0);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          278LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v16);
      std::operator+<wchar_t>(Src, a1, L"UTC_Storage_Error.err");
      v17 = v31;
      if ( v33 >= 8 )
        v17 = (_QWORD *)v31[0];
      *(_QWORD *)v23 = v17;
      *(_QWORD *)&v23[2] = v32;
      *(_OWORD *)v28 = *(_OWORD *)v23;
      v18 = Src;
      if ( Src[3] >= (void *)8 )
        v18 = (void **)Src[0];
      *(_QWORD *)v23 = v18;
      *(void **)&v23[2] = Src[2];
      *(_OWORD *)v27 = *(_OWORD *)v23;
      Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile((__m128i *)v27, (__int128 *)v28);
      if ( !*(_QWORD *)(a3 + 8) )
        *(_OWORD *)a3 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
      *(_QWORD *)v23 = a1;
      *(_QWORD *)&v23[2] = &hReportHandle;
      v35 = off_18026B0A8;
      v36 = *(_OWORD *)v23;
      v38 = &v35;
      memset_0(v30, 0, sizeof(v30));
      v30[0] = 0;
      v30[64] = 0;
      *(_OWORD *)v28 = *(_OWORD *)a3;
      v19 = a1;
      if ( a1[3] >= 8uLL )
        v19 = (_QWORD *)*a1;
      v20 = a1[2];
      *(_QWORD *)v23 = v19;
      *(_QWORD *)&v23[2] = v20;
      *(_OWORD *)v27 = *(_OWORD *)v23;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        (__int128 *)v27,
        v28,
        (__int64)&v35,
        (__int64)v30);
      if ( v38 )
      {
        v21 = &v35;
        LOBYTE(v21) = v38 != &v35;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v38)[4])(v38, v21);
      }
      v22 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40824u, &pSubmitResult);
      v12 = v22;
      if ( v22 >= 0 )
      {
        if ( pSubmitResult == WerReportFailed )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x132,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)Src);
          if ( hReportHandle )
            WerReportCloseHandle(hReportHandle);
          std::wstring::_Tidy_deallocate((__int64)v31);
          return 2147500037LL;
        }
        else
        {
          std::wstring::_Tidy_deallocate((__int64)Src);
          if ( hReportHandle )
            WerReportCloseHandle(hReportHandle);
          std::wstring::_Tidy_deallocate((__int64)v31);
          return 0LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x131,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v22);
      std::wstring::_Tidy_deallocate((__int64)Src);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x114,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v11);
      if ( hReportHandle )
        WerReportCloseHandle(hReportHandle);
    }
    std::wstring::_Tidy_deallocate((__int64)v31);
    result = v12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x136,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
                           v13);
  }
  return result;
}
