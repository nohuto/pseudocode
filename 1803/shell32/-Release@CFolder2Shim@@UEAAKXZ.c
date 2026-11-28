/*
 * XREFs of ?Release@CFolder2Shim@@UEAAKXZ @ 0x180397BB0
 * Callers:
 *     ?Release@CFolder2Shim@@W7EAAKXZ @ 0x1800F5F90 (-Release@CFolder2Shim@@W7EAAKXZ.c)
 *     CFolder2Shim_CreateInstance @ 0x180397CB4 (CFolder2Shim_CreateInstance.c)
 * Callees:
 *     ??_GCFolder2Shim@@AEAAPEAXI@Z @ 0x1803977C4 (--_GCFolder2Shim@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolder2Shim::Release(CFolder2Shim *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CFolder2Shim::`scalar deleting destructor'(this);
  return v1;
}
