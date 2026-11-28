/*
 * XREFs of ?BeginViewOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x18017D180
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180017944 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x18017E290 (-HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x18017F230 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DragViewTracker::BeginViewOperation(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        struct IImmersiveApplication *a3)
{
  int HasOperation; // edi
  __int64 result; // rax
  const char *v8; // r9
  RTL_SRWLOCK *v9[2]; // [rsp+20h] [rbp-68h] BYREF
  GUID v10; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+40h] [rbp-48h] BYREF
  int v12; // [rsp+48h] [rbp-40h]
  GUID v13; // [rsp+4Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v9[1] = (RTL_SRWLOCK *)-2LL;
  HasOperation = DragViewTracker::HasOperation((DragViewTracker *)this, a2, (int *)v9);
  result = 0LL;
  if ( HasOperation >= 0 )
  {
    if ( !LODWORD(v9[0]) )
    {
      v10 = GUID_NULL;
      v11 = 0LL;
      v12 = 0;
      v13 = GUID_NULL;
      v10 = *a2;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(&v11, (__int64)a3);
      try
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v9, this + 9);
        std::vector<DragViewTracker::DragDropOperationInfo>::push_back(&this[6], &v10);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v9);
      }
      catch ( ... )
      {
        LODWORD(v9[0]) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x60,
                           (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                           v8);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
        return LODWORD(v9[0]);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v11);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)HasOperation);
    return (unsigned int)HasOperation;
  }
  return result;
}
