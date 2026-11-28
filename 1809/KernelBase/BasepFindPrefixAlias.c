/*
 * XREFs of BasepFindPrefixAlias @ 0x180073A60
 * Callers:
 *     BasepAddPrefixAlias @ 0x1800738AC (BasepAddPrefixAlias.c)
 * Callees:
 *     <none>
 */

const UNICODE_STRING *__fastcall BasepFindPrefixAlias(PCUNICODE_STRING String2)
{
  const UNICODE_STRING *i; // rbx

  if ( BasePrefixLastHint && !RtlCompareUnicodeString((PCUNICODE_STRING)(BasePrefixLastHint + 16), String2, 1u) )
    return (const UNICODE_STRING *)BasePrefixLastHint;
  for ( i = (const UNICODE_STRING *)BasePrefixList; ; i = *(const UNICODE_STRING **)&i->Length )
  {
    if ( i == (const UNICODE_STRING *)&BasePrefixList )
      return 0LL;
    if ( !RtlCompareUnicodeString(i + 1, String2, 1u) )
      break;
  }
  BasePrefixLastHint = (__int64)i;
  return i;
}
