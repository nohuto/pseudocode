/*
 * XREFs of ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x1803D13C0
 * Callers:
 *     ?IsAlarmCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x1803CD340 (-IsAlarmCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1803D15C4 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18003D890 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     SHRegSubKeyExistsW @ 0x1803BD7E0 (SHRegSubKeyExistsW.c)
 *     ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1803D1158 (-GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall IsAppAlarmCapable(const unsigned __int16 *a1, const WCHAR *a2, int *a3)
{
  unsigned int v5; // edx
  const unsigned __int16 *v6; // r9
  int SystemAppDataKey; // ebx
  LSTATUS v8; // eax
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)hKey);
  SystemAppDataKey = GetSystemAppDataKey(v6, v5, hKey);
  if ( SystemAppDataKey >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&phkResult);
    v8 = RegOpenKeyExW(hKey[0], L"AlarmCapable", 0, 0x20019u, &phkResult);
    SystemAppDataKey = v8;
    if ( v8 > 0 )
      SystemAppDataKey = (unsigned __int16)v8 | 0x80070000;
    if ( SystemAppDataKey >= 0 )
      *a3 = SHRegSubKeyExistsW(phkResult, a2);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(hKey);
  return (unsigned int)SystemAppDataKey;
}
