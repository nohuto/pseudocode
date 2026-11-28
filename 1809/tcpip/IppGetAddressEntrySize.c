/*
 * XREFs of IppGetAddressEntrySize @ 0x1C008E754
 * Callers:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C008DFF8 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00B3858 (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressEntrySize(int a1)
{
  int v1; // ecx
  int v3; // ecx
  int v4; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return 216LL;
  v3 = v1 - 1;
  if ( !v3 )
    return 104LL;
  v4 = v3 - 1;
  if ( !v4 )
    return 224LL;
  if ( v4 == 1 )
    return 104LL;
  return 0LL;
}
