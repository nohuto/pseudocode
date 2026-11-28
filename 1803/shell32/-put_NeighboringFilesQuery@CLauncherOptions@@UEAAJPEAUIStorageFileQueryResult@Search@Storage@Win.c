/*
 * XREFs of ?put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1802270E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180155EB0 (--1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x180222AB4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 */

__int64 __fastcall CLauncherOptions::put_NeighboringFilesQuery(
        RTL_SRWLOCK *this,
        struct Windows::Storage::Search::IStorageFileQueryResult *a2)
{
  PVOID Ptr; // rcx
  struct Windows::Storage::Search::IStorageFileQueryResult *v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 17, &v7);
  if ( this[24].Ptr != a2 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v6);
    Ptr = this[24].Ptr;
    this[24].Ptr = a2;
    if ( Ptr )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(&v7);
  return 0LL;
}
