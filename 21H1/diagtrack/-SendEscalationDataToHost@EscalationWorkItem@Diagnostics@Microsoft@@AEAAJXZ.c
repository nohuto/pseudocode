/*
 * XREFs of ?SendEscalationDataToHost@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801FC990
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800C54D0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800081BC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180029160 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x1800B04FC (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     wil::scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___ @ 0x1800C73DC (wil--scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800E8BE8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1801058D0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x18015BEEC (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV-$allocator@W4byte@gsl@@.c)
 *     ?GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVScenarioInst@23@VReservedStateOrdinal@23@AEAVCopyOutputDirectorySource@EnumDetails@23@@Z @ 0x18015E7AC (-GetCopyOutputDirectoryPath@EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEBA-AV-$basic_st.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801605BC (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$emplace_back@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAAEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@$$QEAV23@@Z @ 0x1801B23B4 (--$emplace_back@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@_J@Z @ 0x1801B3AC0 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@AEBV-$vector@V-$span@$$.c)
 *     ?Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z @ 0x1801BB0C0 (-Read@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEAXKPEAK@Z.c)
 *     ??$?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@X@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801ED1E8 (--$-0V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@X@-$span@$$CBW4byte@gsl@@$0-0@gs.c)
 *     ??$_Emplace_reallocate@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@1@@Z @ 0x1801F5B0C (--$_Emplace_reallocate@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@-$vector@V.c)
 *     wil::details::lambda_call__lambda_533bb2c4b9102583f09abae8bfbece5e___::_lambda_call__lambda_533bb2c4b9102583f09abae8bfbece5e___ @ 0x1801F660C (wil--details--lambda_call__lambda_533bb2c4b9102583f09abae8bfbece5e___--_lambda_call__lambda_533b.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801FC7D4 (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationDataToHost(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  PrivacyDataType *v2; // rax
  int appended; // eax
  unsigned int LastError; // ebx
  __int64 v5; // rdx
  LPCWSTR *v6; // rax
  __int64 v7; // r9
  int v8; // ebx
  const WCHAR *v9; // rcx
  HANDLE FileW; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // esi
  unsigned int v16; // edi
  DWORD v17; // r14d
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v27[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-98h]
  int v31[4]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v32; // [rsp+80h] [rbp-80h] BYREF
  void *v33[3]; // [rsp+90h] [rbp-70h] BYREF
  void **v34; // [rsp+A8h] [rbp-58h] BYREF
  int v35; // [rsp+B0h] [rbp-50h]
  HANDLE v36; // [rsp+B8h] [rbp-48h]
  __int16 v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  _BYTE v39[16]; // [rsp+D0h] [rbp-30h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v41; // [rsp+F8h] [rbp-8h]
  __int128 v42; // [rsp+100h] [rbp+0h] BYREF
  int v43; // [rsp+110h] [rbp+10h]
  int v44; // [rsp+114h] [rbp+14h]
  unsigned __int64 v45[5]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v46[32]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v47; // [rsp+160h] [rbp+60h]
  int v48; // [rsp+168h] [rbp+68h]
  int v49; // [rsp+16Ch] [rbp+6Ch]
  int *v50; // [rsp+170h] [rbp+70h]
  int v51; // [rsp+178h] [rbp+78h]
  int v52; // [rsp+17Ch] [rbp+7Ch]
  unsigned int *v53; // [rsp+180h] [rbp+80h]
  int v54; // [rsp+188h] [rbp+88h]
  int v55; // [rsp+18Ch] [rbp+8Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  Microsoft::Diagnostics::EscalationWorkItemOverrides::GetCopyOutputDirectoryPath(
    *((_QWORD *)this + 73),
    v45,
    *((_QWORD *)this + 75),
    *((_BYTE *)this + 577),
    &v28);
  v2 = PrivacyDataType::PrivacyDataType((PrivacyDataType *)v26, (__int64)v45);
  wil::scope_exit__lambda_dfb6fa06fe8773b537f79941b4d84add___((__int64)v39, v2);
  std::wstring::wstring((__int64)lpFileName, (__int64)v45);
  v32 = *(__m128i *)&Microsoft::Diagnostics::EscalationWorkItem::k_diagnosticsZipName;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(lpFileName, &v32);
  LastError = appended;
  if ( appended < 0 )
  {
    v5 = 1906LL;
LABEL_7:
    v7 = (unsigned int)appended;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)v7);
    goto LABEL_46;
  }
  *(_QWORD *)v26 = 0LL;
  v6 = lpFileName;
  if ( v41 >= 8 )
    v6 = (LPCWSTR *)lpFileName[0];
  *(_QWORD *)v31 = v6;
  *(LPCWSTR *)&v31[2] = lpFileName[2];
  v32 = *(__m128i *)v31;
  appended = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(&v32, (LARGE_INTEGER *)v26);
  LastError = appended;
  if ( appended < 0 )
  {
    v5 = 1910LL;
    goto LABEL_7;
  }
  v8 = v26[0];
  if ( *(__int64 *)v26 < 0 )
  {
    LastError = -2017128363;
    v7 = 2277838933LL;
    v5 = 1912LL;
    goto LABEL_8;
  }
  if ( *(__int64 *)v26 >= 0x20000000 )
  {
    LastError = -2017128363;
    v7 = 2277838933LL;
    v5 = 1913LL;
    goto LABEL_8;
  }
  v9 = (const WCHAR *)lpFileName;
  if ( v41 >= 8 )
    v9 = lpFileName[0];
  FileW = CreateFileW(v9, 0x80000000, 0, 0LL, 3u, 0x80u, 0LL);
  *(_QWORD *)v26 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v34 = &Microsoft::Diagnostics::FileWrapStream::`vftable';
    v35 = 1;
    v36 = FileW;
    v37 = 1;
    v38 = 0LL;
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
    {
      v27[0] = v8;
      *(_QWORD *)v31 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_180329072,
        v13,
        v14,
        v31,
        (__int64)v27);
    }
    v15 = v8;
    v16 = v8;
    while ( v16 )
    {
      v17 = 0x10000;
      if ( v16 < 0x10000 )
        v17 = v16;
      std::vector<enum gsl::byte>::vector<enum gsl::byte>(v33, v17, v11);
      v27[0] = 0;
      v18 = Microsoft::Diagnostics::FileWrapStream::Read((HANDLE *)&v34, v33[0], v17, v27);
      v19 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x796,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v18);
LABEL_41:
        std::vector<unsigned char>::_Tidy((__int64)v33);
        Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v34);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v26);
        LastError = v19;
        goto LABEL_46;
      }
      if ( v27[0] != v17 )
      {
        LastError = -2147024662;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x797,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)0x800700EALL);
        std::vector<unsigned char>::_Tidy((__int64)v33);
        Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v34);
        goto LABEL_17;
      }
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
      {
        v27[0] = v17;
        v31[0] = v15;
        v20 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
        v53 = v27;
        v54 = 4;
        v55 = 0;
        v50 = v31;
        v51 = 4;
        v52 = 0;
        v47 = v20;
        v48 = 16;
        v49 = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&CallbackContext,
          (unsigned __int8 *)dword_180328FB0,
          0LL,
          0LL,
          5u,
          (PEVENT_DATA_DESCRIPTOR)v46);
      }
      v42 = *(_OWORD *)(*((_QWORD *)this + 75) + 12LL);
      v43 = 0;
      v44 = v8;
      v29 = 0LL;
      v30 = 0LL;
      v32.m128i_i64[0] = 24LL;
      v32.m128i_i64[1] = (__int64)&v42;
      std::vector<gsl::span<enum gsl::byte const,-1>>::emplace_back<gsl::span<enum gsl::byte const,-1>>(&v29, &v32);
      if ( v30 == *((_QWORD *)&v29 + 1) )
      {
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<std::vector<enum gsl::byte> &>(
          &v29,
          *((_OWORD **)&v29 + 1),
          (__int64 *)v33);
      }
      else
      {
        gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(*((__int64 **)&v29 + 1), (__int64 *)v33, v21);
        *((_QWORD *)&v29 + 1) += 16LL;
      }
      v22 = Microsoft::Diagnostics::Agent::SendAgentMessage(*(&xmmword_1803808C0 + 1), 8, (__int64)&v29, -1LL);
      v19 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A6,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v22);
        if ( (_QWORD)v29 )
        {
          std::_Deallocate<16,0>((char *)v29, (const struct std::nothrow_t *)((v30 - v29) & 0xFFFFFFFFFFFFFFF0uLL));
          v29 = 0LL;
          v30 = 0LL;
        }
        goto LABEL_41;
      }
      v15 -= v17;
      v16 = v15;
      if ( (_QWORD)v29 )
      {
        std::_Deallocate<16,0>((char *)v29, (const struct std::nothrow_t *)((v30 - v29) & 0xFFFFFFFFFFFFFFF0uLL));
        v29 = 0LL;
        v30 = 0LL;
      }
      std::vector<unsigned char>::_Tidy((__int64)v33);
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
    {
      v31[0] = v8;
      *(_QWORD *)v27 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_180329017,
        v23,
        v24,
        v27,
        (__int64)v31);
    }
    Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)&v34);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v26);
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x781,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                  v12);
LABEL_17:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v26);
  }
LABEL_46:
  std::wstring::_Tidy_deallocate((__int64)lpFileName);
  wil::details::lambda_call__lambda_533bb2c4b9102583f09abae8bfbece5e___::_lambda_call__lambda_533bb2c4b9102583f09abae8bfbece5e___((__int64)v39);
  std::wstring::_Tidy_deallocate((__int64)v45);
  return LastError;
}
