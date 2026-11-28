/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x18003FFB0
 * Callers:
 *     ?Release@CVerbStateTask@@UEAAKXZ @ 0x180015DE0 (-Release@CVerbStateTask@@UEAAKXZ.c)
 *     CVerbStateTask_CreateInstance @ 0x18002A460 (CVerbStateTask_CreateInstance.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x180119E60 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x180119E70 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x180119E80 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x180119E90 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x180439CFC (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18043D2C8 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x18043D540 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 *     CFolderExtractImage_Create @ 0x18045FD74 (CFolderExtractImage_Create.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 128LL))(this, 1LL);
  return v1;
}
