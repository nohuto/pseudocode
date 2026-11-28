/*
 * XREFs of ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026D898
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x18008CC70 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     _lambda_f6b31b8b3efd4e3c42ee3af15b5805fb_::operator() @ 0x1801F03D4 (_lambda_f6b31b8b3efd4e3c42ee3af15b5805fb_--operator().c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18002E130 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18002E130.c)
 *     ??$_Integral_to_string@_WJ@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@J@Z @ 0x18002EC1C (--$_Integral_to_string@_WJ@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x18004A730 (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D60AC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180142E2C (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801521C4 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-WerReportCloseHandle@@YAJ0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     atexit @ 0x180155130 (atexit.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     _Init_thread_footer @ 0x180159128 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180159190 (_Init_thread_header.c)
 *     IsWerReportCreatePresent @ 0x18015E454 (IsWerReportCreatePresent.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(_QWORD *a1, int a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *v8; // rdi
  Microsoft::Diagnostics::WERLoggerBase *v10; // rcx
  char **v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  HANDLE CurrentProcess; // rax
  HRESULT v15; // eax
  char **v16; // rax
  char **v17; // rax
  __int64 v18; // rax
  __int64 (__fastcall ***v19)(); // rdx
  HRESULT v20; // eax
  unsigned __int32 v21; // ebx
  int v22[4]; // [rsp+40h] [rbp-148h] BYREF
  HREPORT hReportHandle; // [rsp+50h] [rbp-138h] BYREF
  enum _WER_SUBMIT_RESULT pSubmitResult; // [rsp+58h] [rbp-130h] BYREF
  DWORD v25[4]; // [rsp+60h] [rbp-128h] BYREF
  int v26[4]; // [rsp+70h] [rbp-118h] BYREF
  int v27[4]; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v28[72]; // [rsp+90h] [rbp-F8h] BYREF
  char *v29[2]; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+E8h] [rbp-A0h]
  unsigned __int64 v31; // [rsp+F0h] [rbp-98h]
  char *Src[5]; // [rsp+F8h] [rbp-90h] BYREF
  __int64 (__fastcall **v33)(); // [rsp+120h] [rbp-68h] BYREF
  __int128 v34; // [rsp+128h] [rbp-60h]
  __int64 (__fastcall ***v35)(); // [rsp+158h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  if ( dword_180389750 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL)
    && (Init_thread_header(&dword_180389750), dword_180389750 == -1) )
  {
    v8 = &qword_180389758;
    std::wstring::wstring((char **)&qword_180389758, L"UTC_DB_Corruption", v6, v7);
    atexit(Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_2_::_dynamic_atexit_destructor_for__k_databaseCorruptionGenericName__);
    Init_thread_footer(&dword_180389750);
  }
  else
  {
    v8 = &qword_180389758;
  }
  if ( IsWerReportCreatePresent() )
  {
    v25[0] = 0;
    std::_Integral_to_string<wchar_t,long>(v29, a2);
    hReportHandle = 0LL;
    *(_QWORD *)&v22[2] = 0LL;
    *(_OWORD *)v26 = (unsigned __int64)word_1802EF930;
    v11 = v29;
    if ( v31 >= 8 )
      v11 = (char **)v29[0];
    *(_QWORD *)v22 = v11;
    *(_QWORD *)&v22[2] = v30;
    *(_OWORD *)v27 = *(_OWORD *)v22;
    if ( (unsigned __int64)qword_180389770 >= 8 )
      v8 = (__int64 *)qword_180389758;
    *(_QWORD *)v22 = v8;
    *(_QWORD *)&v22[2] = qword_180389768;
    v12 = Microsoft::Diagnostics::WERLoggerBase::CreateReport(
            v10,
            (__m128i *)v22,
            (__m128i *)v27,
            (__m128i *)v26,
            &GUID_NULL,
            &hReportHandle,
            v25);
    v13 = v12;
    if ( v12 >= 0 )
    {
      CurrentProcess = GetCurrentProcess();
      v15 = WerReportAddDump(hReportHandle, CurrentProcess, 0LL, WerDumpTypeHeapDump, 0LL, 0LL, 0);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x10D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v15);
      std::operator+<wchar_t>(Src, a1, L"UTC_Storage_Error.err");
      v16 = v29;
      if ( v31 >= 8 )
        v16 = (char **)v29[0];
      *(_QWORD *)v22 = v16;
      *(_QWORD *)&v22[2] = v30;
      v17 = Src;
      if ( Src[3] >= (char *)8 )
        v17 = (char **)Src[0];
      *(_QWORD *)v25 = v17;
      *(char **)&v25[2] = Src[2];
      *(_OWORD *)v27 = *(_OWORD *)v22;
      *(_OWORD *)v26 = *(_OWORD *)v25;
      Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile((__int128 *)v26, (__int128 *)v27);
      if ( !*(_QWORD *)(a3 + 8) )
        *(_OWORD *)a3 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
      memset_0(v28, 0, sizeof(v28));
      *(_QWORD *)v22 = a1;
      *(_QWORD *)&v22[2] = &hReportHandle;
      v33 = off_1802D8250;
      v34 = *(_OWORD *)v22;
      v35 = &v33;
      v18 = a1[2];
      if ( a1[3] >= 8uLL )
        a1 = (_QWORD *)*a1;
      *(_QWORD *)v22 = a1;
      *(_QWORD *)&v22[2] = v18;
      *(_OWORD *)v27 = *(_OWORD *)a3;
      *(_OWORD *)v26 = *(_OWORD *)v22;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
        (__m128i *)v26,
        (__int128 *)v27,
        (__int64)&v33,
        (__int64)v28);
      if ( v35 )
      {
        v19 = &v33;
        LOBYTE(v19) = v35 != &v33;
        ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v35)[4])(v35, v19);
      }
      v20 = WerReportSubmit(hReportHandle, WerConsentNotAsked, 0x40824u, &pSubmitResult);
      v21 = v20;
      if ( v20 >= 0 )
      {
        if ( pSubmitResult == WerReportFailed )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x129,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
            (const char *)0x80004005LL);
          std::wstring::_Tidy_deallocate(Src);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
          std::wstring::_Tidy_deallocate(v29);
          return 2147500037LL;
        }
        else
        {
          std::wstring::_Tidy_deallocate(Src);
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
          std::wstring::_Tidy_deallocate(v29);
          return 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x128,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
          (const char *)(unsigned int)v20);
        std::wstring::_Tidy_deallocate(Src);
        wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
        std::wstring::_Tidy_deallocate(v29);
        return v21;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)(unsigned int)v12);
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long WerReportCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&hReportHandle);
      std::wstring::_Tidy_deallocate(v29);
      return v13;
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
