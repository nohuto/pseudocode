/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x180013BE0
 * Callers:
 *     CPermanentDeleteCommand_CreateInstance @ 0x180013980 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRecycleCommand_CreateInstance @ 0x180013A40 (CRecycleCommand_CreateInstance.c)
 *     CRibbonDeleteCommand_CreateInstance @ 0x180013B00 (CRibbonDeleteCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x180124E80 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x18022F670 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRibbonDeleteCommand::`scalar deleting destructor'(this, 1u);
  return v1;
}
