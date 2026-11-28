/*
 * XREFs of BaseRegGetUserPrefixLength @ 0x180034AC0
 * Callers:
 *     BaseRegGetKeySemantics @ 0x180033F50 (BaseRegGetKeySemantics.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BaseRegGetUserPrefixLength(UNICODE_STRING *a1)
{
  unsigned __int16 v2; // bx
  unsigned __int16 v3; // cx
  __int64 v4; // rdi
  WCHAR v5; // ax
  UNICODE_STRING String2; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING v9; // [rsp+40h] [rbp-18h] BYREF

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
  while ( 1 )
  {
    v4 = v2;
    v5 = a1->Buffer[v4];
    if ( v5 == 95 )
      break;
    if ( v5 != 92 && ++v2 < v3 )
      continue;
    return 0LL;
  }
  RtlInitUnicodeStringEx(&v9, L"_Classes");
  String2.Buffer = &a1->Buffer[v4];
  String2.Length = v9.Length;
  if ( v9.Length <= v9.Length - 2 * (unsigned __int64)v2 && RtlEqualUnicodeString(&String2, &v9, 1u) )
    return (unsigned int)v2 + 8;
  else
    return 0LL;
}
