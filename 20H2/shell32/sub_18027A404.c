/*
 * XREFs of sub_18027A404 @ 0x18027A404
 * Callers:
 *     sub_18027A9CC @ 0x18027A9CC (sub_18027A9CC.c)
 *     sub_1802BD1F8 @ 0x1802BD1F8 (sub_1802BD1F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18027A404(_QWORD *a1, int a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  result = 0LL;
  if ( !a2 )
    return 1LL;
  v4 = *a1 - 0x45695B7A82BA0782LL;
  if ( *a1 == 0x45695B7A82BA0782LL )
    v4 = a1[1] + 0x33F7A0F77C13284BLL;
  if ( !v4 )
    return 1LL;
  v5 = *a1 - 0x42ECDE084804CAF0LL;
  if ( !v5 )
    v5 = a1[1] - 0x1EC0940E355211B8LL;
  if ( !v5 )
    return 1LL;
  return result;
}
