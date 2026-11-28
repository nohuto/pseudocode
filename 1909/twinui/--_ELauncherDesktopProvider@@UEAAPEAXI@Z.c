/*
 * XREFs of ??_ELauncherDesktopProvider@@UEAAPEAXI@Z @ 0x18000D740
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18000D774 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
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
