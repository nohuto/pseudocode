/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x18001F3A0
 * Callers:
 *     CRibbonDeleteCommand_CreateInstance @ 0x18001F1F0 (CRibbonDeleteCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x1800EEE40 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 *     CPermanentDeleteCommand_CreateInstance @ 0x1801F0120 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRecycleCommand_CreateInstance @ 0x1801F0400 (CRecycleCommand_CreateInstance.c)
 * Callees:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x18001F350 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRibbonDeleteCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
