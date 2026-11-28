/*
 * XREFs of ?_ShowMountedVolumeProperties@@YAHPEBGPEAUHWND__@@@Z @ 0x1801E6C2C
 * Callers:
 *     SHObjectProperties @ 0x1801E6DD0 (SHObjectProperties.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18004F43C (-SHCoInitialize@@YAJXZ.c)
 *     ShowMountedVolumeProperties @ 0x1803542FC (ShowMountedVolumeProperties.c)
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
