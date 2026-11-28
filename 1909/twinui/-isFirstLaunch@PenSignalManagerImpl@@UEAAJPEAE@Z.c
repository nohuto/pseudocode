/*
 * XREFs of ?isFirstLaunch@PenSignalManagerImpl@@UEAAJPEAE@Z @ 0x1800C72F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800767F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 __fastcall PenSignalManagerImpl::isFirstLaunch(PenSignalManagerImpl *this, bool *a2)
{
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
    (const WCHAR *)L"PenDetachFREComplete",
    0,
    &v4);
  *a2 = v4 == 0;
  return 0LL;
}
