/*
 * XREFs of PciIommuBusInterface_GetDeviceId @ 0x1C000AA80
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePathFindPathCallback @ 0x1C000D270 (PciWalkDevicePathFindPathCallback.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceId(__int64 *a1, unsigned __int64 a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  __int64 result; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int16 v16; // r8
  __int16 v17; // ax
  __int64 v18; // r9
  __int64 v19; // rsi
  _DWORD v20[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v21; // [rsp+28h] [rbp-10h]

  if ( KeGetCurrentIrql() )
    return 3221225488LL;
  v8 = *a1;
  v9 = 1;
  if ( !*a1 )
    return 3221225485LL;
  v10 = *(_QWORD *)(v8 + 128);
  while ( *(_QWORD *)(v10 + 144) )
  {
    v10 = *(_QWORD *)(v10 + 104);
    ++v9;
  }
  v11 = (unsigned int)(2 * v9) + 24LL;
  if ( a2 >= v11 )
  {
    v13 = *(unsigned int *)(v8 + 32);
    v14 = *(_DWORD *)(v8 + 32) >> 5;
    LOBYTE(v14) = v14 & 7;
    if ( (*(_QWORD *)(v8 + 1384) & 0x2000000000LL) != 0 )
    {
      LOBYTE(v13) = v13 & 0x1F;
      LOBYTE(v14) = VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(
                      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v8 + 120) + 8LL) + 8LL),
                      *(unsigned __int8 *)(v8 + 28),
                      v13,
                      v14);
      if ( (_BYTE)v14 == 0xFF )
        LOBYTE(v14) = (*(_DWORD *)(*a1 + 32) >> 5) & 7;
    }
    *(_DWORD *)a3 = 1;
    v15 = (unsigned int)(v9 - 1);
    v16 = (unsigned __int8)v14 << 8;
    *(_WORD *)(a3 + 12) = (unsigned __int8)v14 | (unsigned __int16)(8
                                                                  * ((32 * *(_WORD *)(*a1 + 28)) | *(_WORD *)(*a1 + 32) & 0x1F));
    *(_WORD *)(a3 + 8) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*a1 + 120) + 8LL) + 8LL);
    v17 = (*(_WORD *)(a3 + 10) ^ (8 * v9)) & 0xF8;
    *(_QWORD *)(a3 + 16) = a3 + 24;
    *(_WORD *)(a3 + 10) ^= v17;
    v18 = *a1;
    *(_WORD *)(a3 + 24 + 2 * v15) = v16 | *(_BYTE *)(*a1 + 32) & 0x1F;
    if ( v9 == 1 )
    {
      *(_BYTE *)(a3 + 11) = *(_BYTE *)(v18 + 28);
    }
    else
    {
      v19 = *(_QWORD *)(v18 + 128);
      v20[0] = v15;
      v20[1] = 1;
      v21 = a3;
      while ( *(_QWORD *)(v19 + 144) )
      {
        result = PciWalkDevicePathFindPathCallback(v19, v20);
        if ( (int)result < 0 )
          goto LABEL_7;
        v19 = *(_QWORD *)(v19 + 104);
      }
    }
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
LABEL_7:
  if ( a4 )
    *a4 = v11;
  return result;
}
