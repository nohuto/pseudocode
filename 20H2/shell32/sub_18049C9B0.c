/*
 * XREFs of sub_18049C9B0 @ 0x18049C9B0
 * Callers:
 *     sub_18049B874 @ 0x18049B874 (sub_18049B874.c)
 *     sub_18049CA84 @ 0x18049CA84 (sub_18049CA84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049C9B0(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)a1 = 0;
  if ( a2 >= *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    result = 0LL;
    ***(_BYTE ***)a1 = a2 + 1 < *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL);
  }
  return result;
}
