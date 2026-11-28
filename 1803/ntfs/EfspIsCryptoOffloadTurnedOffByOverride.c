/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C022B0AC
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C0055C80 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x1C0224980 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C022780C (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1C000109C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1C00017AC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001848 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     IsNoOffloadRegistryOverrideSet @ 0x1C0057360 (IsNoOffloadRegistryOverrideSet.c)
 */

bool EfspIsCryptoOffloadTurnedOffByOverride()
{
  char v0; // bl
  LPCGUID v1; // r8
  LPCGUID v2; // r9
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent )
    return 0;
  if ( dword_1C008BB60 )
    return dword_1C008BB60 == 1;
  v0 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_1C008BB60);
  if ( v0 )
  {
    dword_1C008BB60 = 1;
    if ( (unsigned int)hProvider > 5 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, L"Override flag is set");
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0062E4A, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else
  {
    dword_1C008BB60 = 2;
    if ( (unsigned int)hProvider > 5 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, L"Override flag is not set");
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0062E17, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v0;
}
