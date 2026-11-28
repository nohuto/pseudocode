/*
 * XREFs of NtfsFreeScbAttributeName @ 0x1C00154D0
 * Callers:
 *     NtfsFreeAttributeEntry @ 0x1C0022AB4 (NtfsFreeAttributeEntry.c)
 *     NtfsDeleteScb @ 0x1C01210D0 (NtfsDeleteScb.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A30AC (NtfsCloseAttributesFromRestart.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeScbAttributeName(wchar_t *a1)
{
  if ( a1 && a1 != L"$I30" && a1 != L"$O" && a1 != L"$Q" )
    ExFreePoolWithTag(a1, 0);
}
