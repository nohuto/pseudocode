/*
 * XREFs of PciExternalReadDeviceConfig @ 0x1C0015810
 * Callers:
 *     PciReadDeviceSpace @ 0x1C00159F0 (PciReadDeviceSpace.c)
 * Callees:
 *     PciReadDeviceConfigEx @ 0x1C0001210 (PciReadDeviceConfigEx.c)
 *     PciIsDeviceConfigSpaceUnavailable @ 0x1C00012F0 (PciIsDeviceConfigSpaceUnavailable.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C000949C (WPP_RECORDER_SF_qDD.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 *     memset @ 0x1C000C840 (memset.c)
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
  unsigned __int8 CurrentIrql; // r12
  __int64 v11; // rbx
  char *v12; // r15
  int v13; // [rsp+30h] [rbp-38h]

  v6 = a4;
  v8 = a4 + Size;
  if ( a4 + Size > ((*(_DWORD *)(a1 + 1328) & 0x10000) != 0LL ? 4096 : 256) )
    return 3221225488LL;
  if ( PciIsDeviceConfigSpaceUnavailable(a1) )
  {
    v13 = v6;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL),
      2u,
      6u,
      0xEu,
      (__int64)&WPP_81f9f4fedac13cc5a3d0c1c44dd50940_Traceguids,
      a1,
      v13,
      Size);
    memset(a3, 255, Size);
    return 3221225488LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v11 = v6;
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
  if ( *(_BYTE *)(a1 + 45) && ((unsigned int)v6 >= 0x3C || v8 - 1 >= 0x3C) && (unsigned int)v6 <= 0x3C )
  {
    v11 = v6;
    v12[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 844);
  }
  if ( CurrentIrql < 2u )
  {
    memmove(a3, (char *)&PciConfigDoubleBuffer + v11, Size);
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
