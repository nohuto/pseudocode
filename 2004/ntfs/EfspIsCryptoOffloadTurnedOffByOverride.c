/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028B190
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C005F880 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x1C02837A0 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0286F58 (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0016A38 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002AE9C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C002DF38 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     IsNoOffloadRegistryOverrideSet @ 0x1C00623BC (IsNoOffloadRegistryOverrideSet.c)
 */

bool EfspIsCryptoOffloadTurnedOffByOverride()
{
  char v0; // bl
  unsigned __int8 *v1; // rdx
  _BYTE v3[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
  {
    if ( dword_1C00ADCC8 )
      return dword_1C00ADCC8 == 1;
    v0 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_1C00ADCC8);
    if ( v0 )
    {
      dword_1C00ADCC8 = 1;
      if ( (unsigned int)dword_1C00941B0 <= 5 || !tlgKeywordOn((__int64)&dword_1C00941B0, 0x200000000000LL) )
        return v0;
      tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is set");
      v1 = (unsigned __int8 *)&unk_1C006EAB7;
    }
    else
    {
      dword_1C00ADCC8 = 2;
      if ( (unsigned int)dword_1C00941B0 <= 5 || !tlgKeywordOn((__int64)&dword_1C00941B0, 0x200000000000LL) )
        return v0;
      tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is not set");
      v1 = (unsigned __int8 *)&dword_1C006EAEA;
    }
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00941B0, v1, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v3);
    return v0;
  }
  return 0;
}
