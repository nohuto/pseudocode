/*
 * XREFs of ?Release@CMockLocalProvider@@UEAAKXZ @ 0x18046BA10
 * Callers:
 *     ?Release@CMockLocalProvider@@W7EAAKXZ @ 0x1800F8480 (-Release@CMockLocalProvider@@W7EAAKXZ.c)
 *     CMockLocalProvider_CreateInstance @ 0x18046BC9C (CMockLocalProvider_CreateInstance.c)
 * Callees:
 *     ??_GCMockLocalProvider@@QEAAPEAXI@Z @ 0x18046B490 (--_GCMockLocalProvider@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMockLocalProvider::Release(CMockLocalProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CMockLocalProvider::`scalar deleting destructor'(this);
  return v1;
}
