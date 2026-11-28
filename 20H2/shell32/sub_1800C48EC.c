/*
 * XREFs of sub_1800C48EC @ 0x1800C48EC
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1801100E4 @ 0x1801100E4 (sub_1801100E4.c)
 *     sub_180110A0C @ 0x180110A0C (sub_180110A0C.c)
 *     sub_1804DA320 @ 0x1804DA320 (sub_1804DA320.c)
 *     sub_1804DA9C0 @ 0x1804DA9C0 (sub_1804DA9C0.c)
 *     sub_1804DAF30 @ 0x1804DAF30 (sub_1804DAF30.c)
 *     sub_1804DC040 @ 0x1804DC040 (sub_1804DC040.c)
 *     sub_1804DC850 @ 0x1804DC850 (sub_1804DC850.c)
 *     sub_1804DC910 @ 0x1804DC910 (sub_1804DC910.c)
 * Callees:
 *     sub_180110010 @ 0x180110010 (sub_180110010.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall sub_1800C48EC(__int64 a1)
{
  __int64 v2; // rax
  bool v3; // zf

  v2 = *(_QWORD *)(a1 + 1040);
  v3 = v2 == 0;
  if ( !v2 )
  {
    if ( !*(_BYTE *)(a1 + 1086) )
    {
      v2 = sub_1801119B0(96LL, &unk_1806D9678);
      if ( v2 )
        v2 = sub_180110010(v2, *(_QWORD *)(a1 + 1056), *(unsigned int *)(a1 + 1064), *(unsigned int *)(a1 + 1068));
      *(_QWORD *)(a1 + 1040) = v2;
    }
    v3 = v2 == 0;
  }
  return !v3;
}
