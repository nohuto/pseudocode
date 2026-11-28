/*
 * XREFs of ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x180259BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void ATL::_dynamic_atexit_destructor_for___AtlBaseModule__()
{
  DeleteCriticalSection(&stru_180391848);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  dword_180391878 = 0;
  dword_18039187C = 0;
}
