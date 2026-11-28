/*
 * XREFs of ?isFirstLaunch@PenSignalManagerImpl@@UEAAJPEAE@Z @ 0x1800C2C40
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall PenSignalManagerImpl::isFirstLaunch(PenSignalManagerImpl *this, bool *result)
{
  int isFirstLaunchCompleted; // [rsp+48h] [rbp+10h] BYREF

  isFirstLaunchCompleted = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
    L"PenDetachFREComplete",
    0,
    &isFirstLaunchCompleted);
  *result = isFirstLaunchCompleted == 0;
  return 0LL;
}
