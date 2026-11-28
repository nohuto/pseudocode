/*
 * XREFs of IsApiSetImplemented @ 0x1801002D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsApiSetImplemented(PCSTR Contract)
{
  NTSTATUS v1; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  char v5; // [rsp+58h] [rbp+18h] BYREF
  char v6; // [rsp+60h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0;
  RtlInitAnsiString(&DestinationString, Contract);
  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  v1 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v1 >= 0 )
    v1 = ApiSetQueryApiSetPresenceEx(&UnicodeString, &v5, &v6);
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  return v1 >= 0 && v5 && v6;
}
