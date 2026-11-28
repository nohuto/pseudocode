/*
 * XREFs of ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801CEFA4
 * Callers:
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x18023B8C0 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006C21C (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800CE944 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800CE944.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x18012D4B8 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180151968 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x180236484 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180237148 (-GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$basic_string@_WU-$char_trai.c)
 *     TelSetLocalTelemetrySetting @ 0x18024759C (TelSetLocalTelemetrySetting.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SetTelemetryOptInLevel(PSID *a1, unsigned int a2)
{
  bool *TelemetryPermissionLevel; // rax
  __int64 v5; // r8
  int RpcCallerInformation; // eax
  _QWORD *v7; // r8
  _QWORD *v8; // rdx
  int v9; // eax
  int v10; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  _QWORD *MutableDataCollectionRegistryKeyPath; // rax
  __int64 v14; // rcx
  bool v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  BOOL v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B0h]
  __int128 v21; // [rsp+60h] [rbp-A0h]
  int v22[4]; // [rsp+70h] [rbp-90h] BYREF
  int v23[4]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v24[2]; // [rsp+90h] [rbp-70h] BYREF
  __m128i v25; // [rsp+A0h] [rbp-60h]
  _QWORD v26[2]; // [rsp+B0h] [rbp-50h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-40h]
  _BYTE v28[32]; // [rsp+D0h] [rbp-30h] BYREF
  int v29[4]; // [rsp+F0h] [rbp-10h] BYREF
  BOOL *v30; // [rsp+100h] [rbp+0h]
  __int64 v31; // [rsp+108h] [rbp+8h]
  unsigned int *v32; // [rsp+110h] [rbp+10h]
  __int64 v33; // [rsp+118h] [rbp+18h]
  const wchar_t *v34; // [rsp+120h] [rbp+20h]
  __int64 v35; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v17 = dword_180380930;
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    TelemetryPermissionLevel = Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                 (char *)&v17,
                                 &v16);
    v19 = a2;
    v18 = *TelemetryPermissionLevel;
    v30 = &v18;
    v31 = 4LL;
    v32 = &v19;
    v33 = 4LL;
    v34 = L"Api";
    v35 = 8LL;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_UniversalTelemetryClient_Context,
      &Service_OptInApiEventlog_Info,
      v5,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  }
  if ( a2 - 1 > 2 )
  {
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v26[0]) = 0;
    v25 = si128;
    LOWORD(v24[0]) = 0;
    RpcCallerInformation = Microsoft::Diagnostics::ApiServer::GetRpcCallerInformation(a1, v26, v24);
    if ( RpcCallerInformation < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE75,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)RpcCallerInformation);
    v7 = v24;
    if ( v25.m128i_i64[1] >= 8uLL )
      v7 = (_QWORD *)v24[0];
    v8 = v26;
    if ( si128.m128i_i64[1] >= 8uLL )
      v8 = (_QWORD *)v26[0];
    v9 = TelSetLocalTelemetrySetting(a2, v8, v7);
    v10 = v9;
    if ( v9 >= 0 )
    {
      if ( (int)Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(a1) < 0 )
        goto LABEL_18;
      *(_QWORD *)&v20 = L"MaxTelemetryAllowed";
      *((_QWORD *)&v20 + 1) = 19LL;
      *(_OWORD *)v22 = v20;
      MutableDataCollectionRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath(v28);
      v14 = MutableDataCollectionRegistryKeyPath[2];
      if ( MutableDataCollectionRegistryKeyPath[3] >= 8uLL )
        MutableDataCollectionRegistryKeyPath = (_QWORD *)*MutableDataCollectionRegistryKeyPath;
      *(_QWORD *)&v21 = MutableDataCollectionRegistryKeyPath;
      *((_QWORD *)&v21 + 1) = v14;
      *(_OWORD *)v23 = v21;
      v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v23, (__m128i *)v22, a2, 0);
      std::wstring::_Tidy_deallocate((__int64)v28);
      if ( v10 >= 0 )
      {
LABEL_18:
        std::wstring::_Tidy_deallocate((__int64)v24);
        std::wstring::_Tidy_deallocate((__int64)v26);
        return 0LL;
      }
      v11 = (unsigned int)v10;
      v12 = 3713LL;
    }
    else
    {
      v11 = (unsigned int)v9;
      v12 = 3704LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v11);
    std::wstring::_Tidy_deallocate((__int64)v24);
    std::wstring::_Tidy_deallocate((__int64)v26);
  }
  return (unsigned int)v10;
}
