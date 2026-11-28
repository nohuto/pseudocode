/*
 * XREFs of ?Destroy@CachedShellState@@QEAAXXZ @ 0x180086D70
 * Callers:
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180088AAC (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180088D84 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AB19C (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CachedShellState::Destroy(HLOCAL *this)
{
  LocalFree(this[1]);
  this[1] = 0LL;
  CZeroInitNew::operator delete(this);
}
