/*
 * XREFs of PciIommuBusInterface_GetDeviceId @ 0x1C000E980
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePathFindPathCallback @ 0x1C00110C0 (PciWalkDevicePathFindPathCallback.c)
 *     PciIsDeviceUnderPcieToPciXBridge @ 0x1C0011E30 (PciIsDeviceUnderPcieToPciXBridge.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceId(__int64 *a1, unsigned __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 result; // rax
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  unsigned int v11; // edx
  unsigned __int8 SecurePciDeviceAlternateFunctionNumberForVtl0Dma; // bp
  __int64 v13; // r15
  int v14; // r12d
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rbx
  _DWORD v18[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+28h] [rbp-30h]

  if ( KeGetCurrentIrql() )
    return 3221225488LL;
  v7 = 1;
  v8 = *a1;
  if ( !*a1 )
    return 3221225485LL;
  v9 = *(_QWORD *)(v8 + 144);
  while ( *(_QWORD *)(v9 + 144) )
  {
    v9 = *(_QWORD *)(v9 + 104);
    ++v7;
  }
  v10 = (unsigned int)(2 * v7) + 24LL;
  if ( a2 >= v10 )
  {
    v11 = *(_DWORD *)(v8 + 32);
    SecurePciDeviceAlternateFunctionNumberForVtl0Dma = (v11 >> 5) & 7;
    if ( (*(_QWORD *)(v8 + 1400) & 0x2000000000LL) != 0 )
    {
      SecurePciDeviceAlternateFunctionNumberForVtl0Dma = VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(
                                                           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 8LL)
                                                                               + 8LL),
                                                           *(unsigned __int8 *)(v8 + 28),
                                                           v11 & 0x1F,
                                                           SecurePciDeviceAlternateFunctionNumberForVtl0Dma);
      if ( SecurePciDeviceAlternateFunctionNumberForVtl0Dma == 0xFF )
        SecurePciDeviceAlternateFunctionNumberForVtl0Dma = (*(_DWORD *)(v8 + 32) >> 5) & 7;
    }
    *(_DWORD *)a3 = 1;
    v13 = *(_QWORD *)(v8 + 144);
    v14 = SecurePciDeviceAlternateFunctionNumberForVtl0Dma | (8
                                                            * (*(_DWORD *)(v8 + 32) & 0x1F | (32
                                                                                            * (unsigned __int8)*(_DWORD *)(v8 + 28))));
    if ( v13 && *(_QWORD *)(v13 + 144) )
    {
      if ( (unsigned __int8)PciIsDeviceUnderPcieToPciXBridge(v8) )
      {
        *(_WORD *)(a3 + 4) |= 3u;
      }
      else
      {
        v15 = *(_QWORD *)(v13 + 144);
        if ( !*(_BYTE *)(v15 + 925) && !*(_BYTE *)(v15 + 924) )
        {
          *(_WORD *)(a3 + 4) |= 1u;
          LOWORD(v14) = (unsigned __int8)*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 280) + 64LL) + 28LL) << 8;
        }
      }
    }
    *(_WORD *)(a3 + 12) = v14;
    v16 = (unsigned int)(v7 - 1);
    *(_WORD *)(a3 + 8) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 8LL) + 8LL);
    *(_WORD *)(a3 + 14) = v7;
    *(_QWORD *)(a3 + 16) = a3 + 24;
    *(_WORD *)(a3 + 24 + 2 * v16) = (SecurePciDeviceAlternateFunctionNumberForVtl0Dma << 8) | *(_BYTE *)(v8 + 32) & 0x1F;
    if ( v7 == 1 )
    {
      *(_BYTE *)(a3 + 11) = *(_BYTE *)(v8 + 28);
    }
    else
    {
      v17 = *(_QWORD *)(v8 + 144);
      v18[0] = v16;
      v18[1] = 1;
      v19 = a3;
      while ( *(_QWORD *)(v17 + 144) )
      {
        result = PciWalkDevicePathFindPathCallback(v17, v18);
        if ( (int)result < 0 )
          goto LABEL_22;
        v17 = *(_QWORD *)(v17 + 104);
      }
    }
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
LABEL_22:
  if ( a4 )
    *a4 = v10;
  return result;
}
