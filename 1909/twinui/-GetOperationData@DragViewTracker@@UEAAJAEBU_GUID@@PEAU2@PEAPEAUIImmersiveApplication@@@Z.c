/*
 * XREFs of ?GetOperationData@DragViewTracker@@UEAAJAEBU_GUID@@PEAU2@PEAPEAUIImmersiveApplication@@@Z @ 0x1801F1D90
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@0AEBU_GUID@@@Z @ 0x1801F056C (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UDragDropOperationInfo@DragViewTrack.c)
 */

__int64 __fastcall DragViewTracker::GetOperationData(
        RTL_SRWLOCK *this,
        struct _GUID *a2,
        struct _GUID *a3,
        struct IImmersiveApplication **a4)
{
  unsigned int v6; // esi
  __int64 v9; // rbx
  __int64 v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  *a3 = GUID_NULL;
  *a4 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v14, this + 9);
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
    &v13,
    (_QWORD *)this[6].Ptr,
    (_QWORD *)this[7].Ptr,
    a2);
  v9 = v13;
  if ( v13 == v10 )
  {
    v6 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8F,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)0x80070490LL);
  }
  else
  {
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)(v13 + 16));
    *a4 = *(struct IImmersiveApplication **)(v9 + 16);
    *a3 = *(struct _GUID *)(v9 + 28);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  return v6;
}
