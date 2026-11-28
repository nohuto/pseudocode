/*
 * XREFs of sub_1C004A418 @ 0x1C004A418
 * Callers:
 *     sub_1C003F8D0 @ 0x1C003F8D0 (sub_1C003F8D0.c)
 * Callees:
 *     sub_1C000BE88 @ 0x1C000BE88 (sub_1C000BE88.c)
 *     sub_1C0049F68 @ 0x1C0049F68 (sub_1C0049F68.c)
 *     sub_1C004A07C @ 0x1C004A07C (sub_1C004A07C.c)
 *     sub_1C004A210 @ 0x1C004A210 (sub_1C004A210.c)
 *     sub_1C005D4F4 @ 0x1C005D4F4 (sub_1C005D4F4.c)
 */

__int64 __fastcall sub_1C004A418(__int64 a1)
{
  unsigned __int64 **v2; // rsi
  unsigned __int64 **v3; // r14
  unsigned __int64 **v4; // r15
  int v5; // edi

  if ( (*(_BYTE *)(a1 + 728) & 4) != 0 )
    return 3221225485LL;
  v2 = (unsigned __int64 **)(a1 + 680);
  *(_QWORD *)(a1 + 680) = 0LL;
  v3 = (unsigned __int64 **)(a1 + 688);
  *(_QWORD *)(a1 + 688) = 0LL;
  v4 = (unsigned __int64 **)(a1 + 696);
  *(_QWORD *)(a1 + 696) = 0LL;
  v5 = sub_1C000BE88();
  if ( v5 < 0
    || (v5 = sub_1C004A210(a1, v2), v5 < 0)
    || (v5 = sub_1C004A07C(a1, v3), v5 < 0)
    || (v5 = sub_1C0049F68(a1, v4), v5 < 0) )
  {
    sub_1C005D4F4(a1);
    return (unsigned int)v5;
  }
  else
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 4uLL);
    return 0LL;
  }
}
