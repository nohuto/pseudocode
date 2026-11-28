/*
 * XREFs of sub_18052AC90 @ 0x18052AC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052A7B8 @ 0x18052A7B8 (sub_18052A7B8.c)
 *     sub_18052A950 @ 0x18052A950 (sub_18052A950.c)
 */

__int64 __fastcall sub_18052AC90(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  BSTR *v3; // rdx
  __int64 v4; // r9

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  result = sub_18052A950(a1);
  if ( (int)result >= 0 )
    return sub_18052A7B8(v4, 1u, v3);
  return result;
}
