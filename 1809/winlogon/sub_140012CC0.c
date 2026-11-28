/*
 * XREFs of sub_140012CC0 @ 0x140012CC0
 * Callers:
 *     sub_140012918 @ 0x140012918 (sub_140012918.c)
 *     sub_140012C7C @ 0x140012C7C (sub_140012C7C.c)
 *     sub_14001600C @ 0x14001600C (sub_14001600C.c)
 *     sub_140070290 @ 0x140070290 (sub_140070290.c)
 *     sub_1400729C4 @ 0x1400729C4 (sub_1400729C4.c)
 * Callees:
 *     sub_140035200 @ 0x140035200 (sub_140035200.c)
 */

__int64 __fastcall sub_140012CC0(__int64 a1)
{
  char v1; // al
  unsigned int v2; // ecx

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 148LL) == 1 )
    return 1;
  v1 = sub_140035200();
  v2 = 0;
  if ( !v1 )
    return 1;
  return v2;
}
