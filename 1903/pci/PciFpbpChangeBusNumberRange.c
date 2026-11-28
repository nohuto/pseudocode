/*
 * XREFs of PciFpbpChangeBusNumberRange @ 0x1C005D444
 * Callers:
 *     PciFpbAddBusNumberRangeToRoot @ 0x1C005C780 (PciFpbAddBusNumberRangeToRoot.c)
 *     PciFpbpAllocateBusNumber @ 0x1C005D1CC (PciFpbpAllocateBusNumber.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C005D554 (PciFpbpClearBusNumberDecodeUpstream.c)
 * Callees:
 *     PciFpbResourceDescriptorSetRange @ 0x1C005D164 (PciFpbResourceDescriptorSetRange.c)
 */

__int64 __fastcall PciFpbpChangeBusNumberRange(_DWORD *a1, ULONG a2, unsigned int a3, char a4)
{
  ULONG v9; // edi
  _RTL_BITMAP *v10; // rcx

  if ( a2 > a3 )
    return 3221225485LL;
  KeWaitForSingleObject(&WPP_MAIN_CB.DeviceQueue, Executive, 0, 0, 0LL);
  PciFpbResourceDescriptorSetRange(a1 + 8, a2, a3, a4);
  v9 = a3 - a2 + 1;
  v10 = (_RTL_BITMAP *)(**(_QWORD **)a1 + 304LL);
  if ( a4 )
  {
    RtlClearBits(v10, a2, v9);
    RtlClearBits((PRTL_BITMAP)(*(_QWORD *)(**(_QWORD **)a1 + 136LL) + 80LL), a2, v9);
  }
  else
  {
    RtlSetBits(v10, a2, v9);
    RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(**(_QWORD **)a1 + 136LL) + 80LL), a2, v9);
  }
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue, 0, 0);
  return 0LL;
}
