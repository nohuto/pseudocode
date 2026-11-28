/*
 * XREFs of ?Release@CFolder2Shim@@UEAAKXZ @ 0x180406CC0
 * Callers:
 *     ?Release@CFolder2Shim@@W7EAAKXZ @ 0x18012C200 (-Release@CFolder2Shim@@W7EAAKXZ.c)
 *     CFolder2Shim_CreateInstance @ 0x180406DD0 (CFolder2Shim_CreateInstance.c)
 * Callees:
 *     ??_GCFolder2Shim@@AEAAPEAXI@Z @ 0x1804068BC (--_GCFolder2Shim@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolder2Shim::Release(CFolder2Shim *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFolder2Shim::`scalar deleting destructor'(this);
  return v1;
}
