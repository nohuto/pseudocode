/*
 * XREFs of sub_1C004D560 @ 0x1C004D560
 * Callers:
 *     sub_1C004D3C4 @ 0x1C004D3C4 (sub_1C004D3C4.c)
 * Callees:
 *     <none>
 */

PVOID sub_1C004D560()
{
  PVOID result; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"IoCreateDeviceSecure");
  qword_1C0035A98 = (__int64)MmGetSystemRoutineAddress(&DestinationString);
  if ( !qword_1C0035A98 )
    qword_1C0035A98 = (__int64)sub_1C006C040;
  RtlInitUnicodeString(&DestinationString, L"IoValidateDeviceIoControlAccess");
  result = MmGetSystemRoutineAddress(&DestinationString);
  byte_1C0035AA0 = 1;
  return result;
}
