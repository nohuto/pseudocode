/*
 * XREFs of PciExternalReadDeviceConfig @ 0x1C0001700
 * Callers:
 *     PciReadDeviceSpace @ 0x1C001A334 (PciReadDeviceSpace.c)
 * Callees:
 *     PciReadDeviceConfigEx @ 0x1C00018E0 (PciReadDeviceConfigEx.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C000BCB0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0010D68 (WPP_RECORDER_SF_qDD.c)
 *     memmove @ 0x1C00116C0 (memmove.c)
 *     memset @ 0x1C0011980 (memset.c)
 */

__int64 __fastcall PciExternalReadDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int Size)
{
  __int64 v6; // rdi
  unsigned int v8; // r13d
  int v9; // edx
  unsigned __int8 CurrentIrql; // r12
  char *v11; // r15
  bool v12; // cc

  v6 = a4;
  v8 = a4 + Size;
  if ( a4 + Size > ((*(_DWORD *)(a1 + 1400) & 0x10000) != 0LL ? 4096 : 256) )
    return 3221225488LL;
  if ( (unsigned __int8)PciIsDeviceConfigSpaceUnavailable()
    || (*(_QWORD *)(*(_QWORD *)(a1 + 144) + 728LL) & 0x4000000000LL) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        v9,
        6,
        14,
        (__int64)&WPP_e806777088683995918c1fbaf8c269d6_Traceguids,
        a1,
        v6,
        Size);
    }
    memset(a3, 255, Size);
    return 3221225488LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v11 = a3;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v11 = (char *)&PciConfigDoubleBuffer + v6;
  }
  PciReadDeviceConfigEx(a1, a2, v11, (unsigned int)v6, Size);
  if ( *(_BYTE *)(a1 + 49) )
  {
    v12 = (unsigned int)v6 <= 0x3C;
    if ( (unsigned int)v6 >= 0x3C )
      goto LABEL_11;
    if ( v8 - 1 >= 0x3C )
    {
      v12 = (unsigned int)v6 <= 0x3C;
LABEL_11:
      if ( v12 )
        v11[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 908);
    }
  }
  if ( CurrentIrql < 2u )
  {
    memmove(a3, (char *)&PciConfigDoubleBuffer + v6, Size);
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
