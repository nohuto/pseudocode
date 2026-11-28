/*
 * XREFs of ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801CCEF8
 * Callers:
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801AE670 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801B8F80 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180043374 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x1800814D8 (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800946A0 (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x1800DCB84 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x1801CBD34 (--$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV-$vec.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::SetDisallowList(_QWORD *a1, __int64 a2, __int64 a3, const char *a4)
{
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // rcx
  _QWORD *v9; // rax
  unsigned int v10; // ebx
  bool v11; // sf
  char v12[4]; // [rsp+38h] [rbp-49h] BYREF
  signed int v13; // [rsp+3Ch] [rbp-45h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-41h] BYREF
  char pData[32]; // [rsp+58h] [rbp-29h] BYREF
  _DWORD *v16; // [rsp+78h] [rbp-9h]
  __int64 v17; // [rsp+80h] [rbp-1h]
  _QWORD *v18; // [rsp+88h] [rbp+7h]
  _DWORD v19[2]; // [rsp+90h] [rbp+Fh] BYREF
  _QWORD *v20; // [rsp+98h] [rbp+17h]
  __int64 v21; // [rsp+A0h] [rbp+1Fh]
  signed int *v22; // [rsp+A8h] [rbp+27h]
  __int64 v23; // [rsp+B0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v14[1] = -2LL;
  v14[2] = a2;
  if ( !a1[4] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      489LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::General::SortAndRemoveDuplicates<_GUID,LessGuid>(a2, v12);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v12);
  v13 = TraceSetInformation(
          a1[4],
          TraceSetDisallowList,
          *(PVOID *)a2,
          (*(_DWORD *)(a2 + 8) - *(_DWORD *)a2) & 0xFFFFFFF0);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v12);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
  {
    v8 = a1[2];
    v9 = a1;
    if ( a1[3] >= 8uLL )
      v9 = (_QWORD *)*a1;
    v16 = v19;
    v17 = 2LL;
    v18 = v9;
    v19[0] = 2 * v8;
    v19[1] = 0;
    v14[0] = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
    v20 = v14;
    v21 = 8LL;
    v22 = &v13;
    v23 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B99DD, v6, v7, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v13 )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x201,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)(unsigned int)v13);
    v10 = v13;
    v11 = v13 < 0;
    if ( v13 > 0 )
    {
      v10 = (unsigned __int16)v13 | 0x80070000;
      v11 = 1;
    }
    if ( v11 )
    {
      if ( a1[12] )
        std::_Func_class<void,long>::operator()((__int64)(a1 + 5), v10);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        857LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v10);
    }
  }
  std::vector<std::wstring_view>::~vector<std::wstring_view>(a2);
}
