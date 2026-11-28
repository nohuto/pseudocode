/*
 * XREFs of WPP_SF_SSd @ 0x180494D24
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x180492904 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1804935B4 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180495240 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SSd(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *TraceGuid,
        const wchar_t *_a1,
        const wchar_t *_a2,
        int _a3)
{
  const wchar_t *v6; // r10
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx

  v6 = _a2;
  v8 = -1LL;
  if ( _a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( _a2[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  if ( !_a2 )
    v6 = L"NULL";
  if ( _a1 )
  {
    do
      ++v8;
    while ( _a1[v8] );
    v11 = v8 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = 2 * v11;
  if ( !_a1 )
    _a1 = L"NULL";
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, _a1, v12, v6, 2 * v10, &_a3, 4LL, 0LL);
}
