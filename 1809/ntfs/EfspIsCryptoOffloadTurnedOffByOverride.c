/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C0255E38
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005AC80 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x1C024E440 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0251BEC (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1C0001008 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x1C0024B80 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0024C24 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     IsNoOffloadRegistryOverrideSet @ 0x1C005D810 (IsNoOffloadRegistryOverrideSet.c)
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
  if ( dword_1C0094D08 )
    return dword_1C0094D08 == 1;
  v0 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_1C0094D08);
  if ( v0 )
  {
    dword_1C0094D08 = 1;
    if ( (unsigned int)dword_1C008F1E8 > 5 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, L"Override flag is set");
        TlgWrite((TraceLoggingHProvider)&dword_1C008F1E8, &unk_1C006A33E, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else
  {
    dword_1C0094D08 = 2;
    if ( (unsigned int)dword_1C008F1E8 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C008F1E8, 0x200000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, L"Override flag is not set");
      TlgWrite((TraceLoggingHProvider)&dword_1C008F1E8, &unk_1C006A30B, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v0;
}
