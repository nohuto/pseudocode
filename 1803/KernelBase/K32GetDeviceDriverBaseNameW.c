/*
 * XREFs of K32GetDeviceDriverBaseNameW @ 0x18005ECA0
 * Callers:
 *     <none>
 * Callees:
 *     MultiByteToWideChar @ 0x1800129C0 (MultiByteToWideChar.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 *     K32GetDeviceDriverBaseNameA @ 0x18005ED40 (K32GetDeviceDriverBaseNameA.c)
 */

DWORD __stdcall K32GetDeviceDriverBaseNameW(LPVOID ImageBase, LPWSTR lpBaseName, DWORD nSize)
{
  CHAR *v6; // rax
  DWORD v7; // edi
  CHAR *v8; // rsi
  DWORD DeviceDriverBaseNameA; // eax
  int v10; // r9d

  v6 = (CHAR *)LocalAlloc(0, nSize);
  v7 = 0;
  v8 = v6;
  if ( v6 )
  {
    DeviceDriverBaseNameA = K32GetDeviceDriverBaseNameA(ImageBase, v6, nSize);
    v10 = DeviceDriverBaseNameA;
    if ( DeviceDriverBaseNameA )
    {
      if ( DeviceDriverBaseNameA < nSize )
        v10 = DeviceDriverBaseNameA + 1;
      v7 = MultiByteToWideChar(0, 0, v8, v10, lpBaseName, nSize) != 0 ? DeviceDriverBaseNameA : 0;
    }
    LocalFree(v8);
    LODWORD(v6) = v7;
  }
  return (unsigned int)v6;
}
