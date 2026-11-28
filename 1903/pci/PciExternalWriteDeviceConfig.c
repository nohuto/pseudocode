/*
 * XREFs of PciExternalWriteDeviceConfig @ 0x1C000B0E0
 * Callers:
 *     PciBusInterface_SetBusData @ 0x1C000B060 (PciBusInterface_SetBusData.c)
 *     PciWriteDeviceSpace @ 0x1C0016858 (PciWriteDeviceSpace.c)
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x1C000B588 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C000B5AC (WPP_RECORDER_SF_qDD.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016958 (WPP_RECORDER_SF_DDDDDD_ea_1C0016958.c)
 */

__int64 __fastcall PciExternalWriteDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        __int64 a4,
        unsigned int Size)
{
  unsigned __int64 v6; // rcx
  unsigned int v7; // r13d
  ULONG_PTR v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // r14d
  __int64 v12; // rax
  unsigned int v14; // eax
  bool v15; // cc
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned __int8 v18; // al
  int Default; // eax
  int v20; // edx
  __int64 FailureData; // rax
  unsigned __int8 CurrentIrql; // r12
  char *v23; // r15
  bool v24; // cc
  unsigned int v25; // r8d
  unsigned int v26; // eax
  __int64 v27; // r8
  char *Src; // [rsp+B0h] [rbp+18h]

  Src = a3;
  v6 = *(_QWORD *)(a1 + 1384);
  v7 = 4096;
  v8 = (unsigned int)a4;
  v9 = 4096;
  v10 = 256LL;
  if ( (v6 & 0x10000) == 0 )
    v9 = 256;
  v11 = a4 + Size;
  if ( (unsigned int)a4 + Size > v9 )
    return 3221225488LL;
  if ( *(_DWORD *)(a1 + 1132) == 3 && *(_DWORD *)(a1 + 1080) == 4 )
  {
    v12 = *(_QWORD *)(a1 + 128);
    if ( *(_QWORD *)(v12 + 144) )
    {
      if ( (*(_DWORD *)(v12 + 728) & 0x100LL) == 0 )
        goto LABEL_11;
    }
    else if ( ((v6 >> 29) & 1) != 0 )
    {
      goto LABEL_11;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 728LL) & 0x40000000) != 0 )
  {
LABEL_11:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
        v10,
        6,
        15,
        (__int64)&WPP_8ee9be5221c737e20957ce7c8fa7622f_Traceguids,
        a1,
        a4,
        Size);
    }
    return 3221225488LL;
  }
  LOBYTE(v10) = 0;
  if ( *(_BYTE *)(a1 + 48) )
  {
    if ( *(_BYTE *)(a1 + 48) == 1 )
    {
      v16 = v11 - 1;
      if ( ((unsigned int)a4 < 0x10 && v16 < 0x10 || (unsigned int)a4 >= 0x18)
        && ((unsigned int)a4 < 0x18 && v16 < 0x18 || (unsigned int)a4 >= 0x1B)
        && ((unsigned int)a4 < 0x1C && v16 < 0x1C || (unsigned int)a4 >= 0x1E)
        && ((unsigned int)a4 < 0x20 && v16 < 0x20 || (unsigned int)a4 >= 0x34)
        && ((unsigned int)a4 < 0x38 && v16 < 0x38 || (unsigned int)a4 >= 0x3C) )
      {
        if ( (unsigned int)a4 < 0x3E && v16 < 0x3E )
          goto LABEL_53;
        v15 = (unsigned int)a4 <= 0x3F;
        goto LABEL_51;
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 48) != 2 )
        goto LABEL_53;
      v14 = v11 - 1;
      if ( ((unsigned int)a4 < 0x10 && v14 < 0x10 || (unsigned int)a4 >= 0x14)
        && ((unsigned int)a4 < 0x18 && v14 < 0x18 || (unsigned int)a4 >= 0x1B) )
      {
        if ( (unsigned int)a4 < 0x1C && v14 < 0x1C )
          goto LABEL_53;
        v15 = (unsigned int)a4 <= 0x3B;
LABEL_51:
        if ( !v15 )
          goto LABEL_53;
      }
    }
  }
  else
  {
    v17 = v11 - 1;
    if ( (unsigned int)a4 < 0x10 && v17 < 0x10 || (unsigned int)a4 >= 0x28 )
    {
      if ( (unsigned int)a4 < 0x30 && v17 < 0x30 )
        goto LABEL_53;
      v15 = (unsigned int)a4 <= 0x33;
      goto LABEL_51;
    }
  }
  LOBYTE(v10) = 1;
LABEL_53:
  v18 = *(_BYTE *)(a1 + 51);
  if ( v18 && (unsigned int)a4 <= (unsigned int)v18 + 7 && v11 > v18 || (_BYTE)v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v10);
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_qDD(Default, v20, 7, 16, (__int64)&WPP_8ee9be5221c737e20957ce7c8fa7622f_Traceguids, a1, v8, Size);
    }
    FailureData = PciVerifierRetrieveFailureData(3LL, v10, a3, a4);
    if ( !FailureData )
      return 3221225626LL;
    VfFailDeviceNode(
      *(_QWORD *)(a1 + 112),
      246LL,
      3LL,
      *(unsigned int *)(FailureData + 4),
      FailureData + 8,
      *(_QWORD *)(FailureData + 16),
      "%DevObj%Ulong%Ulong",
      *(_QWORD *)(a1 + 112),
      v8,
      Size);
    a3 = Src;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v23 = a3;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v23 = (char *)&PciConfigDoubleBuffer + v8;
    memmove((char *)&PciConfigDoubleBuffer + v8, Src, Size);
  }
  if ( *(_BYTE *)(a1 + 49) )
  {
    v24 = (unsigned int)v8 <= 0x3C;
    if ( (unsigned int)v8 >= 0x3C )
      goto LABEL_70;
    if ( v11 - 1 >= 0x3C )
    {
      v24 = (unsigned int)v8 <= 0x3C;
LABEL_70:
      if ( v24 )
        v23[(unsigned int)(60 - v8)] = *(_BYTE *)(a1 + 1068);
    }
  }
  v25 = a2
      + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 28)))));
  v26 = v25 >> 8;
  v27 = (32
       * (((_BYTE)a2
         + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (unsigned __int8)(8
                                                              * (*(_BYTE *)(a1 + 32) & 0x1F | (32 * *(_WORD *)(a1 + 28)))))) & 7)) | (unsigned int)((unsigned __int8)v25 >> 3);
  if ( (*(_DWORD *)(a1 + 1384) & 0x10000) == 0 )
    v7 = 256;
  if ( v11 <= v7 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL)
                                                                                               + 40LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
           (unsigned __int16)v26,
           v27,
           v23,
           v8,
           Size) != Size )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v8, 0LL);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), *(_DWORD *)(a1 + 32) & 0x1F, v27, 12);
  }
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
