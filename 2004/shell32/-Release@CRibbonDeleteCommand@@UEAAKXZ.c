/*
 * XREFs of ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x18001AF30
 * Callers:
 *     CPermanentDeleteCommand_CreateInstance @ 0x18001ACD0 (CPermanentDeleteCommand_CreateInstance.c)
 *     CRibbonDeleteCommand_CreateInstance @ 0x18001AD90 (CRibbonDeleteCommand_CreateInstance.c)
 *     CRecycleCommand_CreateInstance @ 0x18001AE50 (CRecycleCommand_CreateInstance.c)
 *     ?Release@CRibbonDeleteCommand@@WBA@EAAKXZ @ 0x18012E4A0 (-Release@CRibbonDeleteCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x18025B080 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::Release(CRibbonDeleteCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CRibbonDeleteCommand::`scalar deleting destructor'(this, 1u);
  return v1;
}
