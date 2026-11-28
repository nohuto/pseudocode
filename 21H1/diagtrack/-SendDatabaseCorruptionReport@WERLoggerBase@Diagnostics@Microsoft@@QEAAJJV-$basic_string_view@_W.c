/*
 * XREFs of ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026A8BC
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180013230 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     _lambda_f6b31b8b3efd4e3c42ee3af15b5805fb_::operator() @ 0x1801F2394 (_lambda_f6b31b8b3efd4e3c42ee3af15b5805fb_--operator().c)
 * Callees:
 *     ??$_Integral_to_string@_WJ@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@J@Z @ 0x180020A10 (--$_Integral_to_string@_WJ@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x180079848 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180079848.c)
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x1800C8900 (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D196C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180150CE8 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180160EB8 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     atexit @ 0x180163E40 (atexit.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     _Init_thread_footer @ 0x180167F98 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180168000 (_Init_thread_header.c)
 *     IsWerReportCreatePresent @ 0x18016D0C4 (IsWerReportCreatePresent.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(_QWORD *a1, int a2, __int64 a3)
{
  __int64 *v6; // rdi
  Microsoft::Diagnostics::WERLoggerBase *v8; // rcx
  _QWORD *v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  HANDLE CurrentProcess; // rax
  HRESULT v13; // eax
  _QWORD *v14; // rax
  char **v15; // rax
  __int64 v16; // rax
  __int64 (__fastcall ***v17)(); // rdx
  HRESULT v18; // eax
  unsigned __int32 v19; // ebx
  int v20[4]; // [rsp+40h] [rbp-148h] BYREF
  HREPORT hReportHandle; // [rsp+50h] [rbp-138h] BYREF
  enum _WER_SUBMIT_RESULT pSubmitResult; // [rsp+58h] [rbp-130h] BYREF
  DWORD v23[4]; // [rsp+60h] [rbp-128h] BYREF
  int v24[4]; // [rsp+70h] [rbp-118h] BYREF
  int v25[4]; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v26[72]; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD v27[2]; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-A0h]
  unsigned __int64 v29; // [rsp+F0h] [rbp-98h]
  char *Src[5]; // [rsp+F8h] [rbp-90h] BYREF
  __int64 (__fastcall **v31)(); // [rsp+120h] [rbp-68h] BYREF
  __int128 v32; // [rsp+128h] [rbp-60h]
  __int64 (__fastcall ***v33)(); // [rsp+158h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  if ( dword_1803845E0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL)
    && (Init_thread_header(&dword_1803845E0), dword_1803845E0 == -1) )
  {
    v6 = &qword_1803845E8;
    std::wstring::wstring((char **)&qword_1803845E8, L"UTC_DB_Corruption");
    atexit(Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__);
    Init_thread_footer(&dword_1803845E0);
  }
  else
  {
    v6 = &qword_1803845E8;
  }
  if ( IsWerReportCreatePresent() )
  {
    v23[0] = 0;
    std::_Integral_to_string<wchar_t,long>(v27, a2);
    hReportHandle = 0LL;
    *(_QWORD *)&v20[2] = 0LL;
    *(_OWORD *)v24 = (unsigned __int64)word_1802E8084;
    v9 = v27;
    if ( v29 >= 8 )
      v9 = (_QWORD *)v27[0];
    *(_QWORD *)v20 = v9;
    *(_QWORD *)&v20[2] = v28;
    *(_OWORD *)v25 = *(_OWORD *)v20;
    if ( (unsigned __int64)qword_180384600 >= 8 )
      v6 = (__int64 *)qword_1803845E8;
    *(_QWORD *)v20 = v6;
    *(_QWORD *)&v20[2] = qword_1803845F8;
    v10 = Microsoft::Diagnostics::WERLoggerBase::CreateReport(
            v8,
            (__m128i *)v20,
            (__m128i *)v25,
            (__m128i *)v24,
            &GUID_NULL,
            &hReportHandle,
            v23);
    v11 = v10;
    if ( v10 >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      v13 = WerReportAddDump(hReportHandle, CurrentProcess, 0LL, WerDumpTypeHeapDump, 0LL, 0LL, 0);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x10D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v13);
      std::operator+<wchar_t>(Src, a1, L"UTC_Storage_Error.err");
      v14 = v27;
      if ( v29 >= 8 )
        v14 = (_QWORD *)v27[0];
      *(_QWORD *)v20 = v14;
      *(_QWORD *)&v20[2] = v28;
      v15 = Src;
      if ( Src[3] >= (char *)8 )
        v15 = (char **)Src[0];
      *(_QWORD *)v23 = v15;
      *(char **)&v23[2] = Src[2];
      *(_OWORD *)v25 = *(_OWORD *)v20;
      *(_OWORD *)v24 = *(_OWORD *)v23;
      Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile((__int128 *)v24, (__int128 *)v25);
      if ( !*(_QWORD *)(a3 + 8) )
        *(_OWORD *)a3 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
      memset_0(v26, 0, sizeof(v26));
      *(_QWORD *)v20 = a1;
      *(_QWORD *)&v20[2] = &hReportHandle;
      v31 = off_1802D5398;
      v32 = *(_OWORD *)v20;
      v33 = &v31;
      v16 = a1[2];
      if ( a1[3] >= 8uLL )
        a1 = (_QWORD *)*a1;
      *(_QWORD *)v20 = a1;
      *(_QWORD *)&v20[2] = v16;
      *(_OWORD *)v25 = *(_OWORD *)a3;
      *(_OWORD *)v24 = *(_OWORD *)v20;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        (__int128 *)v24,
        (__int128 *)v25,
        (__int64)&v31,
        (__int64)v26);
      if ( v33 )
      {
        v17 = &v31;
        LOBYTE(v17) = v33 != &v31;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v33)[4])(v33, v17);
      }
      v18 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40824u, &pSubmitResult);
      v19 = v18;
      if ( v18 >= 0 )
      {
        if ( pSubmitResult == WerReportFailed )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x129,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate((__int64)Src);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
          std::wstring::_Tidy_deallocate((__int64)v27);
          return 2147500037LL;
        }
        else
        {
          std::wstring::_Tidy_deallocate((__int64)Src);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
          std::wstring::_Tidy_deallocate((__int64)v27);
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x128,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v18);
        std::wstring::_Tidy_deallocate((__int64)Src);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
        std::wstring::_Tidy_deallocate((__int64)v27);
        return v19;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v10);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
      std::wstring::_Tidy_deallocate((__int64)v27);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x105,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
}
