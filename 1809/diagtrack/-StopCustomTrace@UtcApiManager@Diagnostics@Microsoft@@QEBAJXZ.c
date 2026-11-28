/*
 * XREFs of ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800E900C
 * Callers:
 *     UtcApi_StopCustomTrace @ 0x1801D34F0 (UtcApi_StopCustomTrace.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18001463C (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___::_ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___ @ 0x18001F4A4 (wil--details--ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___--_ScopeExitFn__lambda_bc5f.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z @ 0x1800E656C (-RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800E9334 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801879B0 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180187A84 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StopCustomTrace(Microsoft::Diagnostics::UtcApiManager *this)
{
  const char *v1; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::TraceManager *v3; // rbx
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  struct _GUID *OwnerScenarioId; // rax
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // edi
  __int64 OwnerTraceProfileHash; // rax
  int v12[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-60h] BYREF
  char v15; // [rsp+50h] [rbp-58h]
  __int64 v16; // [rsp+58h] [rbp-50h]
  struct _GUID v17; // [rsp+60h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v16 = -2LL;
  if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_1956357433_62224387_FeatureDescriptorDetails) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80004001LL);
    result = 2147500033LL;
  }
  else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344FA0, 0LL, 0LL) )
  {
    v3 = xmmword_180344FA0;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
      TlgWrite(v4, &unk_1802B0270, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v13[0] = *((_QWORD *)v3 + 2);
    v13[1] = (char *)v3 + 272;
    v14 = v13;
    v15 = 1;
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                        (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v13,
                        &v17);
    if ( *(_QWORD *)&OwnerScenarioId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1
      && *(_QWORD *)OwnerScenarioId->Data4 == *(_QWORD *)Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data4 )
    {
      *(_QWORD *)v12 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v13);
      LOBYTE(v8) = 0;
      v9 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
             v3,
             v8,
             &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
             &GUID_NULL,
             v12);
      v10 = v9;
      if ( v9 >= 0 )
      {
        OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v13);
        Microsoft::Diagnostics::TraceManager::RemoveTrace(
          (__int64)v3,
          0,
          (__int64)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
          OwnerTraceProfileHash);
        wil::details::ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___::_ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___((__int64)&v14);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA05,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v9);
        wil::details::ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___::_ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___((__int64)&v14);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA0F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5100DLL);
      wil::details::ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___::_ScopeExitFn__lambda_bc5fb0538f27e006ca46b6c1c11edc4c___((__int64)&v14);
      result = 2277838861LL;
    }
  }
  else
  {
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               2536LL,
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
      v12[0] = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 (void *)0xA14,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                 v1);
      result = (unsigned int)v12[0];
      continue;
    }
    break;
  }
  return result;
}
