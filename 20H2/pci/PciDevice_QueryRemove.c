/*
 * XREFs of PciDevice_QueryRemove @ 0x1C0061490
 * Callers:
 *     <none>
 * Callees:
 *     PciBeginStateTransition @ 0x1C0043EB0 (PciBeginStateTransition.c)
 */

__int64 __fastcall PciDevice_QueryRemove(__int64 a1, __int64 a2, __int64 a3)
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
    return PciBeginStateTransition(a3, 0LL);
  return 0LL;
}
