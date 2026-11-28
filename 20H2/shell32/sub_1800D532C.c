/*
 * XREFs of sub_1800D532C @ 0x1800D532C
 * Callers:
 *     sub_1800D4CB0 @ 0x1800D4CB0 (sub_1800D4CB0.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 */

__int64 __fastcall sub_1800D532C(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v3; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v3 = sub_180069C30(24, 1);
    *(_QWORD *)(a1 + 40) = v3;
    LOBYTE(v1) = v3 != 0LL;
    return v1 == 0 ? 0x8007000E : 0;
  }
  return v1;
}
