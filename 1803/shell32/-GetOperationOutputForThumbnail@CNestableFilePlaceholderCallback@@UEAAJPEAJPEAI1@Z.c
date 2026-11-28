/*
 * XREFs of ?GetOperationOutputForThumbnail@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAI1@Z @ 0x1803C7270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18009CFE4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::GetOperationOutputForThumbnail(
        CNestableFilePlaceholderCallback *this,
        int *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *a2 = *((_DWORD *)this + 27);
  *a3 = *((_DWORD *)this + 28);
  *a4 = *((_DWORD *)this + 29);
  v10 = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return 0LL;
}
