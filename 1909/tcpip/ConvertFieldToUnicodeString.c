/*
 * XREFs of ConvertFieldToUnicodeString @ 0x1C00D4C3C
 * Callers:
 *     IndicateDropAudit @ 0x1C0014EFC (IndicateDropAudit.c)
 *     IndicateAleSuccessAudit @ 0x1C0158624 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0158D08 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

void __fastcall ConvertFieldToUnicodeString(unsigned __int16 a1, __int64 a2, _UNICODE_STRING *a3)
{
  *(_QWORD *)&a3->Length = 0LL;
  a3->Buffer = 0LL;
  if ( a1 != 0xFFFF )
    RtlInitUnicodeString(a3, *(PCWSTR *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL * a1 + 8) + 8LL));
}
