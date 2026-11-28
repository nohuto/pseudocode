/*
 * XREFs of WPP_SF_SSd @ 0x180436648
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x180434128 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180434E64 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180436BAC (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SSd(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *TraceGuid,
        const _GUID *_a1,
        const _GUID *_a2,
        int _a3)
{
  const _GUID *v6; // r11
  __int64 v7; // r10
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  bool v11; // zf

  v6 = _a2;
  v7 = -1LL;
  v8 = 10LL;
  if ( _a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *((_WORD *)&_a2->Data1 + v9) );
    v10 = 2 * v9 + 2;
  }
  else
  {
    v10 = 10LL;
  }
  if ( !_a2 )
    v6 = &EventDataCount;
  v11 = _a1 == 0LL;
  if ( _a1 )
  {
    do
      ++v7;
    while ( *((_WORD *)&_a1->Data1 + v7) );
    v8 = 2 * v7 + 2;
    v11 = _a1 == 0LL;
  }
  if ( v11 )
    _a1 = &EventDataCount;
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, _a1, v8, v6, v10, &_a3, 4LL, 0LL);
}
