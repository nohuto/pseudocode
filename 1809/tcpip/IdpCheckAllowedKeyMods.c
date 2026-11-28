/*
 * XREFs of IdpCheckAllowedKeyMods @ 0x1C0252C00
 * Callers:
 *     IdpProcessInboundUdpPacket @ 0x1C02537B4 (IdpProcessInboundUdpPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 */

__int64 __fastcall IdpCheckAllowedKeyMods(__int64 a1, char a2)
{
  unsigned __int8 v2; // al
  __int64 v3; // rbx
  bool v4; // zf
  __int64 v5; // rax

  v2 = *(_BYTE *)(a1 + 18);
  v3 = 0LL;
  if ( v2 == 2 || v2 == 5 || v2 == 32 )
  {
    v4 = (a2 & 1) == 0;
LABEL_12:
    if ( !v4 )
      return v3;
    goto LABEL_13;
  }
  if ( v2 > 0x21u )
  {
    if ( v2 > 0x25u )
    {
      if ( v2 > 0xF2u && v2 <= 0xF6u && (a2 & 4) == 0 )
        return v3;
      goto LABEL_13;
    }
    v4 = (a2 & 2) == 0;
    goto LABEL_12;
  }
LABEL_13:
  v5 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpCheckAllowedKeyMods", -1070170107);
  v3 = v5;
  if ( v5 )
    WfpReportError(v5, (int)"IdpCheckAllowedKeyMods");
  return v3;
}
