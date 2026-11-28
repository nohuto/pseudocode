/*
 * XREFs of InternalLcidToName @ 0x1800784B0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 */

LCID *__fastcall InternalLcidToName(LCID a1, int a2)
{
  LCID *result; // rax
  LCID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  result = NlsValidateLocale(&v3, a2);
  if ( result )
    return (LCID *)*((_QWORD *)result + 3);
  return result;
}
