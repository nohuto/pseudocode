/*
 * XREFs of IconCacheFlush @ 0x1800C88A0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800609D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     RefreshOverlayImages @ 0x18005F96C (RefreshOverlayImages.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800C8904 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800C95AC (-IconCacheReady@@YAHXZ.c)
 */

void IconCacheFlush()
{
  int v0; // ebx
  _RTL_CRITICAL_SECTION *v1; // rax
  CIconCache *v2; // rcx
  _RTL_CRITICAL_SECTION *v3; // rax

  v0 = 0;
  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v1);
  if ( (unsigned int)IconCacheReady() )
    v0 = CIconCache::AgeAndPrune(v2);
  v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v3);
  if ( v0 )
  {
    RefreshOverlayImages();
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  }
}
