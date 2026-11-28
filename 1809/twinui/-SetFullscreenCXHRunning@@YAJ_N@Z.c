/*
 * XREFs of ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18042FE20
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18042DED0 (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z @ 0x18042F218 (-Initialize@CXHHostAppManagerBase@@QEAAJAEBU_GUID@@_NPEBG2@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall SetFullscreenCXHRunning(unsigned __int8 a1)
{
  signed int result; // eax

  if ( a1 )
    return SHRegSetBOOL(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"FullscreenCXHRunning",
             a1);
  result = RegDeleteKeyValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             L"FullscreenCXHRunning");
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result == -2147024893 || result == -2147023728 )
    return 0;
  return result;
}
