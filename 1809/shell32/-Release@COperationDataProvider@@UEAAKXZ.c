/*
 * XREFs of ?Release@COperationDataProvider@@UEAAKXZ @ 0x1802D2590
 * Callers:
 *     ?Release@COperationDataProvider@@W7EAAKXZ @ 0x1801272D0 (-Release@COperationDataProvider@@W7EAAKXZ.c)
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x180274330 (SHELL32_CreateDefaultOperationDataProvider.c)
 * Callees:
 *     ??_GCOperationDataProvider@@AEAAPEAXI@Z @ 0x1802CB5AC (--_GCOperationDataProvider@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall COperationDataProvider::Release(COperationDataProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    COperationDataProvider::`scalar deleting destructor'(this);
  return v1;
}
