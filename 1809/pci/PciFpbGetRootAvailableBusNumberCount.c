/*
 * XREFs of PciFpbGetRootAvailableBusNumberCount @ 0x1C001A434
 * Callers:
 *     PciFpbpComputeAverageBusNumberForChildrenBridge @ 0x1C005B828 (PciFpbpComputeAverageBusNumberForChildrenBridge.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbGetRootAvailableBusNumberCount(_DWORD *a1)
{
  if ( (a1[50] & 2) != 0 )
    return (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 248LL)
         - (unsigned int)(unsigned __int8)*(_DWORD *)(*(_QWORD *)a1 + 244LL)
         + 1;
  else
    return 0LL;
}
