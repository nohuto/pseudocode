/*
 * XREFs of ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801DA0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x1801DAE50 (-HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1801DBC18 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DragViewTracker::CreateOperation(RTL_SRWLOCK *this, const struct _GUID *a2)
{
  int HasOperation; // edi
  __int64 result; // rax
  const char *v6; // r9
  RTL_SRWLOCK *v7[2]; // [rsp+20h] [rbp-58h] BYREF
  GUID v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  int v10; // [rsp+48h] [rbp-30h]
  GUID v11; // [rsp+4Ch] [rbp-2Ch]
  __int64 v12; // [rsp+5Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v7[1] = (RTL_SRWLOCK *)-2LL;
  HasOperation = DragViewTracker::HasOperation((DragViewTracker *)this, a2, (int *)v7);
  result = 0LL;
  if ( HasOperation >= 0 )
  {
    if ( !LODWORD(v7[0]) )
    {
      v8 = GUID_NULL;
      v9 = 0LL;
      v10 = 0;
      v11 = GUID_NULL;
      v12 = 0LL;
      v8 = *a2;
      try
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v7, this + 9);
        std::vector<DragViewTracker::DragDropOperationInfo>::push_back(&this[6], &v8);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v7);
      }
      catch ( ... )
      {
        LODWORD(v7[0]) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAA,
                           (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                           v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        return LODWORD(v7[0]);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)HasOperation);
    return (unsigned int)HasOperation;
  }
  return result;
}
