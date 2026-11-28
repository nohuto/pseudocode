/*
 * XREFs of ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001CC64
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18001B70C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001C780 (-GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_t.c)
 *     ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001C910 (-GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::FileSystem::IsPathSuitableForEscalationOutput(__int128 *a1)
{
  __int128 v1; // xmm0
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // eax
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  DWORD v10[4]; // [rsp+30h] [rbp-19h] BYREF
  __int128 v11; // [rsp+40h] [rbp-9h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp+7h] BYREF
  int *v13; // [rsp+70h] [rbp+27h]
  int v14; // [rsp+78h] [rbp+2Fh]
  int v15; // [rsp+7Ch] [rbp+33h]
  __int64 v16; // [rsp+80h] [rbp+37h]
  int v17; // [rsp+88h] [rbp+3Fh] BYREF
  int v18; // [rsp+8Ch] [rbp+43h]

  v1 = *a1;
  v10[0] = 0;
  v11 = v1;
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::GetFileSystemFlags((__int64 *)&v11, v10) >= 0
    && (v10[0] & 8) != 0 )
  {
    v11 = *a1;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::FileSystem::GetDriveTypeForPath((__int64 *)&v11) == 3 )
      return 1;
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20004uLL) )
      {
        v15 = 0;
        v13 = &v17;
        v16 = *(_QWORD *)a1;
        v5 = 2 * *((_DWORD *)a1 + 2);
        v14 = 2;
        v18 = 0;
        v17 = v5;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DCBDF, v3, v4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20004uLL) )
  {
    v15 = 0;
    v13 = &v17;
    v16 = *(_QWORD *)a1;
    v9 = 2 * *((_DWORD *)a1 + 2);
    v14 = 2;
    v18 = 0;
    v17 = v9;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DCB87, v7, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
