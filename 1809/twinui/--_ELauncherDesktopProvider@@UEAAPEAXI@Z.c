/*
 * XREFs of ??_ELauncherDesktopProvider@@UEAAPEAXI@Z @ 0x18000F870
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18000F8A4 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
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
