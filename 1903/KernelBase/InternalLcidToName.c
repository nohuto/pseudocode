/*
 * XREFs of InternalLcidToName @ 0x180080650
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 */

LCID *__fastcall InternalLcidToName(LCID a1, __int64 a2, __int64 a3)
{
  LCID *result; // rax
  LCID v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  result = NlsValidateLocale(&v4, a2, a3);
  if ( result )
    return (LCID *)*((_QWORD *)result + 3);
  return result;
}
