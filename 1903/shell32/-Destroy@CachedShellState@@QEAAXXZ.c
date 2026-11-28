/*
 * XREFs of ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800AFFA8
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18006EEA8 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x18006EFB8 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x18008C04C (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0LL;
  operator delete(this, 0x10uLL);
}
