/*
 * XREFs of ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x180107C40
 * Callers:
 *     COpenControlPanel_CreateInstance @ 0x180102960 (COpenControlPanel_CreateInstance.c)
 *     ?Release@CPlayExecute@@UEAAKXZ @ 0x180107C30 (-Release@CPlayExecute@@UEAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBA@EAAKXZ @ 0x180122A90 (-Release@CExecuteCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBI@EAAKXZ @ 0x180122AA0 (-Release@CExecuteCommandBase@@WBI@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WCA@EAAKXZ @ 0x180122AB0 (-Release@CExecuteCommandBase@@WCA@EAAKXZ.c)
 *     CPlayCommandExecute_CreateInstance @ 0x1802397A0 (CPlayCommandExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x1802EC460 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x180366690 (CDiscImageMountVerb_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommandBase::Release(CExecuteCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExecuteCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
