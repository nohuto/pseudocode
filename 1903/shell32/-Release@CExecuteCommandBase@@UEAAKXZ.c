/*
 * XREFs of ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x1800FDD50
 * Callers:
 *     COpenControlPanel_CreateInstance @ 0x1800F9C90 (COpenControlPanel_CreateInstance.c)
 *     ?Release@CPlayExecute@@UEAAKXZ @ 0x1800FDD40 (-Release@CPlayExecute@@UEAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBA@EAAKXZ @ 0x1801190D0 (-Release@CExecuteCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBI@EAAKXZ @ 0x1801190E0 (-Release@CExecuteCommandBase@@WBI@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WCA@EAAKXZ @ 0x1801190F0 (-Release@CExecuteCommandBase@@WCA@EAAKXZ.c)
 *     CPlayCommandExecute_CreateInstance @ 0x18023F5B0 (CPlayCommandExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x1802F1EF0 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x18036C070 (CDiscImageMountVerb_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommandBase::Release(CExecuteCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExecuteCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
