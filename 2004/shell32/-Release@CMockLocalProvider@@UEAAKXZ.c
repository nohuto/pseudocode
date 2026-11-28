/*
 * XREFs of ?Release@CMockLocalProvider@@UEAAKXZ @ 0x180508B70
 * Callers:
 *     ?Release@CMockLocalProvider@@W7EAAKXZ @ 0x1801379B0 (-Release@CMockLocalProvider@@W7EAAKXZ.c)
 *     CMockLocalProvider_CreateInstance @ 0x180508E38 (CMockLocalProvider_CreateInstance.c)
 * Callees:
 *     ??_GCMockLocalProvider@@QEAAPEAXI@Z @ 0x180508558 (--_GCMockLocalProvider@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMockLocalProvider::Release(CMockLocalProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CMockLocalProvider::`scalar deleting destructor'(this);
  return v1;
}
