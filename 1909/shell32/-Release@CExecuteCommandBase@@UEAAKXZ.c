/*
 * XREFs of ?Release@CExecuteCommandBase@@UEAAKXZ @ 0x1800FE200
 * Callers:
 *     COpenControlPanel_CreateInstance @ 0x1800F98A0 (COpenControlPanel_CreateInstance.c)
 *     ?Release@CPlayExecute@@UEAAKXZ @ 0x1800FE1F0 (-Release@CPlayExecute@@UEAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBA@EAAKXZ @ 0x180118480 (-Release@CExecuteCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WBI@EAAKXZ @ 0x180118490 (-Release@CExecuteCommandBase@@WBI@EAAKXZ.c)
 *     ?Release@CExecuteCommandBase@@WCA@EAAKXZ @ 0x1801184A0 (-Release@CExecuteCommandBase@@WCA@EAAKXZ.c)
 *     CPlayCommandExecute_CreateInstance @ 0x18023EB70 (CPlayCommandExecute_CreateInstance.c)
 *     CEmptyRecycleBinExecute_CreateInstance @ 0x1802F1690 (CEmptyRecycleBinExecute_CreateInstance.c)
 *     CDiscImageMountVerb_CreateInstance @ 0x18036B880 (CDiscImageMountVerb_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommandBase::Release(CExecuteCommandBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CExecuteCommandBase *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
