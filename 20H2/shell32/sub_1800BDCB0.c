/*
 * XREFs of sub_1800BDCB0 @ 0x1800BDCB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BDCB0(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  if ( a2 )
  {
    sub_180071A98(a2);
    return sub_180111ECC(a2);
  }
  return result;
}
