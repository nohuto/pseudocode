/*
 * XREFs of BasepUnicodeStringToOemSize @ 0x1800E3240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall BasepUnicodeStringToOemSize(const UNICODE_STRING *a1)
{
  if ( NlsMbOemCodePageTag )
    return RtlxUnicodeStringToOemSize(a1);
  else
    return ((unsigned int)a1->Length + 2) >> 1;
}
