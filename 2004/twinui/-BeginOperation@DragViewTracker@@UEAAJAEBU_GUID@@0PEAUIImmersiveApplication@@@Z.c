/*
 * XREFs of ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@0PEAUIImmersiveApplication@@@Z @ 0x1801D35B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180019C74 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x1801D44E0 (-HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1801D51DC (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DragViewTracker::BeginOperation(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        struct IImmersiveApplication *a4)
{
  int HasOperation; // ebx
  __int64 result; // rax
  const char *v10; // r9
  int v11[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v12; // [rsp+28h] [rbp-70h]
  GUID v13; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+40h] [rbp-58h] BYREF
  int v15; // [rsp+48h] [rbp-50h]
  GUID v16; // [rsp+4Ch] [rbp-4Ch]
  __int64 v17; // [rsp+5Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12 = -2LL;
  HasOperation = DragViewTracker::HasOperation((DragViewTracker *)this, a2, v11);
  result = 0LL;
  if ( HasOperation >= 0 )
  {
    if ( !v11[0] )
    {
      v13 = GUID_NULL;
      v14 = 0LL;
      v15 = 0;
      v16 = GUID_NULL;
      v17 = 0LL;
      v13 = *a2;
      v16 = *a3;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&v14, (__int64)a4);
      try
      {
        AcquireSRWLockExclusive(this + 9);
        *(_QWORD *)v11 = this + 9;
        std::vector<DragViewTracker::DragDropOperationInfo>::push_back(&this[6], &v13);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)v11);
      }
      catch ( ... )
      {
        v11[0] = wil::details::in1diag3::Return_CaughtException(
                   retaddr,
                   (void *)0x63,
                   (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                   v10);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
        return (unsigned int)v11[0];
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)HasOperation);
    return (unsigned int)HasOperation;
  }
  return result;
}
