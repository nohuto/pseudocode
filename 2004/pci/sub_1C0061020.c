/*
 * XREFs of sub_1C0061020 @ 0x1C0061020
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 */

__int64 __fastcall sub_1C0061020(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  if ( *(_DWORD *)(a3 + 16) )
    return 2147483665LL;
  if ( *(_DWORD *)(a3 + 12) )
    return 2147483665LL;
  if ( *(_DWORD *)(a3 + 20) )
    return 2147483665LL;
  v3 = *(_QWORD *)(a3 + 1400);
  if ( (v3 & 4) != 0 || (*(_QWORD *)(a3 + 1424) & 0x1000000000LL) != 0 )
    return 2147483665LL;
  if ( (v3 & 0x10) != 0 )
    return 3221225488LL;
  if ( *(_DWORD *)(a3 + 4) )
    return sub_1C0041DC0(a3, 0LL, a3);
  return 0LL;
}
