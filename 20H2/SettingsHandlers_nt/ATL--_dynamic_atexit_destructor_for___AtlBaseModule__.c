/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x18025DE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__()
{
  DeleteCriticalSection(&stru_1803979B8);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  dword_1803979E8 = 0;
  dword_1803979EC = 0;
}
