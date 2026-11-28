/*
 * XREFs of PciExternalWriteDeviceConfig @ 0x1C00091D0
 * Callers:
 *     PciBusInterface_SetBusData @ 0x1C0009150 (PciBusInterface_SetBusData.c)
 *     PciWriteDeviceSpace @ 0x1C0015B04 (PciWriteDeviceSpace.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00012F0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0009478 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C000949C (WPP_RECORDER_SF_qDD.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0015C00 (WPP_RECORDER_SF_DDDDDD_ea_1C0015C00.c)
 */

__int64 __fastcall PciExternalWriteDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int Size)
{
  unsigned int v5; // r15d
  ULONG_PTR v6; // rbx
  unsigned int v8; // eax
  unsigned int v10; // ebp
  int v11; // edx
  char v12; // dl
  unsigned int v13; // eax
  unsigned __int8 v14; // al
  unsigned __int8 CurrentIrql; // si
  char *v16; // r12
  bool v17; // cc
  int v18; // r8d
  int v19; // edx
  unsigned int v20; // eax
  int Default; // eax
  int v23; // edx
  __int64 FailureData; // rax
  unsigned int v25; // eax
  unsigned int v26; // eax

  v5 = 4096;
  v6 = a4;
  v8 = 4096;
  if ( (*(_DWORD *)(a1 + 1328) & 0x10000) == 0 )
    v8 = 256;
  v10 = a4 + Size;
  if ( a4 + Size > v8 )
    return 3221225488LL;
  if ( PciIsDeviceConfigSpaceUnavailable(a1) )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL),
      v11,
      6,
      15,
      (__int64)&WPP_81f9f4fedac13cc5a3d0c1c44dd50940_Traceguids,
      a1,
      v6,
      Size);
    return 3221225488LL;
  }
  v12 = 0;
  switch ( *(_BYTE *)(a1 + 44) )
  {
    case 0:
      v13 = v10 - 1;
      if ( ((unsigned int)v6 < 0x10 && v13 < 0x10 || (unsigned int)v6 >= 0x28)
        && ((unsigned int)v6 < 0x30 && v13 < 0x30 || (unsigned int)v6 > 0x33) )
      {
        break;
      }
LABEL_43:
      v12 = 1;
      break;
    case 1:
      v26 = v10 - 1;
      if ( ((unsigned int)v6 >= 0x10 || v26 >= 0x10) && (unsigned int)v6 < 0x18
        || ((unsigned int)v6 >= 0x18 || v26 >= 0x18) && (unsigned int)v6 < 0x1B
        || ((unsigned int)v6 >= 0x1C || v26 >= 0x1C) && (unsigned int)v6 < 0x1E
        || ((unsigned int)v6 >= 0x20 || v26 >= 0x20) && (unsigned int)v6 < 0x34
        || ((unsigned int)v6 >= 0x38 || v26 >= 0x38) && (unsigned int)v6 < 0x3C
        || ((unsigned int)v6 >= 0x3E || v26 >= 0x3E) && (unsigned int)v6 <= 0x3F )
      {
        goto LABEL_43;
      }
      break;
    case 2:
      v25 = v10 - 1;
      if ( ((unsigned int)v6 >= 0x10 || v25 >= 0x10) && (unsigned int)v6 < 0x14 )
        goto LABEL_43;
      if ( ((unsigned int)v6 >= 0x18 || v25 >= 0x18) && (unsigned int)v6 < 0x1B
        || ((unsigned int)v6 >= 0x1C || v25 >= 0x1C) && (unsigned int)v6 <= 0x3B )
      {
        goto LABEL_43;
      }
      break;
  }
  v14 = *(_BYTE *)(a1 + 47);
  if ( v14 && (unsigned int)v6 <= (unsigned int)v14 + 7 && v10 > v14 || v12 )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_qDD(Default, v23, 7, 16, (__int64)&WPP_81f9f4fedac13cc5a3d0c1c44dd50940_Traceguids, a1, v6, Size);
    FailureData = PciVerifierRetrieveFailureData(3LL);
    if ( !FailureData )
      return 3221225626LL;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 64),
      246LL,
      3LL,
      *(unsigned int *)(FailureData + 4),
      FailureData + 8,
      *(_QWORD *)(FailureData + 16),
      "%DevObj%Ulong%Ulong",
      *(_QWORD *)(a1 + 64),
      v6,
      Size);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v16 = (char *)&PciConfigDoubleBuffer + v6;
    memmove((char *)&PciConfigDoubleBuffer + v6, a3, Size);
  }
  else
  {
    v16 = a3;
  }
  if ( *(_BYTE *)(a1 + 45) )
  {
    v17 = (unsigned int)v6 <= 0x3C;
    if ( (unsigned int)v6 >= 0x3C )
      goto LABEL_17;
    if ( v10 - 1 >= 0x3C )
    {
      v17 = (unsigned int)v6 <= 0x3C;
LABEL_17:
      if ( v17 )
        v16[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 1020);
    }
  }
  v18 = *(_DWORD *)(a1 + 28) & 0x1F;
  v19 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
  if ( (*(_DWORD *)(a1 + 1328) & 0x10000) == 0 )
    v5 = 256;
  if ( v10 > v5 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL), v19, v18, 12);
  }
  else
  {
    v20 = a2 + (v19 | (8 * (v18 | (32 * *(unsigned __int16 *)(a1 + 24)))));
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                              + 40LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           (unsigned __int16)(v20 >> 8),
           (32 * (v20 & 7)) | ((unsigned __int8)v20 >> 3),
           v16,
           v6,
           Size) != Size )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 0LL);
  }
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
