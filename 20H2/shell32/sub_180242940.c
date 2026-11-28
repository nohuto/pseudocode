/*
 * XREFs of sub_180242940 @ 0x180242940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180242940(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  *(_DWORD *)(a1 + 20) = a2;
  if ( a3 )
    *(_QWORD *)(a1 + 24) = *a3;
  if ( a4 )
    *(_QWORD *)(a1 + 32) = *a4;
  return 0LL;
}
