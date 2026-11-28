/*
 * XREFs of ??_GRemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1800805C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x18008004C (--1RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::`scalar deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this,
        char a2)
{
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::~RemoteDesktopRDPHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
