/*
 * XREFs of ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800BC5C8
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180082B94 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180082CA4 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091F24 (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0LL;
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x10);
}
