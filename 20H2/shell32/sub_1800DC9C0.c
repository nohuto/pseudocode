/*
 * XREFs of sub_1800DC9C0 @ 0x1800DC9C0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800DC9C0(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  memset(a2, 0, 0x40uLL);
  result = 0LL;
  *a2 = *(_OWORD *)*(_QWORD *)(a1 + 48);
  return result;
}
