/*
 * XREFs of ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x180003850
 * Callers:
 *     <none>
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180010AD0 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 */

int ATL::_dynamic_initializer_for___AtlBaseModule__()
{
  ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_180392888);
  return atexit((void (__cdecl *)())ATL::_dynamic_atexit_destructor_for___AtlBaseModule__);
}
