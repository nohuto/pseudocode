/*
 * XREFs of ?IsImagePrefetched@CImageDownloadTaskGroup@@QEAAJPEBGPEAH@Z @ 0x18014B494
 * Callers:
 *     ?IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z @ 0x18014B534 (-IsImagePrefetched@CImageDownloader@@QEAAJPEBGPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::IsImagePrefetched(RTL_SRWLOCK *this, const WCHAR *a2, int *a3)
{
  unsigned int v5; // ebx
  __int64 v7; // rdi
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, this + 8);
  v7 = 0LL;
  if ( this[16].Ptr )
  {
    while ( CompareStringOrdinal(*((LPCWCH *)this[15].Ptr + v7), -1, a2, -1, 1) != 2 )
    {
      if ( (PVOID)++v7 >= this[16].Ptr )
        goto LABEL_4;
    }
    *a3 = *((_BYTE *)this[10].Ptr + v7) != 0;
  }
  else
  {
LABEL_4:
    v5 = -2147319765;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  return v5;
}
