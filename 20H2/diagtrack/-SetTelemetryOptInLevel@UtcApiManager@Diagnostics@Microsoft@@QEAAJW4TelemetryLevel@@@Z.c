/*
 * XREFs of ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1801CCD40
 * Callers:
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x18023B6A0 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800291E0 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D40A4 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1801221CC (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180143590 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x180236264 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     ?GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180236F28 (-GetRpcCallerInformation@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$basic_string@_WU-$char_trai.c)
 *     TelSetLocalTelemetrySetting @ 0x1802473C8 (TelSetLocalTelemetrySetting.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SetTelemetryOptInLevel(PSID *a1, unsigned int a2)
{
  __int64 v4; // rcx
  bool *TelemetryPermissionLevel; // rax
  __int64 v6; // r8
  int RpcCallerInformation; // eax
  char **v8; // r8
  char **v9; // rdx
  int v10; // eax
  int v11; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  _QWORD *MutableDataCollectionRegistryKeyPath; // rax
  __int64 v15; // rcx
  bool v17; // [rsp+30h] [rbp-89h] BYREF
  BOOL v18; // [rsp+38h] [rbp-81h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-79h] BYREF
  int v20[4]; // [rsp+50h] [rbp-69h] BYREF
  int v21[4]; // [rsp+60h] [rbp-59h] BYREF
  char *v22[2]; // [rsp+70h] [rbp-49h] BYREF
  __m128i v23; // [rsp+80h] [rbp-39h]
  char *v24[2]; // [rsp+90h] [rbp-29h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-19h]
  int Src[4]; // [rsp+B0h] [rbp-9h] BYREF
  int *v27; // [rsp+C0h] [rbp+7h]
  __int64 v28; // [rsp+C8h] [rbp+Fh]
  int *v29; // [rsp+D0h] [rbp+17h]
  __int64 v30; // [rsp+D8h] [rbp+1Fh]
  const wchar_t *v31; // [rsp+E0h] [rbp+27h]
  __int64 v32; // [rsp+E8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v18, 0);
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    TelemetryPermissionLevel = Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                 (char *)&v18,
                                 &v17);
    v19 = a2;
    v18 = *TelemetryPermissionLevel;
    v27 = &v18;
    v28 = 4LL;
    v29 = (int *)&v19;
    v30 = 4LL;
    v31 = L"Api";
    v32 = 8LL;
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_UniversalTelemetryClient_Context,
      &Service_OptInApiEventlog_Info,
      v6,
      4u,
      (PEVENT_DATA_DESCRIPTOR)Src);
  }
  if ( a2 - 1 > 2 )
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE6F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v24[0]) = 0;
    v23 = si128;
    LOWORD(v22[0]) = 0;
    RpcCallerInformation = Microsoft::Diagnostics::ApiServer::GetRpcCallerInformation(v4, v24, v22);
    if ( RpcCallerInformation < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE75,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)RpcCallerInformation);
    v8 = v22;
    if ( v23.m128i_i64[1] >= 8uLL )
      v8 = (char **)v22[0];
    v9 = v24;
    if ( si128.m128i_i64[1] >= 8uLL )
      v9 = (char **)v24[0];
    v10 = TelSetLocalTelemetrySetting(a2, v9, v8);
    v11 = v10;
    if ( v10 >= 0 )
    {
      if ( (int)Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(a1) < 0 )
        goto LABEL_18;
      *(_QWORD *)v20 = L"MaxTelemetryAllowed";
      *(_QWORD *)&v20[2] = 19LL;
      *(_OWORD *)v21 = *(_OWORD *)v20;
      MutableDataCollectionRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath(Src);
      v15 = MutableDataCollectionRegistryKeyPath[2];
      if ( MutableDataCollectionRegistryKeyPath[3] >= 8uLL )
        MutableDataCollectionRegistryKeyPath = (_QWORD *)*MutableDataCollectionRegistryKeyPath;
      *(_QWORD *)v20 = MutableDataCollectionRegistryKeyPath;
      *(_QWORD *)&v20[2] = v15;
      v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v20, (__m128i *)v21, a2, 0);
      std::wstring::_Tidy_deallocate((char **)Src);
      if ( v11 >= 0 )
      {
LABEL_18:
        std::wstring::_Tidy_deallocate(v22);
        std::wstring::_Tidy_deallocate(v24);
        return 0LL;
      }
      v12 = (unsigned int)v11;
      v13 = 3713LL;
    }
    else
    {
      v12 = (unsigned int)v10;
      v13 = 3704LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v12);
    std::wstring::_Tidy_deallocate(v22);
    std::wstring::_Tidy_deallocate(v24);
  }
  return (unsigned int)v11;
}
