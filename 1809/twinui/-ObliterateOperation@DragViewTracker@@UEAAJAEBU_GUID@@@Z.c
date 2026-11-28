/*
 * XREFs of ?ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801DAF10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@0AEBU_GUID@@@Z @ 0x1801D94E4 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UDragDropOperationInfo@DragViewTrack.c)
 *     ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x1801DBB34 (-erase@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@Drag.c)
 */

__int64 __fastcall DragViewTracker::ObliterateOperation(RTL_SRWLOCK *this, struct _GUID *a2)
{
  __int64 v4; // r8
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v9, this + 9);
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
    &v8,
    (_QWORD *)this[6].Ptr,
    (_QWORD *)this[7].Ptr,
    a2);
  if ( v8 == v4 )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB3,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)0x80070490LL);
  }
  else
  {
    std::vector<DragViewTracker::DragDropOperationInfo>::erase(&this[6], &v8, v8);
    v5 = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  return v5;
}
