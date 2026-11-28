/*
 * XREFs of sub_1800F9220 @ 0x1800F9220
 * Callers:
 *     sub_1800F9120 @ 0x1800F9120 (sub_1800F9120.c)
 *     sub_1800F9270 @ 0x1800F9270 (sub_1800F9270.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

__int64 __fastcall sub_1800F9220(__int64 a1)
{
  unsigned int v1; // ebx
  _QWORD *v3; // rax

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v3 = sub_1800A86B0(12);
    *(_QWORD *)(a1 + 16) = v3;
    LOBYTE(v1) = v3 != 0LL;
    return v1 == 0 ? 0x8007000E : 0;
  }
  return v1;
}
