/*
 * XREFs of sub_18005FF24 @ 0x18005FF24
 * Callers:
 *     sub_180030604 @ 0x180030604 (sub_180030604.c)
 *     sub_18005D720 @ 0x18005D720 (sub_18005D720.c)
 *     sub_1802FC7A4 @ 0x1802FC7A4 (sub_1802FC7A4.c)
 *     sub_1802FCA98 @ 0x1802FCA98 (sub_1802FCA98.c)
 * Callees:
 *     sub_1800BC7C4 @ 0x1800BC7C4 (sub_1800BC7C4.c)
 */

bool __fastcall sub_18005FF24(__int64 a1, __int64 a2)
{
  char v2; // bl

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 96) && !*(_QWORD *)(a1 + 88) )
    return (unsigned int)sub_1800BC7C4(a1, a2, L"CurrentFolderAsSelection") != 0;
  return v2;
}
