/*
 * XREFs of PciReadDeviceConfigEx @ 0x1C0001280
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciExternalReadDeviceConfig @ 0x1C0001580 (PciExternalReadDeviceConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016958 (WPP_RECORDER_SF_DDDDDD_ea_1C0016958.c)
 */

void *__fastcall PciReadDeviceConfigEx(__int64 a1, unsigned __int16 a2, void *a3, unsigned int a4, unsigned int Size)
{
  ULONG_PTR v7; // rsi
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // r8
  void *result; // rax

  v7 = a4;
  v8 = a2
     + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 28)))));
  v9 = 4096;
  v10 = 32
      * (((_BYTE)a2
        + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (unsigned __int8)(8
                                                             * (*(_BYTE *)(a1 + 32) & 0x1F | (32 * *(_WORD *)(a1 + 28)))))) & 7);
  v11 = (unsigned __int16)(v8 >> 8);
  v12 = v10 | (unsigned int)((unsigned __int8)v8 >> 3);
  if ( (*(_DWORD *)(a1 + 1384) & 0x10000) == 0 )
    v9 = 256;
  if ( a4 + Size <= v9 )
  {
    result = (void *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 32LL))(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
                       v11,
                       v12,
                       a3,
                       a4,
                       Size);
    if ( (_DWORD)result != Size )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 1uLL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), *(_DWORD *)(a1 + 32) & 0x1F, v12, 10);
    return memset(a3, 255, Size);
  }
  return result;
}
