/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18019A654
 * Callers:
 *     __lambda_13b51262cd525283dd3d7e13e935400a_::operator()_::_1_::dtor$2 @ 0x1800DC468 (__lambda_13b51262cd525283dd3d7e13e935400a_--operator()_--_1_--dtor$2.c)
 *     __lambda_13b51262cd525283dd3d7e13e935400a_::operator()_::_1_::dtor$3 @ 0x1800DC47A (__lambda_13b51262cd525283dd3d7e13e935400a_--operator()_--_1_--dtor$3.c)
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$0 @ 0x180325C76 (_CPickerStatePersistence--GetLastLocation_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::GetUniqueId_::_1_::dtor$0 @ 0x180325D98 (_CPickerStatePersistence--GetUniqueId_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$1 @ 0x1803260E3 (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$0 @ 0x1803266BF (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$1 @ 0x1803266CB (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$2 @ 0x1803266D7 (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$2.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$0 @ 0x180326869 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$1 @ 0x180326875 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$2 @ 0x180326881 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::dtor$2 @ 0x180409108 (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$0 @ 0x1804096A4 (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForThirdPartyApp_--_1_--dtor$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$1 @ 0x1804096B0 (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForThirdPartyApp_--_1_--dtor$1.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$2 @ 0x1804098AF (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$3 @ 0x1804098BB (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
