/*
 * XREFs of ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x18017E290
 * Callers:
 *     ?BeginTabOperation@DragViewTracker@@UEAAJAEBU_GUID@@0@Z @ 0x18017D030 (-BeginTabOperation@DragViewTracker@@UEAAJAEBU_GUID@@0@Z.c)
 *     ?BeginViewOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x18017D180 (-BeginViewOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x18017D360 (-CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall DragViewTracker::HasOperation(RTL_SRWLOCK *this, const struct _GUID *a2, int *a3)
{
  _QWORD *Ptr; // r9
  int v7; // edx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-18h]
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v12, this + 9);
  Ptr = this[7].Ptr;
  v7 = 0;
  v8 = this[6].Ptr;
  v11 = (__int128)*a2;
  while ( v8 != Ptr )
  {
    v9 = *v8 - v11;
    if ( *v8 == (_QWORD)v11 )
      v9 = v8[1] - *((_QWORD *)&v11 + 1);
    if ( !v9 )
      break;
    v8 += 6;
  }
  LOBYTE(v7) = v8 != Ptr;
  *a3 = v7;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
  return 0LL;
}
