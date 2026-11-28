/*
 * XREFs of PciReadDeviceConfigEx @ 0x1C0001230
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciExternalReadDeviceConfig @ 0x1C0016224 (PciExternalReadDeviceConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016634 (WPP_RECORDER_SF_DDDDDD_ea_1C0016634.c)
 */

void *__fastcall PciReadDeviceConfigEx(__int64 a1, unsigned __int16 a2, void *a3, unsigned int a4, unsigned int Size)
{
  int v5; // r10d
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // edx
  ULONG_PTR v11; // rsi
  unsigned int v12; // eax
  void *result; // rax

  v5 = *(_DWORD *)(a1 + 28);
  v8 = v5 & 0x1F | (32 * *(unsigned __int16 *)(a1 + 24));
  v9 = a2;
  v10 = 4096;
  v11 = a4;
  v12 = v9 + (((unsigned __int8)v5 >> 5) | (8 * v8));
  if ( (*(_DWORD *)(a1 + 1336) & 0x10000) == 0 )
    v10 = 256;
  if ( a4 + Size > v10 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL), v10, (_DWORD)a3, 10);
    return memset(a3, 255, Size);
  }
  else
  {
    result = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 32LL))(
                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
                       (unsigned __int16)(v12 >> 8),
                       (32 * (v12 & 7)) | ((unsigned __int8)v12 >> 3),
                       a3,
                       a4,
                       Size);
    if ( (_DWORD)result != Size )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v11, 1uLL);
  }
  return result;
}
