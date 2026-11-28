/*
 * XREFs of PciFpbResourceDescriptorSetRange @ 0x1C005D164
 * Callers:
 *     PciFpbPdoSetResourceDescriptor @ 0x1C001A1F0 (PciFpbPdoSetResourceDescriptor.c)
 *     PciFpbReleaseBusNumberRange @ 0x1C005CEB8 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpChangeBusNumberRange @ 0x1C005D444 (PciFpbpChangeBusNumberRange.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C005D980 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbAddMemoryRange @ 0x1C005DB70 (PciFpbAddMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x1C005DD54 (PciFpbDeleteMemoryRange.c)
 */

__int64 __fastcall PciFpbResourceDescriptorSetRange(_DWORD *a1, ULONG a2, int a3, char a4)
{
  _DWORD *v4; // rcx
  _RTL_BITMAP *v6; // rcx
  ULONG v7; // r8d

  if ( *a1 == 1 )
  {
    v6 = (_RTL_BITMAP *)(a1 + 2);
    v7 = a3 - a2 + 1;
    if ( a4 )
      RtlClearBits(v6, a2, v7);
    else
      RtlSetBits(v6, a2, v7);
    return 0LL;
  }
  else if ( (unsigned int)(*a1 - 2) > 1 )
  {
    return 3221225473LL;
  }
  else
  {
    v4 = a1 + 2;
    if ( a4 )
      return PciFpbAddMemoryRange(v4);
    else
      return PciFpbDeleteMemoryRange(v4);
  }
}
