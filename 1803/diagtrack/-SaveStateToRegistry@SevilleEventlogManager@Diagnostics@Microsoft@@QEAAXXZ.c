/*
 * XREFs of ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B7B0C
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x180043614 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
         (const WCHAR *)L"EventsUploaded",
         *(_DWORD *)this,
         0);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      176LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v2);
  v3 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
         (const WCHAR *)L"EventsDropped",
         *((_DWORD *)this + 1),
         0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      177LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v3);
  v4 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
         (const WCHAR *)L"LastEventlogWrittenTime",
         *((_QWORD *)this + 1),
         v11);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      178LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v4);
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
         (const WCHAR *)L"SuccessfulConnections",
         *((_DWORD *)this + 4),
         0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      180LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v5);
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
         (const WCHAR *)L"FailedConnections",
         *((_DWORD *)this + 5),
         0);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      181LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v6);
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
         (const WCHAR *)L"LastHttpError",
         *((_DWORD *)this + 6),
         0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      182LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v7);
  v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
         (const WCHAR *)L"ProxySettingDetected",
         *((unsigned __int8 *)this + 28),
         0);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      184LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v8);
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
         (const WCHAR *)L"SslCertValidationFailures",
         *((_DWORD *)this + 8),
         0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      185LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v9);
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%\\SevilleEventlogManager",
          (const WCHAR *)L"LastSslCertError",
          *((_DWORD *)this + 9),
          0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      186LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v10);
}
