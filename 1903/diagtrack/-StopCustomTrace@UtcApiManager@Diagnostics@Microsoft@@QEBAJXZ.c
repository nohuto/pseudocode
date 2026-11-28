/*
 * XREFs of ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800DC050
 * Callers:
 *     UtcApi_StopCustomTrace @ 0x1801DBDB0 (UtcApi_StopCustomTrace.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     _lambda_a738df9dd7705f92e1e842411d5bdbe6_::operator() @ 0x1800CCA44 (_lambda_a738df9dd7705f92e1e842411d5bdbe6_--operator().c)
 *     ?RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z @ 0x1800D8EA0 (-RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800DC274 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18018E568 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18018E63C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StopCustomTrace(Microsoft::Diagnostics::UtcApiManager *this)
{
  __int64 result; // rax
  const char *v2; // r9
  Microsoft::Diagnostics::TraceManager *v3; // rbx
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  struct _GUID *OwnerScenarioId; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  __int64 OwnerTraceProfileHash; // rax
  int v13[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v14; // [rsp+38h] [rbp-70h]
  char v15; // [rsp+40h] [rbp-68h]
  _QWORD v16[3]; // [rsp+48h] [rbp-60h] BYREF
  struct _GUID v17; // [rsp+60h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v16[2] = -2LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381290, 0LL, 0LL) )
  {
    v3 = xmmword_180381290;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v4, &unk_1802D7986, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v16[0] = *((_QWORD *)v3 + 2);
    v16[1] = (char *)v3 + 272;
    v14 = v16;
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                        (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v16,
                        &v17);
    v8 = *(_QWORD *)&OwnerScenarioId->Data1 - *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1;
    if ( *(_QWORD *)&OwnerScenarioId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1 )
      v8 = *(_QWORD *)OwnerScenarioId->Data4 - *(_QWORD *)Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data4;
    if ( v8 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5100DLL);
      v15 = 0;
      lambda_a738df9dd7705f92e1e842411d5bdbe6_::operator()();
      result = 2277838861LL;
    }
    else
    {
      *(_QWORD *)v13 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v16);
      LOBYTE(v9) = 0;
      v10 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
              v3,
              v9,
              &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
              &GUID_NULL,
              v13);
      v11 = v10;
      if ( v10 >= 0 )
      {
        OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v16);
        Microsoft::Diagnostics::TraceManager::RemoveTrace(
          (__int64)v3,
          0,
          (__int64)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
          OwnerTraceProfileHash);
        v15 = 0;
        lambda_a738df9dd7705f92e1e842411d5bdbe6_::operator()();
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBAC,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v10);
        v15 = 0;
        lambda_a738df9dd7705f92e1e842411d5bdbe6_::operator()();
        result = v11;
      }
    }
  }
  else
  {
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               2959LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x15);
  }
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v13[0] = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 (void *)0xBBB,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                 v2);
      result = (unsigned int)v13[0];
      continue;
    }
    break;
  }
  return result;
}
