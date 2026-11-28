/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C02606A8
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005AB50 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x1C0258C70 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C025C49C (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001DD4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0013208 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C0021C90 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     IsNoOffloadRegistryOverrideSet @ 0x1C005D69C (IsNoOffloadRegistryOverrideSet.c)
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
  if ( dword_1C0093C88 )
    return dword_1C0093C88 == 1;
  v0 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_1C0093C88);
  if ( v0 )
  {
    dword_1C0093C88 = 1;
    if ( (unsigned int)dword_1C008E1B0 > 5 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, L"Override flag is set");
        TlgWrite((TraceLoggingHProvider)&dword_1C008E1B0, &unk_1C0069631, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else
  {
    dword_1C0093C88 = 2;
    if ( (unsigned int)dword_1C008E1B0 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008E1B0, 0x200000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, L"Override flag is not set");
      TlgWrite((TraceLoggingHProvider)&dword_1C008E1B0, &unk_1C00695FE, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v0;
}
