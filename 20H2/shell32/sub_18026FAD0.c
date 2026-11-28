/*
 * XREFs of sub_18026FAD0 @ 0x18026FAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180271F30 @ 0x180271F30 (sub_180271F30.c)
 */

__int64 __fastcall sub_18026FAD0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = sub_180271F30(a1 - 16, 0LL, 0LL);
  if ( (int)result >= 0 )
    *a2 = *(_DWORD *)(a1 + 88);
  return result;
}
