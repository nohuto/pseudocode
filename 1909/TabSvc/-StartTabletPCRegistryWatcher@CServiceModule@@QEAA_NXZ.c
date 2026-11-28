/*
 * XREFs of ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x18000CD68
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800167C0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z @ 0x18000CFF0 (-SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z.c)
 *     WPP_SF_s @ 0x18001C6E4 (WPP_SF_s.c)
 */

char __fastcall CServiceModule::StartTabletPCRegistryWatcher(CServiceModule *this)
{
  HANDLE EventW; // rax

  if ( !*((_QWORD *)this + 15) )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 15) = EventW;
    if ( !EventW )
      return 0;
  }
  SafeCloseKey((HKEY *)this + 14);
  ResetEvent(*((HANDLE *)this + 15));
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\Tablet PC", 0, 0x20019u, (PHKEY)this + 14)
    || RegNotifyChangeKeyValue(*((HKEY *)this + 14), 0, 4u, *((HANDLE *)this + 15), 1) )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      148LL,
      &WPP_e36a28013c0f3b68a7500f34a28071a6_Traceguids,
      "PENSERVICE_CServiceModule::StartTabletPCRegistryWatcher");
  return 1;
}
