/*
 * XREFs of RtlStringCbLengthW @ 0x1C00C92B0
 * Callers:
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00C87A0 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C00C893C (FlpCreateTcpSynWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C00C8FDC (FlpSetArpNDOffload.c)
 *     EQoSDispatchIoctl @ 0x1C016D3B4 (EQoSDispatchIoctl.c)
 *     FlpSetAddressWolPattern @ 0x1C01B57E8 (FlpSetAddressWolPattern.c)
 *     EQoSpPolicyValidateTranslationTable @ 0x1C022FB90 (EQoSpPolicyValidateTranslationTable.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v3; // rdx
  size_t v5; // rax
  size_t i; // r8
  NTSTATUS v7; // ecx

  v3 = cbMax >> 1;
  v5 = 0LL;
  if ( psz && v3 <= 0x7FFFFFFF )
  {
    for ( i = v3; i; --i )
    {
      if ( !*psz )
        break;
      ++psz;
    }
    v7 = i == 0 ? 0xC000000D : 0;
    if ( i )
      v5 = v3 - i;
    else
      v5 = 0LL;
  }
  else
  {
    v7 = -1073741811;
  }
  if ( pcbLength )
  {
    if ( v7 < 0 )
      *pcbLength = 0LL;
    else
      *pcbLength = 2 * v5;
  }
  return v7;
}
