/*
 * XREFs of ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x180307DB0
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x180307320 (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 * Callees:
 *     ??_GCRecycleBinFinishOperation@@AEAAPEAXI@Z @ 0x1803072D0 (--_GCRecycleBinFinishOperation@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::Release(CRecycleBinFinishOperation *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CRecycleBinFinishOperation::`scalar deleting destructor'(this);
  return v1;
}
