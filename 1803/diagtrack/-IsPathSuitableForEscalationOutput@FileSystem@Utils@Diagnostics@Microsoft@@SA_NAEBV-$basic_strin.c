/*
 * XREFs of ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800130E4
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180012418 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$c.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012D1C (-GetDriveTypeForPath@FileSystem@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_trai.c)
 *     ?GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180012E78 (-GetFileSystemFlags@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::FileSystem::IsPathSuitableForEscalationOutput(LPCWSTR pwsz)
{
  LPCWSTR v1; // rbx
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  DWORD FileSystemFlags; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v9[16]; // [rsp+58h] [rbp-20h] BYREF

  FileSystemFlags = 0;
  v1 = pwsz;
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::GetFileSystemFlags(pwsz, &FileSystemFlags) >= 0
    && (FileSystemFlags & 8) != 0 )
  {
    if ( (unsigned int)Microsoft::Diagnostics::Utils::FileSystem::GetDriveTypeForPath(v1) == 3 )
      return 1;
    if ( (unsigned int)hProvider > 2
      && (qword_1802D0100 & 0x20004) != 0
      && (qword_1802D0108 & 0x20004) == qword_1802D0108 )
    {
      if ( *((_QWORD *)v1 + 3) >= 8uLL )
        v1 = *(LPCWSTR *)v1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, v1);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232B53, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( (unsigned int)hProvider > 2
         && (qword_1802D0100 & 0x20004) != 0
         && (qword_1802D0108 & 0x20004) == qword_1802D0108 )
  {
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v1 = *(LPCWSTR *)v1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, v1);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232AAB, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
