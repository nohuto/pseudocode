/*
 * XREFs of PciPreScanReadBridgeWindow @ 0x1C0047454
 * Callers:
 *     PciPreScanSubtree @ 0x1C0046940 (PciPreScanSubtree.c)
 * Callees:
 *     PciPreScanProbeBridgePrefetchWindowWorker @ 0x1C0006B80 (PciPreScanProbeBridgePrefetchWindowWorker.c)
 *     PciReadConfigRaw @ 0x1C0007BA0 (PciReadConfigRaw.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciPreScanProbeBridgePrefetchWindowCritical @ 0x1C001EBAC (PciPreScanProbeBridgePrefetchWindowCritical.c)
 */

__int64 __fastcall PciPreScanReadBridgeWindow(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  __int64 v9; // r14
  char v10; // al
  char v11; // cl
  __int64 result; // rax
  bool v13; // zf
  __int64 v14; // rax
  unsigned int v15; // eax
  $18E3EACC1E717291AA7C720ECCD5C45C v16; // rdx
  unsigned __int64 v17; // r8
  unsigned int v18; // ecx
  __int64 v19; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-59h]
  unsigned int v21; // [rsp+3Ch] [rbp-55h]
  char v22; // [rsp+40h] [rbp-51h]
  char v23; // [rsp+41h] [rbp-50h]
  char v24; // [rsp+42h] [rbp-4Fh]
  __int64 v25; // [rsp+48h] [rbp-49h]
  _BYTE v26[32]; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int16 v27; // [rsp+70h] [rbp-21h]
  unsigned __int16 v28; // [rsp+72h] [rbp-1Fh]
  unsigned __int16 v29; // [rsp+74h] [rbp-1Dh]
  unsigned __int16 v30; // [rsp+76h] [rbp-1Bh]
  int v31; // [rsp+78h] [rbp-19h]
  int v32; // [rsp+7Ch] [rbp-15h]

  if ( *(_BYTE *)(a1 + 140) || *(_BYTE *)(a1 + 128) )
    return 0LL;
  v9 = a1 + 144;
  memset((void *)(a1 + 144), 0, 0x20uLL);
  v19 = a2;
  v20 = a3;
  v21 = a4;
  v25 = a5;
  v24 = 0;
  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.Lock)
    && (v16 = WPP_MAIN_CB.DeviceQueue.1) != 0LL
    && *(_BYTE *)(a1 + 129)
    && (v17 = *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 + 12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock),
        *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.32 < v17) )
  {
    while ( 1 )
    {
      v18 = *(_DWORD *)(*(_QWORD *)&v16 + 4LL);
      if ( (unsigned __int16)(v18 >> 8) == *(unsigned __int16 *)(a1 + 60)
        && (unsigned __int8)v18 >= (unsigned int)*(unsigned __int8 *)(a1 + 63)
        && (unsigned __int8)v18 <= (unsigned int)*(unsigned __int8 *)(a1 + 64) )
      {
        break;
      }
      *(_QWORD *)&v16 += 12LL;
      if ( *(_QWORD *)&v16 >= v17 )
        goto LABEL_4;
    }
    v10 = 1;
  }
  else
  {
LABEL_4:
    v10 = 0;
  }
  v11 = *(_BYTE *)(a1 + 137);
  v23 = v11;
  v22 = v10;
  if ( v10 || v11 )
    result = PciPreScanProbeBridgePrefetchWindowCritical((ULONG_PTR)&v19);
  else
    result = PciPreScanProbeBridgePrefetchWindowWorker(0LL, (__int64)&v19);
  if ( (int)result >= 0 )
  {
    *(_BYTE *)(a1 + 139) = v24;
    PciReadConfigRaw(a2, a3, a4, (__int64)v26, 0, 64);
    if ( (v26[14] & 0x7F) != 1 )
      return 3221225488LL;
    if ( v27 <= v28 && v27 )
    {
      *(_DWORD *)v9 = v27 << 16;
      v15 = (v28 << 16) | 0xFFFFF;
      *(_DWORD *)(a1 + 148) = 0;
      *(_QWORD *)(a1 + 152) = v15;
    }
    else
    {
      *(_QWORD *)v9 = 0LL;
      *(_QWORD *)(v9 + 8) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 139)
      || ((*(_DWORD *)(a1 + 160) = (v29 << 16) & 0xFFF00000,
           v13 = (v29 & 1) == 0,
           *(_DWORD *)(a1 + 168) = (v30 << 16) | 0xFFFFF,
           v13)
        ? (*(_DWORD *)(a1 + 164) = 0, *(_DWORD *)(a1 + 172) = 0)
        : (*(_DWORD *)(a1 + 164) = v31, *(_DWORD *)(a1 + 172) = v32),
          (v14 = *(_QWORD *)(a1 + 160), v14 > *(_QWORD *)(a1 + 168)) || !v14) )
    {
      *(_QWORD *)(a1 + 160) = 0LL;
      *(_QWORD *)(a1 + 168) = 0LL;
    }
    return 0LL;
  }
  return result;
}
