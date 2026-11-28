/*
 * XREFs of sub_18012CE78 @ 0x18012CE78
 * Callers:
 *     sub_18056CC78 @ 0x18056CC78 (sub_18056CC78.c)
 *     sub_18056CC90 @ 0x18056CC90 (sub_18056CC90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18012CE78(_DWORD *a1, _DWORD *a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = a1[1];
  if ( v2 == a2[1] )
  {
    if ( *a1 == *a2 )
      return 0LL;
    else
      return *a1 < *a2 ? -1 : 1;
  }
  else
  {
    result = 0xFFFFFFFFLL;
    if ( v2 >= a2[1] )
      return 1LL;
  }
  return result;
}
