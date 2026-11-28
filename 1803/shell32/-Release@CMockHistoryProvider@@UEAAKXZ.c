/*
 * XREFs of ?Release@CMockHistoryProvider@@UEAAKXZ @ 0x18046B9E0
 * Callers:
 *     ?Release@CMockHistoryProvider@@W7EAAKXZ @ 0x1800F8470 (-Release@CMockHistoryProvider@@W7EAAKXZ.c)
 *     CMockHistoryProvider_CreateInstance @ 0x18046BBF4 (CMockHistoryProvider_CreateInstance.c)
 * Callees:
 *     ??_GCMockHistoryProvider@@QEAAPEAXI@Z @ 0x18046B43C (--_GCMockHistoryProvider@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CMockHistoryProvider::Release(CMockHistoryProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CMockHistoryProvider::`scalar deleting destructor'(this);
  return v1;
}
