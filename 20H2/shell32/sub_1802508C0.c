/*
 * XREFs of sub_1802508C0 @ 0x1802508C0
 * Callers:
 *     SHDoDragDrop @ 0x180255430 (SHDoDragDrop.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802506B4 @ 0x1802506B4 (sub_1802506B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802508C0(__int64 *a1, __int64 a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_180040F50(0x20uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_1802506B4((__int64)v4, a2);
  *a1 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
