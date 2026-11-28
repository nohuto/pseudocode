/*
 * XREFs of sub_18020F724 @ 0x18020F724
 * Callers:
 *     SHIsFileAvailableOffline @ 0x18021C4C0 (SHIsFileAvailableOffline.c)
 *     sub_1802658B4 @ 0x1802658B4 (sub_1802658B4.c)
 *     sub_180265A0C @ 0x180265A0C (sub_180265A0C.c)
 *     sub_18043C524 @ 0x18043C524 (sub_18043C524.c)
 *     sub_18043C784 @ 0x18043C784 (sub_18043C784.c)
 *     sub_18043CF88 @ 0x18043CF88 (sub_18043CF88.c)
 *     sub_18052E718 @ 0x18052E718 (sub_18052E718.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18020EBE8 @ 0x18020EBE8 (sub_18020EBE8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020F724(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_1801119B0(0x70uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_18020EBE8((__int64)v4, a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
