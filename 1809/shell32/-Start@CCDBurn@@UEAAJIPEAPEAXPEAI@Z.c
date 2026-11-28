/*
 * XREFs of ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800CE130
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x1800CE2C4 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ @ 0x1800CE3A8 (-_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ.c)
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x1800CE450 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ @ 0x1800CE4CC (-_RemoveCachedDriveInfo@CCDBurn@@CAXXZ.c)
 *     ?_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z @ 0x1800CE568 (-_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x1800CE610 (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x1800CE6C0 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801A7A88 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_LockDrive@CCDBurn@@CAHPEBGH@Z @ 0x1801B336C (-_LockDrive@CCDBurn@@CAHPEBGH@Z.c)
 */

__int64 __fastcall CCDBurn::Start(CCDBurn *this, __int64 a2, void **a3, unsigned int *a4)
{
  int IsIMAPISupported; // ebx
  __int64 result; // rax
  DWORD i; // esi
  __int64 v8; // rdx
  unsigned __int16 *v9; // rcx
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // rax
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Name[264]; // [rsp+250h] [rbp-228h] BYREF

  CCDBurn::_PruneRemovedDevices();
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      v8 = 260LL;
      v9 = v13;
      do
      {
        if ( v8 == -2147483386 )
          break;
        v10 = *(unsigned __int16 *)((char *)v9 + (char *)L"\\\\?\\" - (char *)v13);
        if ( !v10 )
          break;
        *v9++ = v10;
        --v8;
      }
      while ( v8 );
      v11 = v9 - 1;
      if ( v8 )
        v11 = v9;
      *v11 = 0;
      if ( v8 && (int)StringCchCatW(v13, 260LL, (char *)Name) >= 0 )
        CCDBurn::_LockDrive(v13, 0);
    }
    RegCloseKey(hKey);
  }
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( IsIMAPISupported )
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(0);
    CDBurn_OnDeviceAdded(0);
  }
  else
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(1);
    CCDBurn::_RemoveCachedDriveInfo();
  }
  CCDBurn::_HandleBookkeeping(0LL, IsIMAPISupported);
  CCDBurn::_EnsureLocalizationDesktopInis();
  _TrayLoadInProc(&CLSID_CDBurn, 2LL);
  result = 0LL;
  *a4 = 0;
  return result;
}
