/*
 * XREFs of PciBusInterface_GetBusData @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfigEx @ 0x1C0001230 (PciReadDeviceConfigEx.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C0001310 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciVerifierRetrieveFailureData @ 0x1C00093EC (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0009410 (WPP_RECORDER_SF_qDD.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciReadRomImage @ 0x1C005EA3C (PciReadRomImage.c)
 */

__int64 __fastcall PciBusInterface_GetBusData(__int64 a1, __int64 a2, char *a3, unsigned int a4, size_t Size)
{
  size_t v5; // rdi
  __int64 v6; // rbx
  __int64 v8; // r9
  unsigned int v10; // r15d
  unsigned int v11; // eax
  int v12; // edx
  unsigned __int8 CurrentIrql; // bp
  __int64 v14; // r14
  char *v15; // r12
  int v16; // eax
  __int64 FailureData; // rax
  int v19; // r9d

  v5 = (unsigned int)Size;
  v6 = a4;
  v8 = (unsigned int)a2;
  v10 = v6 + Size;
  if ( (int)v6 + (int)Size < (unsigned int)v6 )
    return 0LL;
  if ( !(_DWORD)a2 )
    goto LABEL_3;
  if ( (_DWORD)a2 == 1382638416 )
  {
    PciReadRomImage(a1, 1382638416, (_DWORD)a3, 1382638416, (__int64)&Size);
    return (unsigned int)Size;
  }
  FailureData = PciVerifierRetrieveFailureData(4LL);
  if ( !FailureData )
    return 0LL;
  VfFailDeviceNode(
    *(_QWORD *)(a1 + 64),
    246LL,
    4LL,
    *(unsigned int *)(FailureData + 4),
    FailureData + 8,
    *(_QWORD *)(FailureData + 16),
    "%DevObj%Ulong",
    *(_QWORD *)(a1 + 64),
    v19);
LABEL_3:
  v11 = 4096;
  if ( (*(_DWORD *)(a1 + 1336) & 0x10000) == 0 )
    v11 = 256;
  if ( v10 <= v11 )
  {
    if ( !(unsigned __int8)PciIsDeviceConfigSpaceUnavailable(a1, a2, a3, v8) )
    {
      CurrentIrql = KeGetCurrentIrql();
      v14 = v6;
      if ( CurrentIrql < 2u )
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
        v15 = (char *)&PciConfigDoubleBuffer + v6;
      }
      else
      {
        v15 = a3;
      }
      PciReadDeviceConfigEx(a1, 0LL, v15, (unsigned int)v6, v5);
      if ( *(_BYTE *)(a1 + 45) && ((unsigned int)v6 >= 0x3C || v10 - 1 >= 0x3C) && (unsigned int)v6 <= 0x3C )
      {
        v14 = v6;
        v15[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 844);
      }
      if ( CurrentIrql < 2u )
      {
        memmove(a3, (char *)&PciConfigDoubleBuffer + v14, v5);
        KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
        KeLeaveCriticalRegion();
      }
      v16 = 0;
      goto LABEL_16;
    }
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
      v12,
      6,
      14,
      (__int64)&WPP_81f9f4fedac13cc5a3d0c1c44dd50940_Traceguids,
      a1,
      v6,
      v5);
    memset(a3, 255, v5);
  }
  v16 = -1073741808;
LABEL_16:
  if ( v16 < 0 )
    LODWORD(v5) = 0;
  return (unsigned int)v5;
}
