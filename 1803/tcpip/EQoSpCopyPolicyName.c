/*
 * XREFs of EQoSpCopyPolicyName @ 0x1C020C394
 * Callers:
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C020C3C8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C020C7CC (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EQoSpCopyPolicyName(WCHAR *a1, USHORT a2, _UNICODE_STRING *a3)
{
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-18h] BYREF

  SourceString.Buffer = a1;
  SourceString.Length = a2;
  SourceString.MaximumLength = a2;
  return RtlDowncaseUnicodeString(a3, &SourceString, 0);
}
