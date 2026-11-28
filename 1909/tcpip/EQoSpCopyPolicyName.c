/*
 * XREFs of EQoSpCopyPolicyName @ 0x1C0232248
 * Callers:
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C0232288 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C02326A4 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EQoSpCopyPolicyName(WCHAR *a1, USHORT a2, _UNICODE_STRING *a3)
{
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-18h] BYREF

  SourceString.Buffer = a1;
  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  SourceString.Length = a2;
  SourceString.MaximumLength = a2;
  return RtlDowncaseUnicodeString(a3, &SourceString, 0);
}
