/*
 * XREFs of ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180151994
 * Callers:
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A2EB0 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A30B0 (-UpdateRegistryValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180030D98 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::IsTestHookDynamicConfigAllowed(__int64 a1)
{
  unsigned __int64 v1; // rbx
  _QWORD *v2; // rcx
  __int64 v3; // r8
  int v4; // eax
  int v5; // ebx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-9h] BYREF
  __int64 v8; // [rsp+40h] [rbp+7h]
  unsigned __int64 v9; // [rsp+48h] [rbp+Fh]
  _QWORD *v10; // [rsp+50h] [rbp+17h]
  unsigned __int64 v11; // [rsp+58h] [rbp+1Fh]
  void *UserData; // [rsp+60h] [rbp+27h] BYREF
  int v13; // [rsp+68h] [rbp+2Fh]
  int v14; // [rsp+6Ch] [rbp+33h]
  void *v15; // [rsp+70h] [rbp+37h]
  int v16; // [rsp+78h] [rbp+3Fh]
  int v17; // [rsp+7Ch] [rbp+43h]

  v1 = *(_QWORD *)(a1 + 120);
  v2 = (_QWORD *)(a1 + 104);
  EventDescriptor = *(EVENT_DESCRIPTOR *)&off_1802D19F0;
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v10 = v2;
  v3 = v1;
  v11 = v1;
  if ( v1 > 0x21 )
    v3 = 33LL;
  v8 = 33LL;
  v9 = v1;
  v4 = _o__wcsnicmp(v2, L"%DiagtrackRegistryRoot%\\TestHooks", v3);
  if ( v4 )
    v5 = v4;
  else
    v5 = v1 - LODWORD(EventDescriptor.Keyword);
  if ( v5 || !Microsoft::Diagnostics::Utils::Os::IsProcessPpl() )
    return 1;
  if ( *(_DWORD *)&CallbackContext > 3u
    && (qword_18037A250 & 0x20000) != 0
    && (qword_18037A258 & 0x20000) == qword_18037A258 )
  {
    *(_DWORD *)&EventDescriptor.Level = 3;
    UserData = off_18037A248;
    EventDescriptor.Keyword = 0x20000LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v13 = *(unsigned __int16 *)off_18037A248;
    v15 = &unk_180324241;
    v14 = 2;
    v16 = 44;
    v17 = 1;
    LODWORD(v8) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return 0;
}
