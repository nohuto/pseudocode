/*
 * XREFs of sub_1800682C0 @ 0x1800682C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068318 @ 0x180068318 (sub_180068318.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800682C0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax

  v4 = sub_1801119B0(32LL, &unk_1806D9678);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_180068318(v4, a1, 0LL);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
