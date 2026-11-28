/*
 * XREFs of sub_1800A6EE0 @ 0x1800A6EE0
 * Callers:
 *     sub_1800122E8 @ 0x1800122E8 (sub_1800122E8.c)
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 *     sub_180078374 @ 0x180078374 (sub_180078374.c)
 *     sub_180106394 @ 0x180106394 (sub_180106394.c)
 *     sub_18020312C @ 0x18020312C (sub_18020312C.c)
 *     sub_180262504 @ 0x180262504 (sub_180262504.c)
 *     sub_1802635BC @ 0x1802635BC (sub_1802635BC.c)
 *     sub_180263A80 @ 0x180263A80 (sub_180263A80.c)
 *     sub_180274D4C @ 0x180274D4C (sub_180274D4C.c)
 *     sub_1802F03C4 @ 0x1802F03C4 (sub_1802F03C4.c)
 *     sub_1802F20F0 @ 0x1802F20F0 (sub_1802F20F0.c)
 *     sub_1802FA3D4 @ 0x1802FA3D4 (sub_1802FA3D4.c)
 *     sub_18032152C @ 0x18032152C (sub_18032152C.c)
 *     sub_180334F10 @ 0x180334F10 (sub_180334F10.c)
 *     sub_180335150 @ 0x180335150 (sub_180335150.c)
 *     sub_18033530C @ 0x18033530C (sub_18033530C.c)
 *     sub_1803358DC @ 0x1803358DC (sub_1803358DC.c)
 *     sub_180335B94 @ 0x180335B94 (sub_180335B94.c)
 *     sub_180335DF8 @ 0x180335DF8 (sub_180335DF8.c)
 *     sub_18035CA58 @ 0x18035CA58 (sub_18035CA58.c)
 *     sub_180364A50 @ 0x180364A50 (sub_180364A50.c)
 *     sub_1803CEDF4 @ 0x1803CEDF4 (sub_1803CEDF4.c)
 *     sub_1803EDA58 @ 0x1803EDA58 (sub_1803EDA58.c)
 *     sub_180499F5C @ 0x180499F5C (sub_180499F5C.c)
 *     sub_18049A580 @ 0x18049A580 (sub_18049A580.c)
 *     sub_1804BEFE0 @ 0x1804BEFE0 (sub_1804BEFE0.c)
 *     sub_1804EEF10 @ 0x1804EEF10 (sub_1804EEF10.c)
 *     sub_1804F02F8 @ 0x1804F02F8 (sub_1804F02F8.c)
 *     sub_180507344 @ 0x180507344 (sub_180507344.c)
 *     sub_180556818 @ 0x180556818 (sub_180556818.c)
 *     sub_180573F64 @ 0x180573F64 (sub_180573F64.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A6EE0(__int64 a1, unsigned int a2, unsigned __int64 a3, _QWORD *a4)
{
  *a4 = 0LL;
  if ( is_mul_ok(a3, 2uLL) )
    return sub_1800A6F0C(a1, a2, 2 * a3, a4);
  else
    return 2147942934LL;
}
