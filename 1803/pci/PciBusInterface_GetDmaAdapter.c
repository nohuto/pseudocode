/*
 * XREFs of PciBusInterface_GetDmaAdapter @ 0x1C0047310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _DMA_ADAPTER *__fastcall PciBusInterface_GetDmaAdapter(__int64 a1, __int64 a2, ULONG *a3)
{
  __int64 v5; // rdi
  __int64 v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r9

  v5 = a2;
  if ( (*(_QWORD *)(a1 + 1328) & 0x4000000000LL) != 0 )
  {
    v7 = *(unsigned int *)(a1 + 28);
    v8 = v7;
    LOBYTE(v7) = v7 & 0x1F;
    LOBYTE(a2) = *(_BYTE *)(a1 + 24);
    v9 = v8 >> 5;
    LOBYTE(v9) = v9 & 7;
    if ( (unsigned __int8)VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(
                            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL) + 8LL),
                            a2,
                            v7,
                            v9) == 0xFF )
      return 0LL;
  }
  if ( *(_DWORD *)(v5 + 20) == 5 )
    *(_DWORD *)(v5 + 12) = *(_DWORD *)(a1 + 24);
  return IoGetDmaAdapter(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 80) + 232LL), (struct _DEVICE_DESCRIPTION *)v5, a3);
}
