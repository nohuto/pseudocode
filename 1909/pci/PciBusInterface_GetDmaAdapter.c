/*
 * XREFs of PciBusInterface_GetDmaAdapter @ 0x1C0050590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _DMA_ADAPTER *__fastcall PciBusInterface_GetDmaAdapter(__int64 a1, __int64 a2, ULONG *a3)
{
  ULONG *v4; // rsi
  __int64 v5; // rdi
  __int64 v7; // r9

  v4 = a3;
  v5 = a2;
  if ( (*(_QWORD *)(a1 + 1384) & 0x4000000000LL) != 0 )
  {
    LOBYTE(a2) = *(_BYTE *)(a1 + 28);
    LOBYTE(a3) = *(_BYTE *)(a1 + 32) & 0x1F;
    v7 = *(_DWORD *)(a1 + 32) >> 5;
    LOBYTE(v7) = v7 & 7;
    if ( (unsigned __int8)VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(
                            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL) + 8LL),
                            a2,
                            a3,
                            v7) == 0xFF )
      return 0LL;
  }
  if ( *(_DWORD *)(v5 + 20) == 5 )
    *(_DWORD *)(v5 + 12) = *(_DWORD *)(a1 + 28);
  return IoGetDmaAdapter(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 128) + 280LL), (struct _DEVICE_DESCRIPTION *)v5, v4);
}
