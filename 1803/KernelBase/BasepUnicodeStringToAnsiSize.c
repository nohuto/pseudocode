/*
 * XREFs of BasepUnicodeStringToAnsiSize @ 0x1800E3220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall BasepUnicodeStringToAnsiSize(const UNICODE_STRING *a1)
{
  if ( NlsMbCodePageTag )
    return RtlxUnicodeStringToAnsiSize(a1);
  else
    return ((unsigned int)a1->Length + 2) >> 1;
}
