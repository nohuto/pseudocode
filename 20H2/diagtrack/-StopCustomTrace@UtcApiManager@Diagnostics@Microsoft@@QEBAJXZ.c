/*
 * XREFs of ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJXZ @ 0x1801CF19C
 * Callers:
 *     UtcApi_StopCustomTrace @ 0x18023A750 (UtcApi_StopCustomTrace.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800D7280 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _lambda_399dc5ebd008275ca0ecd3fd3df35f0b_::operator() @ 0x1801BD2F4 (_lambda_399dc5ebd008275ca0ecd3fd3df35f0b_--operator().c)
 *     ?RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z @ 0x1801CC008 (-RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1801CF370 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x180213EDC (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180213F4C (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StopCustomTrace(Microsoft::Diagnostics::UtcApiManager *this)
{
  __int64 result; // rax
  const char *v2; // r9
  __int64 v3; // rbx
  struct _GUID *OwnerScenarioId; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // edi
  __int64 OwnerTraceProfileHash; // rax
  int v10[2]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v11; // [rsp+38h] [rbp-50h]
  char v12; // [rsp+40h] [rbp-48h]
  _QWORD v13[3]; // [rsp+48h] [rbp-40h] BYREF
  struct _GUID v14; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A10 + 1, 0LL, 0LL) )
  {
    v3 = (__int64)*(&xmmword_180385A10 + 1);
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803282CC);
    v13[0] = *(_QWORD *)(v3 + 16);
    v13[1] = v3 + 272;
    v11 = v13;
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                        (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v13,
                        &v14);
    v5 = *(_QWORD *)&OwnerScenarioId->Data1 - *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1;
    if ( *(_QWORD *)&OwnerScenarioId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1 )
      v5 = *(_QWORD *)OwnerScenarioId->Data4 - *(_QWORD *)Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data4;
    if ( v5 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCFA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5100DLL);
      v12 = 0;
      lambda_399dc5ebd008275ca0ecd3fd3df35f0b_::operator()();
      result = 2277838861LL;
    }
    else
    {
      *(_QWORD *)v10 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v13);
      LOBYTE(v6) = 0;
      v7 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
             v3,
             v6,
             &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
             &GUID_NULL,
             v10);
      v8 = v7;
      if ( v7 >= 0 )
      {
        OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v13);
        Microsoft::Diagnostics::TraceManager::RemoveTrace(
          v3,
          0,
          (__int64)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
          OwnerTraceProfileHash);
        v12 = 0;
        lambda_399dc5ebd008275ca0ecd3fd3df35f0b_::operator()();
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCF0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v7);
        v12 = 0;
        lambda_399dc5ebd008275ca0ecd3fd3df35f0b_::operator()();
        result = v8;
      }
    }
  }
  else
  {
    result = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xCD3,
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
      v10[0] = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 (void *)0xCFF,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                 v2);
      result = (unsigned int)v10[0];
      continue;
    }
    break;
  }
  return result;
}
