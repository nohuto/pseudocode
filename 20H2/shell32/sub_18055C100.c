/*
 * XREFs of sub_18055C100 @ 0x18055C100
 * Callers:
 *     sub_18013A970 @ 0x18013A970 (sub_18013A970.c)
 *     sub_18013A980 @ 0x18013A980 (sub_18013A980.c)
 *     sub_18013A990 @ 0x18013A990 (sub_18013A990.c)
 *     sub_18013A9A0 @ 0x18013A9A0 (sub_18013A9A0.c)
 *     sub_18013A9B0 @ 0x18013A9B0 (sub_18013A9B0.c)
 *     sub_18013A9C0 @ 0x18013A9C0 (sub_18013A9C0.c)
 *     sub_18013A9D0 @ 0x18013A9D0 (sub_18013A9D0.c)
 *     sub_18013A9E0 @ 0x18013A9E0 (sub_18013A9E0.c)
 *     sub_18013A9F0 @ 0x18013A9F0 (sub_18013A9F0.c)
 *     sub_18013AA00 @ 0x18013AA00 (sub_18013AA00.c)
 *     sub_18013AA10 @ 0x18013AA10 (sub_18013AA10.c)
 *     sub_18013AA20 @ 0x18013AA20 (sub_18013AA20.c)
 * Callees:
 *     sub_180226814 @ 0x180226814 (sub_180226814.c)
 */

__int64 __fastcall sub_18055C100(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 248);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 248), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180226814((volatile signed __int32 *)(2 * v1 + 16));
}
