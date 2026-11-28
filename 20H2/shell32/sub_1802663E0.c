/*
 * XREFs of sub_1802663E0 @ 0x1802663E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802121B4 @ 0x1802121B4 (sub_1802121B4.c)
 */

__int64 __fastcall sub_1802663E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  *a5 = 0;
  if ( sub_1802121B4() )
    *a5 = 2;
  return 0LL;
}
