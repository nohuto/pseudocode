/*
 * XREFs of PciProbeDeviceConfig @ 0x1C0009870
 * Callers:
 *     PciType0_GetRequirements @ 0x1C0003F30 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C0009500 (PciType1_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x1C001FCF0 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C001FF80 (PciType2_GetResources.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016634 (WPP_RECORDER_SF_DDDDDD_ea_1C0016634.c)
 */

__int64 __fastcall PciProbeDeviceConfig(__int64 a1, void *a2, void *a3, unsigned int a4, unsigned int Size)
{
  unsigned int v5; // esi
  ULONG_PTR v6; // r14
  unsigned int v7; // r10d
  unsigned int v11; // ebp
  size_t v12; // r12
  unsigned int v13; // r8d
  int v14; // edx
  int v15; // r8d
  unsigned int v16; // r11d
  int v17; // r8d
  __int64 result; // rax

  v5 = 4096;
  v6 = a4;
  v7 = 4096;
  if ( (*(_DWORD *)(a1 + 1336) & 0x10000) == 0 )
    v7 = 256;
  v11 = a4 + Size;
  if ( a4 + Size > v7 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL), *(_DWORD *)(a1 + 28) & 0x1F, (_DWORD)a3, 11);
    v12 = Size;
    memset(a2, 255, Size);
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           a2,
           a4,
           Size) != Size )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 1uLL);
    v12 = Size;
  }
  memset(a3, 255, v12);
  v13 = 4096;
  if ( (*(_DWORD *)(a1 + 1336) & 0x10000) == 0 )
    v13 = 256;
  if ( v11 > v13 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL), *(_DWORD *)(a1 + 28) & 0x1F, v13, 13);
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                                 + 40LL))(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
              *(unsigned int *)(a1 + 24),
              *(unsigned int *)(a1 + 28),
              a3,
              v6,
              Size) != Size )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 0LL);
  }
  v16 = 4096;
  if ( (*(_DWORD *)(a1 + 1336) & 0x10000) == 0 )
    v16 = 256;
  if ( v11 > v16 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL), v14, v15, 11);
    memset(a3, 255, v12);
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                                 + 32LL))(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
              *(unsigned int *)(a1 + 24),
              *(unsigned int *)(a1 + 28),
              a3,
              v6,
              Size) != Size )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 1uLL);
  }
  if ( (*(_DWORD *)(a1 + 1336) & 0x10000) == 0 )
    v5 = 256;
  if ( v11 > v5 )
    return WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL), *(_DWORD *)(a1 + 28) & 0x1F, v17, 13);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                           + 40LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 24),
             *(unsigned int *)(a1 + 28),
             a2,
             v6,
             Size);
  if ( (_DWORD)result != Size )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 0LL);
  return result;
}
