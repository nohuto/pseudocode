/*
 * XREFs of PciFpbResourceDescriptorMaximumIndex @ 0x1C001A618
 * Callers:
 *     PciFpbpAllocateBusNumber @ 0x1C005B314 (PciFpbpAllocateBusNumber.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbResourceDescriptorMaximumIndex(_DWORD *a1)
{
  switch ( *a1 )
  {
    case 1:
      return 255LL;
    case 2:
      return 0xFFFFFFFFLL;
    case 3:
      return -1LL;
  }
  return 0LL;
}
