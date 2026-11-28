/*
 * XREFs of ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C1984
 * Callers:
 *     UtcApi_StopCustomTrace @ 0x18017E360 (UtcApi_StopCustomTrace.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     _lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator() @ 0x1800B72D4 (_lambda_0bfbea2ff2fc98e368dc3793bb0241d4_--operator().c)
 *     ?RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z @ 0x1800BF54C (-RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800C1C7C (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C220 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18013C2EC (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StopCustomTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 result; // rax
  const char *v5; // r9
  __int64 v6; // rbx
  struct _GUID *OwnerScenarioId; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  __int64 OwnerTraceProfileHash; // rax
  __int64 v13; // r8
  int v14[2]; // [rsp+30h] [rbp-78h] BYREF
  Microsoft::Diagnostics::TraceSlotSafeWrapper *v15; // [rsp+38h] [rbp-70h] BYREF
  char v16; // [rsp+40h] [rbp-68h]
  _QWORD v17[3]; // [rsp+48h] [rbp-60h] BYREF
  struct _GUID v18; // [rsp+60h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v17[2] = -2LL;
  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6838 + 1, 0LL, 0LL) )
    {
      v6 = (__int64)*(&xmmword_1802D6838 + 1);
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x2000) != 0
        && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022ED9E, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v17[0] = *(_QWORD *)(v6 + 16);
      v17[1] = v6 + 192;
      v15 = (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v17;
      OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                          (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v17,
                          &v18);
      v8 = *(_QWORD *)&OwnerScenarioId->Data1 - *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1;
      if ( *(_QWORD *)&OwnerScenarioId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1 )
        v8 = *(_QWORD *)OwnerScenarioId->Data4 - *(_QWORD *)Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data4;
      if ( v8 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9A2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x87C5100DLL);
        v16 = 0;
        lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator()(&v15);
        result = 2277838861LL;
      }
      else
      {
        *(_QWORD *)v14 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v17);
        LOBYTE(v9) = 0;
        v10 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
                v6,
                v9,
                &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
                &GUID_NULL,
                v14);
        v11 = v10;
        if ( v10 >= 0 )
        {
          OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v17);
          Microsoft::Diagnostics::TraceManager::RemoveTrace(v6, 0, v13, OwnerTraceProfileHash);
          v16 = 0;
          lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator()(&v15);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x998,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)v10);
          v16 = 0;
          lambda_0bfbea2ff2fc98e368dc3793bb0241d4_::operator()(&v15);
          result = v11;
        }
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 2427LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                 (const char *)0x15);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9A7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v5);
  }
  return result;
}
