/*
 * XREFs of IconCacheFlush @ 0x1800B2154
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008CDF8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ?IconCacheReady@@YAHXZ @ 0x18005A9A0 (-IconCacheReady@@YAHXZ.c)
 *     RefreshOverlayImages @ 0x1800802BC (RefreshOverlayImages.c)
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800B21B8 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 */

void __fastcall IconCacheFlush(__int64 a1)
{
  int v1; // ebx
  _RTL_CRITICAL_SECTION *v2; // rax
  CIconCache *v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax

  v1 = 0;
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1);
  EnterCriticalSection(v2);
  if ( (unsigned int)IconCacheReady() )
    v1 = CIconCache::AgeAndPrune(v3);
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
  LeaveCriticalSection(v4);
  if ( v1 )
  {
    RefreshOverlayImages();
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  }
}
