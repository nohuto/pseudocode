/*
 * XREFs of sub_18022EAF8 @ 0x18022EAF8
 * Callers:
 *     sub_180231DE0 @ 0x180231DE0 (sub_180231DE0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18022EAF8(__int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return MessageBeep(0);
  }
  return result;
}
