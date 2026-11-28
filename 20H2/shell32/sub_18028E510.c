/*
 * XREFs of sub_18028E510 @ 0x18028E510
 * Callers:
 *     <none>
 * Callees:
 *     sub_180291418 @ 0x180291418 (sub_180291418.c)
 */

void *__fastcall sub_18028E510(__int64 a1, _DWORD *a2)
{
  void *v4; // rcx

  if ( (*(_BYTE *)(a1 + 96) & 1) != 0 )
  {
    v4 = &unk_18062EF40;
    *a2 = 5;
  }
  else if ( (unsigned int)sub_180291418() )
  {
    v4 = &unk_18062EF28;
    if ( (*(_DWORD *)(a1 + 96) & 4) == 0 )
      v4 = &unk_18062EF58;
    *a2 = 6 - ((*(_DWORD *)(a1 + 96) & 4) != 0);
  }
  else
  {
    v4 = &unk_18062EF70;
    *a2 = 13;
  }
  return v4;
}
