/*
 * XREFs of ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x1804378BC
 * Callers:
 *     ?IsAlarmCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x180433610 (-IsAlarmCapable@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180437AD4 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180055CC0 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     SHRegSubKeyExistsW @ 0x180423E38 (SHRegSubKeyExistsW.c)
 *     ?GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180437604 (-GetSystemAppDataKey@@YAJPEBGKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall IsAppAlarmCapable(
        const wchar_t *pszPackageFamilyName,
        const wchar_t *pszAppUserModelId,
        int *pfCapable)
{
  unsigned int v5; // edx
  const wchar_t *v6; // r9
  int SystemAppDataKey; // ebx
  LSTATUS v8; // eax
  CAutoHandle<HKEY__ *> shKeySystemAppData; // [rsp+30h] [rbp-18h] BYREF
  CAutoHandle<HKEY__ *> shKeyAlarm; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shKeySystemAppData);
  SystemAppDataKey = GetSystemAppDataKey(v6, v5, &shKeySystemAppData._obj);
  if ( SystemAppDataKey >= 0 )
  {
    Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shKeyAlarm);
    v8 = RegOpenKeyExW(shKeySystemAppData._obj, L"AlarmCapable", 0, 0x20019u, &shKeyAlarm._obj);
    SystemAppDataKey = v8;
    if ( v8 > 0 )
      SystemAppDataKey = (unsigned __int16)v8 | 0x80070000;
    if ( SystemAppDataKey >= 0 )
      *pfCapable = SHRegSubKeyExistsW(shKeyAlarm._obj, pszAppUserModelId);
    CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&shKeyAlarm);
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&shKeySystemAppData);
  return (unsigned int)SystemAppDataKey;
}
