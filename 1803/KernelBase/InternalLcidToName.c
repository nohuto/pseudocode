/*
 * XREFs of InternalLcidToName @ 0x180069060
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 */

LCID *__fastcall InternalLcidToName(LCID a1, __int64 a2, __int64 a3, __int64 a4)
{
  LCID *result; // rax
  LCID v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  result = NlsValidateLocale(&v5, a2, a3, a4);
  if ( result )
    return (LCID *)*((_QWORD *)result + 3);
  return result;
}
