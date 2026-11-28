/*
 * XREFs of sub_18035BA30 @ 0x18035BA30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18035A2F4 @ 0x18035A2F4 (sub_18035A2F4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035BA30(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_180040F50(0xD8uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_18035A2F4((__int64)v4, a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
