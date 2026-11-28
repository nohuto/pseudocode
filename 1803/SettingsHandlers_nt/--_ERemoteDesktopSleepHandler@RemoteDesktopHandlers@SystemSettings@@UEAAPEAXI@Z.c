/*
 * XREFs of ??_ERemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180067060
 * Callers:
 *     <none>
 * Callees:
 *     ??1RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x18006901C (--1RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::`vector deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *this,
        char a2)
{
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::~RemoteDesktopSleepHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
