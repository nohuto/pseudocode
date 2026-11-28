/*
 * XREFs of PciBusInterface_GetBusData @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfigEx @ 0x1C0001280 (PciReadDeviceConfigEx.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00013F0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciVerifierRetrieveFailureData @ 0x1C000B578 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C000B59C (WPP_RECORDER_SF_qDD.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciReadRomImage @ 0x1C0061020 (PciReadRomImage.c)
 */

__int64 __fastcall PciBusInterface_GetBusData(__int64 a1, __int64 a2, char *a3, unsigned int a4, size_t Size)
{
  size_t v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // r14
  __int64 v9; // r9
  unsigned int v11; // r13d
  __int64 FailureData; // rax
  int v13; // r9d
  unsigned int v14; // eax
  int v15; // edx
  unsigned __int8 CurrentIrql; // r15
  char *v18; // rbx
  bool v19; // cc
  unsigned int v20; // [rsp+98h] [rbp+20h] BYREF

  v5 = (unsigned int)Size;
  v6 = 0;
  v7 = a4;
  v9 = (unsigned int)a2;
  v20 = 0;
  v11 = v7 + Size;
  if ( (int)v7 + (int)Size < (unsigned int)v7 )
    return v6;
  if ( !(_DWORD)a2 )
    goto LABEL_6;
  if ( (_DWORD)a2 == 1382638416 )
  {
    v20 = Size;
    PciReadRomImage(a1, 1382638416, (_DWORD)a3, a2, (__int64)&v20);
    return v20;
  }
  FailureData = PciVerifierRetrieveFailureData(4LL, a2, a3, (unsigned int)a2);
  if ( !FailureData )
    return v6;
  VfFailDeviceNode(
    *(_QWORD *)(a1 + 112),
    246LL,
    4LL,
    *(unsigned int *)(FailureData + 4),
    FailureData + 8,
    *(_QWORD *)(FailureData + 16),
    "%DevObj%Ulong",
    *(_QWORD *)(a1 + 112),
    v13);
LABEL_6:
  v14 = 4096;
  if ( (*(_DWORD *)(a1 + 1384) & 0x10000) == 0 )
    v14 = 256;
  if ( v11 > v14 )
    return v6;
  if ( (unsigned __int8)PciIsDeviceConfigSpaceUnavailable(a1, a2, a3, v9) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_qDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
          v15,
          6,
          14,
          (__int64)&WPP_8ee9be5221c737e20957ce7c8fa7622f_Traceguids,
          a1,
          v7,
          v5);
      }
      v6 = v20;
    }
    memset(a3, 255, v5);
    return v6;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v18 = a3;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v18 = (char *)&PciConfigDoubleBuffer + v7;
  }
  PciReadDeviceConfigEx(a1, 0LL, v18, (unsigned int)v7, v5);
  if ( !*(_BYTE *)(a1 + 49) )
    goto LABEL_26;
  v19 = (unsigned int)v7 <= 0x3C;
  if ( (unsigned int)v7 >= 0x3C )
    goto LABEL_24;
  if ( v11 - 1 >= 0x3C )
  {
    v19 = (unsigned int)v7 <= 0x3C;
LABEL_24:
    if ( v19 )
      v18[(unsigned int)(60 - v7)] = *(_BYTE *)(a1 + 892);
  }
LABEL_26:
  if ( CurrentIrql < 2u )
  {
    memmove(a3, (char *)&PciConfigDoubleBuffer + v7, v5);
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v5;
}
