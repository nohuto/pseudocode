/*
 * XREFs of IconCacheFlush @ 0x1800A3954
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C0E90 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     RefreshOverlayImages @ 0x18003301C (RefreshOverlayImages.c)
 *     ?IconCacheReady@@YAHXZ @ 0x18004D7F8 (-IconCacheReady@@YAHXZ.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x1800A39B8 (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 */

void __fastcall IconCacheFlush(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  _RTL_CRITICAL_SECTION *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  CIconCache *v7; // rcx
  __int64 v8; // r8
  _RTL_CRITICAL_SECTION *v9; // rax

  v3 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(a1, a2, a3);
  EnterCriticalSection(v4);
  if ( (unsigned int)IconCacheReady(v5) )
    v3 = CIconCache::AgeAndPrune(v7);
  v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v7, v6, v8);
  LeaveCriticalSection(v9);
  if ( v3 )
  {
    RefreshOverlayImages();
    SHChangeNotify(0x8000, 3u, (LPCVOID)0xFFFFFFFFFFFFFFFFLL, 0LL);
  }
}
