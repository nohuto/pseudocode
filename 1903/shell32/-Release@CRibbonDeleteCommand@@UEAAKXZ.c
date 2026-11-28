/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x1800187B0
 * Callers:
 *     CPermanentDeleteCommand_CreateInstance @ 0x180018550 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRecycleCommand_CreateInstance @ 0x180018610 (CRecycleCommand_CreateInstance.c)
 *     CRibbonDeleteCommand_CreateInstance @ 0x1800186D0 (CRibbonDeleteCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x18011B530 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x180234FF0 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRibbonDeleteCommand::`scalar deleting destructor'(this, 1u);
  return v1;
}
