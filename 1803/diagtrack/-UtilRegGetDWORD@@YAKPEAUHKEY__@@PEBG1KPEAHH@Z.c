/*
 * XREFs of ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1801855C0
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183A34 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180183F28 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x1801862A0 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801871BC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180187944 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 * Callees:
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180182E7C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

__int64 __fastcall UtilRegGetDWORD(HKEY a1, const WCHAR *a2, const WCHAR *a3, __int64 a4, int *a5, DWORD pcbData)
{
  int *v7; // rbx
  signed int ValueW; // eax
  HKEY hkey; // [rsp+50h] [rbp+8h] BYREF
  unsigned int pvData; // [rsp+68h] [rbp+20h] BYREF

  pvData = 0;
  v7 = a5;
  pcbData = 4;
  hkey = a1;
  if ( a5 )
    *a5 = 0;
  ValueW = RegOpenKeyExW(a1, a2, 0, 0x101u, &hkey);
  if ( ValueW || (ValueW = RegGetValueW(hkey, 0LL, a3, 0x10u, 0LL, &pvData, &pcbData)) != 0 )
    ValueW = ERROR_HR_FROM_WIN32(ValueW);
  if ( ValueW < 0 )
  {
    pvData = 0;
    if ( v7 )
      *v7 = 1;
  }
  if ( hkey && hkey != a1 )
    RegCloseKey(hkey);
  return pvData;
}
