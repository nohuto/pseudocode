/*
 * XREFs of ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@0PEAUIImmersiveApplication@@@Z @ 0x1801D9F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x1801DAE50 (-HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1801DBC18 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DragViewTracker::BeginOperation(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        struct IImmersiveApplication *a4)
{
  int HasOperation; // edi
  __int64 result; // rax
  const char *v10; // r9
  RTL_SRWLOCK *v11[2]; // [rsp+20h] [rbp-78h] BYREF
  GUID v12; // [rsp+30h] [rbp-68h] BYREF
  __int64 v13; // [rsp+40h] [rbp-58h] BYREF
  int v14; // [rsp+48h] [rbp-50h]
  GUID v15; // [rsp+4Ch] [rbp-4Ch]
  __int64 v16; // [rsp+5Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v11[1] = (RTL_SRWLOCK *)-2LL;
  HasOperation = DragViewTracker::HasOperation((DragViewTracker *)this, a2, (int *)v11);
  result = 0LL;
  if ( HasOperation >= 0 )
  {
    if ( !LODWORD(v11[0]) )
    {
      v12 = GUID_NULL;
      v13 = 0LL;
      v14 = 0;
      v15 = GUID_NULL;
      v16 = 0LL;
      v12 = *a2;
      v15 = *a3;
      Microsoft::WRL::ComPtr<IStream>::operator=(&v13, (__int64)a4);
      try
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v11, this + 9);
        std::vector<DragViewTracker::DragDropOperationInfo>::push_back(&this[6], &v12);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v11);
      }
      catch ( ... )
      {
        LODWORD(v11[0]) = wil::details::in1diag3::Return_CaughtException(
                            retaddr,
                            (void *)0x63,
                            (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                            v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        return LODWORD(v11[0]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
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
