/*
 * XREFs of ??_GRemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180069190
 * Callers:
 *     <none>
 * Callees:
 *     ??1RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x180068AD0 (--1RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::`scalar deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this,
        char a2)
{
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::~RemoteDesktopNLAHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
