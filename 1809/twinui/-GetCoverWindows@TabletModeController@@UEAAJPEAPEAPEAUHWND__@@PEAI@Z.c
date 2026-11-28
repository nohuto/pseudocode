/*
 * XREFs of ?GetCoverWindows@TabletModeController@@UEAAJPEAPEAPEAUHWND__@@PEAI@Z @ 0x1803D2110
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093E10 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall TabletModeController::GetCoverWindows(RTL_SRWLOCK *this, HWND **a2, unsigned int *a3)
{
  void *v6; // rcx
  unsigned __int64 Ptr; // r9
  int v8; // ebx
  HWND *v9; // r8
  __int64 v10; // r10
  __int64 v11; // r9
  HWND v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v15; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v15, this + 13);
  Ptr = (unsigned __int64)this[67].Ptr;
  *a2 = 0LL;
  if ( !is_mul_ok(Ptr, 8uLL) )
  {
    v8 = -2147024362;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_10;
  }
  v8 = CTCoAllocPolicy::Alloc(v6, 1, 8 * Ptr, (void **)a2);
  if ( v8 < 0 )
    goto LABEL_4;
  v9 = (HWND *)this[66].Ptr;
  v10 = 0LL;
  v11 = (__int64)this[67].Ptr & 0x1FFFFFFFFFFFFFFFLL;
  if ( v9 > &v9[(__int64)this[67].Ptr] )
    v11 = 0LL;
  if ( v11 )
  {
    do
    {
      v12 = *v9;
      ++v10;
      ++v9;
      (*a2)[(*a3)++] = v12;
    }
    while ( v10 != v11 );
  }
  v8 = 0;
LABEL_10:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v15);
  return (unsigned int)v8;
}
