/*
 * XREFs of sub_18013C8D9 @ 0x18013C8D9
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009EEF0 @ 0x18009EEF0 (sub_18009EEF0.c)
 */

void __fastcall sub_18013C8D9(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    sub_18009EEF0(*(void ***)(a2 + 40));
  }
}
