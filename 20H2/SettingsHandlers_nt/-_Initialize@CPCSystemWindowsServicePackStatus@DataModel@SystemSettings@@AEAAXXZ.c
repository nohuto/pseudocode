/*
 * XREFs of ?_Initialize@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@AEAAXXZ @ 0x180086BD4
 * Callers:
 *     ?GetValueString@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180086B50 (-GetValueString@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING_.c)
 *     ?get_IsApplicable@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180086B90 (-get_IsApplicable@CPCSystemWindowsServicePackStatus@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008C704 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemWindowsServicePackStatus::_Initialize(HSTRING *this)
{
  Windows::Internal::String *v1; // rbx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  v1 = (Windows::Internal::String *)(this + 26);
  if ( !WindowsGetStringRawBuffer(this[26], 0LL) )
  {
    VersionInformation.dwOSVersionInfoSize = 276;
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
    if ( GetVersionExW(&VersionInformation) )
      Windows::Internal::String::_InitializeHelper(v1, (const unsigned __int16 *)VersionInformation.szCSDVersion);
  }
}
