/*
 * XREFs of PciReadSlotIdData @ 0x1C0003130
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciUpdateSaveRestoreData @ 0x1C0009F6C (PciUpdateSaveRestoreData.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000D7C0 (PciPowerUpDeviceTimerCallback.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00196E8 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0019AB8 (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C002039C (ExpressSaveTphRequesterCapability.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 *     PciBuildCurrentResourceList @ 0x1C003C700 (PciBuildCurrentResourceList.c)
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0047EE0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Eject @ 0x1C00597F0 (PciDevice_Eject.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciReadSlotIdData(__int64 a1, unsigned int a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  __int64 v6; // rax
  unsigned __int8 v8; // dl
  unsigned int v9; // r14d
  unsigned int v10; // ecx
  ULONG_PTR v11; // rbp
  char v12; // al
  _WORD *v13; // r9
  unsigned int v14; // ebp
  unsigned int v15; // ecx
  _WORD *v16; // r9
  unsigned int v17; // ebp
  unsigned __int8 v18; // [rsp+70h] [rbp+8h] BYREF
  __int16 v19; // [rsp+80h] [rbp+18h] BYREF
  char v20; // [rsp+88h] [rbp+20h] BYREF

  v3 = a2;
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = 0;
  *(_WORD *)(a3 + 12) = 0;
  v6 = *(_QWORD *)(a1 + 136);
  v19 = 0;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, int))(*(_QWORD *)(v6 + 32) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(v6 + 32) + 8LL),
         *(unsigned int *)(a1 + 292),
         a2,
         a3,
         0,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, 0LL, 1uLL);
  if ( (unsigned __int16)(*(_WORD *)a3 - 1) > 0xFFFDu )
    return 3221225664LL;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 292),
         (unsigned int)v3,
         a3 + 2,
         2,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, 2uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 292),
         (unsigned int)v3,
         a3 + 4,
         8,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, 8uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 292),
         (unsigned int)v3,
         a3 + 5,
         9,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, 9uLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 292),
         (unsigned int)v3,
         a3 + 6,
         10,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, 0xAuLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 292),
         (unsigned int)v3,
         a3 + 7,
         11,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, 0xBuLL, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                             + 32LL)
                                                                                 + 32LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 292),
         (unsigned int)v3,
         a3 + 12,
         14,
         1) != 1 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, 0xEuLL, 1uLL);
  switch ( *(_BYTE *)(a3 + 12) & 0x7F )
  {
    case 0:
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 292),
             (unsigned int)v3,
             a3 + 8,
             44,
             2) != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, 0x2CuLL, 1uLL);
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 292),
             (unsigned int)v3,
             a3 + 10,
             46,
             2) != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, 0x2EuLL, 1uLL);
      return 0LL;
    case 1:
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136)
                                                                                                + 32LL)
                                                                                    + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 292),
             (unsigned int)v3,
             &v20,
             6,
             2) != 2 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, 6uLL, 1uLL);
      if ( (v20 & 0x10) == 0 )
        return 0LL;
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                               + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
             *(unsigned int *)(a1 + 292),
             (unsigned int)v3,
             &v18,
             52,
             1) != 1 )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, 0x34uLL, 1uLL);
      v8 = v18;
      if ( !v18 )
        return 0LL;
      v9 = 4096;
      while ( v8 >= 0x40u && (v8 & 3) == 0 && v8 != 0xFF )
      {
        v10 = 256;
        v11 = v8;
        if ( (*(_BYTE *)(a1 + 728) & 0x10) != 0 )
          v10 = 4096;
        if ( (unsigned int)v8 + 2 > v10 )
        {
          v12 = -1;
          v19 = -1;
        }
        else
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                              + 32LL))(
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                 *(unsigned int *)(a1 + 292),
                 (unsigned int)v3,
                 &v19,
                 v8,
                 2) != 2 )
            KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, v11, 1uLL);
          v12 = v19;
          v8 = v18;
        }
        if ( v12 == 13 )
        {
          v13 = (_WORD *)(a3 + 8);
          v14 = v8 + 4;
          if ( (*(_BYTE *)(a1 + 728) & 0x10) != 0 )
            v15 = 4096;
          else
            v15 = 256;
          if ( (unsigned int)v8 + 6 > v15 )
          {
            *v13 = -1;
          }
          else
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                   *(unsigned int *)(a1 + 292),
                   (unsigned int)v3,
                   v13,
                   v14,
                   2) != 2 )
              KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, v14, 1uLL);
            v8 = v18;
          }
          v16 = (_WORD *)(a3 + 10);
          v17 = v8 + 6;
          if ( (*(_BYTE *)(a1 + 728) & 0x10) == 0 )
            v9 = 256;
          if ( (unsigned int)v8 + 8 > v9 )
          {
            *v16 = -1;
          }
          else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _WORD *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
                      *(unsigned int *)(a1 + 292),
                      (unsigned int)v3,
                      v16,
                      v17,
                      2) != 2 )
          {
            KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v3, v17, 1uLL);
          }
          return 0LL;
        }
        v8 = HIBYTE(v19);
        v18 = HIBYTE(v19);
        if ( !HIBYTE(v19) )
          return 0LL;
      }
      break;
    case 2:
      PciReadSlotConfig(a1, v3, (void *)(a3 + 8), 0x40u, 2u);
      PciReadSlotConfig(a1, v3, (void *)(a3 + 10), 0x42u, 2u);
      return 0LL;
  }
  return 3221225862LL;
}
