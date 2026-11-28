/*
 * XREFs of ?ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGK@Z @ 0x1800BDE68
 * Callers:
 *     ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1800BD9D4 (-GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo.c)
 * Callees:
 *     ?ReadRegStringValue@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEBGPEAGK@Z @ 0x1800BDED4 (-ReadRegStringValue@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEBGPEAGK@Z.c)
 */

bool __fastcall BrowserChannels::Private::ReadExePath(HKEY__ *key, wchar_t *path_buffer, unsigned int a3)
{
  DWORD FileAttributesW; // eax
  bool result; // al

  result = 0;
  if ( BrowserChannels::Private::ReadRegStringValue(key, BrowserInternal::location_value_name, path_buffer, 0x104u)
    && !PathCchAppend(path_buffer, 0x104uLL, BrowserInternal::executable_name) )
  {
    FileAttributesW = GetFileAttributesW(path_buffer);
    if ( FileAttributesW != -1 && (FileAttributesW & 0x10) == 0 )
      return 1;
  }
  return result;
}
