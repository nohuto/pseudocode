/*
 * XREFs of ?GetOperationOutputWithResult@CNestableFilePlaceholderCallback@@UEAAJPEAJPEAPEAUIUnknown@@@Z @ 0x180431300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000F604 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CNestableFilePlaceholderCallback::GetOperationOutputWithResult(
        CNestableFilePlaceholderCallback *this,
        int *a2,
        struct IUnknown **a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  struct IUnknown *v7; // rax
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *a2 = *((_DWORD *)this + 27);
  v7 = (struct IUnknown *)*((_QWORD *)this + 15);
  v9 = v3;
  if ( v7 )
  {
    *((_QWORD *)this + 15) = 0LL;
    *a3 = v7;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  return 0LL;
}
