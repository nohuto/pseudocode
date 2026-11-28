/*
 * XREFs of ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180182E7C
 * Callers:
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180184ED0 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18018506C (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilRegGetBINARY@@YAJPEAUHKEY__@@PEBG1PEAEPEAKH@Z @ 0x180185518 (-UtilRegGetBINARY@@YAJPEAUHKEY__@@PEBG1PEAEPEAKH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1801855C0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x180185690 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18018576C (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180186DE4 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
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
