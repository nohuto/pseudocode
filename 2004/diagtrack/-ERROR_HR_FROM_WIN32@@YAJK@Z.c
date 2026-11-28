/*
 * XREFs of ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800B6CC4
 * Callers:
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1800B5C60 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800B62F4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilRegGetBINARY@@YAJPEAUHKEY__@@PEB_W1PEAEPEAKH@Z @ 0x1800B6A24 (-UtilRegGetBINARY@@YAJPEAUHKEY__@@PEB_W1PEAEPEAKH@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z @ 0x1800B6D74 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x1800B71F0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1800B7A58 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x1800B8710 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x1800B8930 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x180145EE0 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ERROR_HR_FROM_WIN32(signed int a1)
{
  if ( a1 > 0 )
    a1 = (unsigned __int16)a1 | 0x80070000;
  if ( a1 >= 0 )
    return (unsigned int)-2147467259;
  return (unsigned int)a1;
}
