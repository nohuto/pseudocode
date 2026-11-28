/*
 * XREFs of sub_18009EF20 @ 0x18009EF20
 * Callers:
 *     sub_180130880 @ 0x180130880 (sub_180130880.c)
 *     sub_180130890 @ 0x180130890 (sub_180130890.c)
 *     sub_1801308A0 @ 0x1801308A0 (sub_1801308A0.c)
 *     sub_1801308B0 @ 0x1801308B0 (sub_1801308B0.c)
 *     sub_1801308C0 @ 0x1801308C0 (sub_1801308C0.c)
 *     sub_1801308D0 @ 0x1801308D0 (sub_1801308D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18009EF20(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 64);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFFLL;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return sub_180226814(2 * v1 + 16, (unsigned __int64)v1 >> 63, a1);
}
