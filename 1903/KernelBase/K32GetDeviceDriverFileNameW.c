/*
 * XREFs of K32GetDeviceDriverFileNameW @ 0x1800D8920
 * Callers:
 *     <none>
 * Callees:
 *     LocalAlloc @ 0x180036670 (LocalAlloc.c)
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 *     MultiByteToWideChar @ 0x18003D340 (MultiByteToWideChar.c)
 *     K32GetDeviceDriverFileNameA @ 0x1800D88A0 (K32GetDeviceDriverFileNameA.c)
 */

DWORD __stdcall K32GetDeviceDriverFileNameW(LPVOID ImageBase, LPWSTR lpFilename, DWORD nSize)
{
  CHAR *v6; // rax
  DWORD v7; // edi
  CHAR *v8; // rsi
  DWORD DeviceDriverFileNameA; // eax
  int v10; // r9d

  v6 = (CHAR *)LocalAlloc(0, nSize);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    DeviceDriverFileNameA = K32GetDeviceDriverFileNameA(ImageBase, v6, nSize);
    v10 = DeviceDriverFileNameA;
    if ( DeviceDriverFileNameA )
    {
      if ( DeviceDriverFileNameA < nSize )
        v10 = DeviceDriverFileNameA + 1;
      v7 = MultiByteToWideChar(0, 0, v8, v10, lpFilename, nSize) != 0 ? DeviceDriverFileNameA : 0;
    }
    LocalFree(v8);
    LODWORD(v6) = v7;
  }
  return (unsigned int)v6;
}
