/*
 * XREFs of ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801787B8
 * Callers:
 *     ?UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x18015C300 (-UpdateDisallowList@ETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180165F40 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180039E38 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetails@12@@Z @ 0x18007F0FC (--0UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@VHangingOperationBucket@EnumDetai.c)
 *     ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007F3B8 (--1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x1800B5F3C (--1-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ??R?$_Func_class@XJ@std@@QEBAXJ@Z @ 0x18010A140 (--R-$_Func_class@XJ@std@@QEBAXJ@Z.c)
 *     ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x18017766C (--$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV-$vec.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EtwSession::SetDisallowList(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  unsigned int v9; // ebx
  bool v10; // sf
  char v11[4]; // [rsp+38h] [rbp-39h] BYREF
  signed int v12; // [rsp+3Ch] [rbp-35h] BYREF
  _QWORD v13[3]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v15[16]; // [rsp+78h] [rbp+7h] BYREF
  _QWORD *v16; // [rsp+88h] [rbp+17h]
  __int64 v17; // [rsp+90h] [rbp+1Fh]
  signed int *v18; // [rsp+98h] [rbp+27h]
  __int64 v19; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v13[1] = -2LL;
  v13[2] = a2;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      475LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::General::SortAndRemoveDuplicates<_GUID,LessGuid>(a2, v11);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::UtcWatchdogHangingActionWrapper(v11);
  v12 = TraceSetInformation(
          *(_QWORD *)(a1 + 32),
          TraceSetDisallowList,
          *(PVOID *)a2,
          (*(_DWORD *)(a2 + 8) - *(_DWORD *)a2) & 0xFFFFFFF0);
  Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper((Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *)v11);
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x280) != 0 && (qword_1802D0108 & 0x280) == qword_1802D0108 )
  {
    v6 = (const WCHAR *)a1;
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      v6 = *(const WCHAR **)a1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v6);
    v13[0] = (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 4;
    v16 = v13;
    v17 = 8LL;
    v18 = &v12;
    v19 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802377B0, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v12 )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      499LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      (const char *)(unsigned int)v12);
    v9 = v12;
    v10 = v12 < 0;
    if ( v12 > 0 )
    {
      v9 = (unsigned __int16)v12 | 0x80070000;
      v10 = 1;
    }
    if ( v10 )
    {
      if ( *(_QWORD *)(a1 + 96) )
        std::_Func_class<void,long>::operator()(a1 + 40, v9);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        836LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v9);
    }
  }
  std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::~vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>(a2);
}
