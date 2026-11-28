/*
 * XREFs of ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@QEAAJW4TelemetryLevel@@@Z @ 0x1800E0FF8
 * Callers:
 *     UtcTelemetryOptInApi_SetTelemetryOptIn @ 0x1801DCA20 (UtcTelemetryOptInApi_SetTelemetryOptIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18004434C (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180082304 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1800B54BC (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     McTemplateU0qqz @ 0x1800E5340 (McTemplateU0qqz.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1801D8344 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 *     TelSetLocalTelemetrySetting @ 0x1801F6C94 (TelSetLocalTelemetrySetting.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SetTelemetryOptInLevel(PSID *a1, unsigned int a2)
{
  bool *TelemetryPermissionLevel; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  _QWORD *MutableDataCollectionRegistryKeyPath; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  bool v13; // [rsp+38h] [rbp-49h] BYREF
  int v14[3]; // [rsp+3Ch] [rbp-45h] BYREF
  __int128 v15; // [rsp+48h] [rbp-39h]
  __int128 v16; // [rsp+58h] [rbp-29h]
  __int64 v17; // [rsp+68h] [rbp-19h]
  int v18[4]; // [rsp+78h] [rbp-9h] BYREF
  int v19[4]; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v20[32]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v17 = -2LL;
  v14[0] = dword_180386498;
  if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
  {
    TelemetryPermissionLevel = Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel((char *)v14, &v13);
    McTemplateU0qqz(v6, v5, *TelemetryPermissionLevel, a2);
  }
  if ( a2 - 1 > 2 )
  {
    v7 = -2147024809;
    v8 = 3370LL;
  }
  else
  {
    v7 = TelSetLocalTelemetrySetting(a2);
    if ( v7 >= 0 )
    {
      if ( (int)Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(a1) < 0 )
        return 0LL;
      *(_QWORD *)&v15 = L"MaxTelemetryAllowed";
      *((_QWORD *)&v15 + 1) = 19LL;
      *(_OWORD *)v18 = v15;
      MutableDataCollectionRegistryKeyPath = (_QWORD *)Microsoft::Diagnostics::Utils::Os::GetMutableDataCollectionRegistryKeyPath((__int64)v20);
      v10 = MutableDataCollectionRegistryKeyPath;
      if ( MutableDataCollectionRegistryKeyPath[3] >= 8uLL )
        v10 = (_QWORD *)*MutableDataCollectionRegistryKeyPath;
      v11 = MutableDataCollectionRegistryKeyPath[2];
      *(_QWORD *)&v16 = v10;
      *((_QWORD *)&v16 + 1) = v11;
      *(_OWORD *)v19 = v16;
      v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(
             HKEY_LOCAL_MACHINE,
             (__int64)v19,
             (const void **)v18,
             a2,
             0);
      std::wstring::_Tidy_deallocate((__int64)v20);
      if ( v7 >= 0 )
        return 0LL;
      v8 = 3383LL;
    }
    else
    {
      v8 = 3374LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
