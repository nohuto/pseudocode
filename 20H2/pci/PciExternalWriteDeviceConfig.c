/*
 * XREFs of PciExternalWriteDeviceConfig @ 0x1C000C790
 * Callers:
 *     PciBusInterface_SetBusData @ 0x1C000CC20 (PciBusInterface_SetBusData.c)
 *     PciWriteDeviceSpace @ 0x1C001B5E0 (PciWriteDeviceSpace.c)
 * Callees:
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C000B8F0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     PciVerifierRetrieveFailureData @ 0x1C00111B0 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0011388 (WPP_RECORDER_SF_qDD.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012DE0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0012E00 (memmove.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001B6E4 (WPP_RECORDER_SF_DDDDDD_ea_1C001B6E4.c)
 */

__int64 __fastcall PciExternalWriteDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int Size)
{
  unsigned int v5; // r13d
  ULONG_PTR v6; // rbx
  unsigned int v8; // eax
  unsigned int v9; // r14d
  __int64 v10; // rdx
  char *v11; // r8
  unsigned int v12; // eax
  bool v13; // cc
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  int Default; // eax
  int v18; // edx
  __int64 FailureData; // rax
  unsigned __int8 CurrentIrql; // r12
  char *v22; // r15
  bool v23; // cc
  unsigned int v24; // r8d
  unsigned int v25; // eax
  __int64 v26; // r8
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-78h]
  __int64 v28; // [rsp+28h] [rbp-70h]
  const char *v29; // [rsp+30h] [rbp-68h]

  v5 = 4096;
  v6 = a4;
  v8 = 4096;
  if ( (*(_DWORD *)(a1 + 1400) & 0x10000) == 0 )
    v8 = 256;
  v9 = a4 + Size;
  if ( a4 + Size > v8 )
    return 3221225488LL;
  if ( PciIsDeviceConfigSpaceUnavailable(a1) || (*(_QWORD *)(*(_QWORD *)(a1 + 144) + 728LL) & 0x4000000000LL) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        v10,
        6,
        15,
        (__int64)&WPP_e806777088683995918c1fbaf8c269d6_Traceguids,
        a1,
        v6,
        Size);
    }
    return 3221225488LL;
  }
  LOBYTE(v10) = 0;
  if ( *(_BYTE *)(a1 + 48) )
  {
    if ( *(_BYTE *)(a1 + 48) == 1 )
    {
      v14 = v9 - 1;
      if ( ((unsigned int)v6 < 0x10 && v14 < 0x10 || (unsigned int)v6 >= 0x18)
        && ((unsigned int)v6 < 0x18 && v14 < 0x18 || (unsigned int)v6 >= 0x1B)
        && ((unsigned int)v6 < 0x1C && v14 < 0x1C || (unsigned int)v6 >= 0x1E)
        && ((unsigned int)v6 < 0x20 && v14 < 0x20 || (unsigned int)v6 >= 0x34)
        && ((unsigned int)v6 < 0x38 && v14 < 0x38 || (unsigned int)v6 >= 0x3C) )
      {
        if ( (unsigned int)v6 < 0x3E && v14 < 0x3E )
          goto LABEL_44;
        v13 = (unsigned int)v6 <= 0x3F;
        goto LABEL_42;
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 48) != 2 )
        goto LABEL_44;
      v12 = v9 - 1;
      if ( ((unsigned int)v6 < 0x10 && v12 < 0x10 || (unsigned int)v6 >= 0x14)
        && ((unsigned int)v6 < 0x18 && v12 < 0x18 || (unsigned int)v6 >= 0x1B) )
      {
        if ( (unsigned int)v6 < 0x1C && v12 < 0x1C )
          goto LABEL_44;
        v13 = (unsigned int)v6 <= 0x3B;
LABEL_42:
        if ( !v13 )
          goto LABEL_44;
      }
    }
  }
  else
  {
    v15 = v9 - 1;
    if ( (unsigned int)v6 < 0x10 && v15 < 0x10 || (unsigned int)v6 >= 0x28 )
    {
      if ( (unsigned int)v6 < 0x30 && v15 < 0x30 )
        goto LABEL_44;
      v13 = (unsigned int)v6 <= 0x33;
      goto LABEL_42;
    }
  }
  LOBYTE(v10) = 1;
LABEL_44:
  v16 = *(unsigned __int8 *)(a1 + 51);
  if ( (_BYTE)v16 && (unsigned int)v6 <= v16 + 7 && v9 > v16 || (_BYTE)v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v10);
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_qDD(Default, v18, 7, 16, (__int64)&WPP_e806777088683995918c1fbaf8c269d6_Traceguids, a1, v6, Size);
    }
    FailureData = PciVerifierRetrieveFailureData(3LL);
    if ( !FailureData )
      return 3221225626LL;
    v29 = "%DevObj%Ulong%Ulong";
    v28 = *(_QWORD *)(FailureData + 16);
    Timeout = (PLARGE_INTEGER)(FailureData + 8);
    VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, 3LL, *(unsigned int *)(FailureData + 4));
    v11 = a3;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v22 = v11;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v22 = (char *)&PciConfigDoubleBuffer + v6;
    memmove((char *)&PciConfigDoubleBuffer + v6, a3, Size);
  }
  if ( !*(_BYTE *)(a1 + 49) )
    goto LABEL_63;
  v23 = (unsigned int)v6 <= 0x3C;
  if ( (unsigned int)v6 >= 0x3C )
    goto LABEL_61;
  if ( v9 - 1 >= 0x3C )
  {
    v23 = (unsigned int)v6 <= 0x3C;
LABEL_61:
    if ( v23 )
      v22[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 1084);
  }
LABEL_63:
  v24 = a2
      + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 28)))));
  v25 = v24 >> 8;
  v26 = (32
       * (((_BYTE)a2
         + ((*(_DWORD *)(a1 + 32) >> 5) & 7 | (unsigned __int8)(8
                                                              * (*(_BYTE *)(a1 + 32) & 0x1F | (32 * *(_WORD *)(a1 + 28)))))) & 7)) | (unsigned int)((unsigned __int8)v24 >> 3);
  if ( (*(_DWORD *)(a1 + 1400) & 0x10000) == 0 )
    v5 = 256;
  if ( v9 <= v5 )
  {
    LODWORD(v28) = Size;
    LODWORD(Timeout) = v6;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *, PLARGE_INTEGER, __int64, const char *))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
           (unsigned __int16)v25,
           v26,
           v22,
           Timeout,
           v28,
           v29) != Size )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v6, 0LL);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), *(_DWORD *)(a1 + 32) & 0x1F, v26, 12);
  }
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
