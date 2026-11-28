/*
 * XREFs of sub_1804A0AE0 @ 0x1804A0AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804ADDFC @ 0x1804ADDFC (sub_1804ADDFC.c)
 */

__int64 __fastcall sub_1804A0AE0(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  result = 2147549183LL;
  if ( v1 )
    return sub_1804ADDFC(v1, 1030LL, 0LL, 0LL);
  return result;
}
