/*
 * XREFs of ?IsProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001D8FC
 * Callers:
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D17E0 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     EdpIsProcessorModeAllowed @ 0x180025DD8 (EdpIsProcessorModeAllowed.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::EnterpriseData::IsProcessorModeAllowed(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  char v5; // al
  BOOL v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  BOOL *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  *((_BYTE *)this + 712) = (unsigned int)EdpIsProcessorModeAllowed() == 1;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000000uLL) )
    {
      v5 = *((_BYTE *)this + 712);
      v9 = 4;
      v8 = &v6;
      v10 = 0;
      v6 = v5 != 0;
      TlgWrite(v2, &unk_1802AF489, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
