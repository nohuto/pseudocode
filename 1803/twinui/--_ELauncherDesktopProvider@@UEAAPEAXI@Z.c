/*
 * XREFs of ??_ELauncherDesktopProvider@@UEAAPEAXI@Z @ 0x18000F1A0
 * Callers:
 *     ?cleanup@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAXXZ @ 0x18000F098 (-cleanup@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAXXZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18000F1CC (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

LauncherDesktopProvider *__fastcall LauncherDesktopProvider::`vector deleting destructor'(
        LauncherDesktopProvider *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
