/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x18025B610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__()
{
  DeleteCriticalSection(&stru_180392888);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  dword_1803928B8 = 0;
  dword_1803928BC = 0;
}
