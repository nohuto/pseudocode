/*
 * XREFs of ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180069B3C
 * Callers:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z @ 0x180067904 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAVCString@@HH@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180068274 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1800685F4 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z @ 0x18006953C (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEAHH@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z @ 0x1800699B0 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z.c)
 *     ?UtilRegGetBINARY@@YAJPEAUHKEY__@@PEB_W1PEAEPEAKH@Z @ 0x180069D40 (-UtilRegGetBINARY@@YAJPEAUHKEY__@@PEB_W1PEAEPEAKH@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180138450 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x180138F24 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z @ 0x18014C6E0 (-UtilExpandEnvVariable@@YAJPEB_WPEAVCString@@@Z.c)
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
