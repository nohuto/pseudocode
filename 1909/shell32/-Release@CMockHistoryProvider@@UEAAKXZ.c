/*
 * XREFs of ?Release@CMockHistoryProvider@@UEAAKXZ @ 0x1804E0EE0
 * Callers:
 *     ?Release@CMockHistoryProvider@@W7EAAKXZ @ 0x1801241A0 (-Release@CMockHistoryProvider@@W7EAAKXZ.c)
 *     CMockHistoryProvider_CreateInstance @ 0x1804E1124 (CMockHistoryProvider_CreateInstance.c)
 * Callees:
 *     ??_GCMockHistoryProvider@@QEAAPEAXI@Z @ 0x1804E08DC (--_GCMockHistoryProvider@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMockHistoryProvider::Release(CMockHistoryProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CMockHistoryProvider::`scalar deleting destructor'(this);
  return v1;
}
