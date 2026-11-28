/*
 * XREFs of _dynamic_initializer_for___Module__ @ 0x1800011D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CComModule@ATL@@QEAA@XZ @ 0x180011BBC (--0CComModule@ATL@@QEAA@XZ.c)
 */

int __fastcall dynamic_initializer_for___Module__(ATL::CComModule *a1)
{
  ATL::CComModule::CComModule(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for___Module__);
}
