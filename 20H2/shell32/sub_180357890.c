/*
 * XREFs of sub_180357890 @ 0x180357890
 * Callers:
 *     sub_180357AC0 @ 0x180357AC0 (sub_180357AC0.c)
 *     sub_180357B00 @ 0x180357B00 (sub_180357B00.c)
 *     sub_1803A52F0 @ 0x1803A52F0 (sub_1803A52F0.c)
 *     sub_1803A5350 @ 0x1803A5350 (sub_1803A5350.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 */

__int64 __fastcall sub_180357890(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 < 0 )
    sub_1800BC3D0(2 * v2);
  return sub_18001D3AC((__int64 *)(a1 + 48));
}
