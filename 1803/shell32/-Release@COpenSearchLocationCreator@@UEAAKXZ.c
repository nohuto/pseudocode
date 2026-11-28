/*
 * XREFs of ?Release@COpenSearchLocationCreator@@UEAAKXZ @ 0x180458940
 * Callers:
 *     COpenSearchLocationCreator_CreateInstance @ 0x18045A120 (COpenSearchLocationCreator_CreateInstance.c)
 * Callees:
 *     ??_GCOpenSearchLocationCreator@@QEAAPEAXI@Z @ 0x180457F18 (--_GCOpenSearchLocationCreator@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenSearchLocationCreator::Release(COpenSearchLocationCreator *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    COpenSearchLocationCreator::`scalar deleting destructor'(this);
  return v1;
}
