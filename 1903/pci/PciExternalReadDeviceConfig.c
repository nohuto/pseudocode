/*
 * XREFs of PciExternalReadDeviceConfig @ 0x1C0001580
 * Callers:
 *     PciReadDeviceSpace @ 0x1C0016740 (PciReadDeviceSpace.c)
 * Callees:
 *     PciReadDeviceConfigEx @ 0x1C0001280 (PciReadDeviceConfigEx.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00013F0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C000B5AC (WPP_RECORDER_SF_qDD.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciExternalReadDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int Size)
{
  __int64 v6; // rbx
  unsigned int v8; // r13d
  int v10; // edx
  unsigned __int8 CurrentIrql; // r15
  char *v12; // r14
  bool v13; // cc

  v6 = a4;
  v8 = a4 + Size;
  if ( a4 + Size > ((*(_DWORD *)(a1 + 1384) & 0x10000) != 0LL ? 4096 : 256) )
    return 3221225488LL;
  if ( PciIsDeviceConfigSpaceUnavailable(a1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
        v10,
        6,
        14,
        (__int64)&WPP_8ee9be5221c737e20957ce7c8fa7622f_Traceguids,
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
    v12 = a3;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v12 = (char *)&PciConfigDoubleBuffer + v6;
  }
  PciReadDeviceConfigEx(a1, a2, v12, v6, Size);
  if ( *(_BYTE *)(a1 + 49) )
  {
    v13 = (unsigned int)v6 <= 0x3C;
    if ( (unsigned int)v6 >= 0x3C )
      goto LABEL_15;
    if ( v8 - 1 >= 0x3C )
    {
      v13 = (unsigned int)v6 <= 0x3C;
LABEL_15:
      if ( v13 )
        v12[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 892);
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
