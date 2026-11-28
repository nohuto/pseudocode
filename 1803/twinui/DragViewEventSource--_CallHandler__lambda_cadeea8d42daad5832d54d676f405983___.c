/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_cadeea8d42daad5832d54d676f405983___ @ 0x18017C270
 * Callers:
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18017DC30 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_cadeea8d42daad5832d54d676f405983___(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  _QWORD *Ptr; // rbx
  unsigned int v5; // esi
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // eax
  _QWORD *v10; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v11, a1 + 14);
  Ptr = a1[7].Ptr;
  v10 = Ptr;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
  v5 = -2147023728;
  if ( Ptr )
  {
    v6 = *Ptr;
    v7 = *(_QWORD *)(a2 + 8);
    if ( **(_BYTE **)a2 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v6 + 64))(Ptr, v7);
    else
      v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(v6 + 56))(Ptr, v7, **(_QWORD **)(a2 + 16));
    v5 = v8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  return v5;
}
