/*
 * XREFs of PciIommuBusInterface_GetSecondaryDeviceId @ 0x1C0011CF0
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePath @ 0x1C000FF74 (PciWalkDevicePath.c)
 *     PciIsDeviceUnderPcieToPciXBridge @ 0x1C0011E30 (PciIsDeviceUnderPcieToPciXBridge.c)
 *     memset @ 0x1C00130C0 (memset.c)
 *     PciWalkDevicePathFindPath @ 0x1C00233F0 (PciWalkDevicePathFindPath.c)
 */

__int64 __fastcall PciIommuBusInterface_GetSecondaryDeviceId(__int64 *a1, size_t a2, _DWORD *a3, unsigned __int64 *a4)
{
  __int64 result; // rax
  __int64 v8; // rdi
  unsigned int v9; // r15d
  unsigned __int64 v10; // rbx
  __int64 v11; // r9
  int v12[10]; // [rsp+20h] [rbp-28h] BYREF

  if ( KeGetCurrentIrql() )
    return 3221225488LL;
  v8 = *a1;
  if ( (*(_QWORD *)(*a1 + 1400) & 0x2000000000LL) != 0 || !(unsigned __int8)PciIsDeviceUnderPcieToPciXBridge(v8) )
    return 3221225659LL;
  v12[0] = 1;
  result = PciWalkDevicePath(
             v8,
             (__int64 (__fastcall *)(__int64, __int64))PciWalkDevicePathFindLengthCallback,
             (__int64)v12,
             0LL);
  if ( (int)result >= 0 )
  {
    v9 = v12[0];
    v10 = (unsigned int)(2 * v12[0]) + 24LL;
    if ( a2 >= v10 )
    {
      if ( a2 && a3 )
        memset(a3, 0, a2);
      *((_WORD *)a3 + 2) |= 3u;
      *a3 = 1;
      *((_WORD *)a3 + 6) = *(_WORD *)(*(_QWORD *)(v8 + 144) + 292LL) << 8;
      *((_WORD *)a3 + 4) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 8LL) + 8LL);
      *((_QWORD *)a3 + 2) = a3 + 6;
      *((_WORD *)a3 + 7) = v9;
      v11 = *(_DWORD *)(v8 + 32) >> 5;
      LOBYTE(v11) = v11 & 7;
      result = PciWalkDevicePathFindPath(v8, v9, a3, v11);
    }
    else
    {
      result = 3221225507LL;
    }
    if ( a4 )
      *a4 = v10;
  }
  return result;
}
