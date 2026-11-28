/*
 * XREFs of PciFpbCopyResourceDescriptor @ 0x1C0064E8C
 * Callers:
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C0065798 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C0065BD4 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbCopyMemoryRange @ 0x1C0065F28 (PciFpbCopyMemoryRange.c)
 */

__int64 __fastcall PciFpbCopyResourceDescriptor(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)a1 == 1 )
  {
    RtlCopyBitMap((PRTL_BITMAP)(a1 + 8), (PRTL_BITMAP)(a2 + 8), 0);
    return 0LL;
  }
  else if ( (unsigned int)(*(_DWORD *)a1 - 2) > 1 )
  {
    return 3221225485LL;
  }
  else
  {
    return PciFpbCopyMemoryRange(a1 + 8, a2 + 8);
  }
}
