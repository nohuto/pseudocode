/*
 * XREFs of BaseRegGetUserPrefixLength @ 0x18002A9C0
 * Callers:
 *     BaseRegGetKeySemantics @ 0x1800299B0 (BaseRegGetKeySemantics.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BaseRegGetUserPrefixLength(UNICODE_STRING *a1)
{
  unsigned __int16 v2; // bx
  unsigned __int16 v3; // ax
  PWCH Buffer; // rcx
  PWCH v6; // rax
  UNICODE_STRING String2; // [rsp+20h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING v9; // [rsp+40h] [rbp-10h] BYREF

  String2 = *a1;
  RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\User");
  if ( String2.Length <= DestinationString.Length )
    return 0LL;
  String2.Length = DestinationString.Length;
  if ( !RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
    return 0LL;
  v2 = 15;
  v3 = a1->Length >> 1;
  if ( v3 <= 0xFu )
    return 0LL;
  Buffer = a1->Buffer;
  while ( Buffer[v2] != 95 )
  {
    if ( Buffer[v2] != 92 && ++v2 < v3 )
      continue;
    return 0LL;
  }
  RtlInitUnicodeStringEx(&v9, L"_Classes");
  v6 = a1->Buffer;
  String2.Length = v9.Length;
  String2.Buffer = &v6[v2];
  if ( v9.Length <= v9.Length - 2 * (unsigned __int64)v2 && RtlEqualUnicodeString(&String2, &v9, 1u) )
    return (unsigned int)v2 + 8;
  else
    return 0LL;
}
