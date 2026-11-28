/*
 * XREFs of ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z @ 0x180208D9C
 * Callers:
 *     SHObjectProperties @ 0x180208F40 (SHObjectProperties.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180063A20 (-SHCoInitialize@@YAJXZ.c)
 *     ShowMountedVolumeProperties @ 0x180386F04 (ShowMountedVolumeProperties.c)
 */

__int64 __fastcall _ShowMountedVolumeProperties(unsigned __int16 *a1, HWND hWnd)
{
  HRESULT v4; // esi
  unsigned int v5; // ebx

  v4 = SHCoInitialize();
  v5 = ShowMountedVolumeProperties(a1, hWnd);
  if ( !v4 )
    CoUninitialize();
  return v5;
}
