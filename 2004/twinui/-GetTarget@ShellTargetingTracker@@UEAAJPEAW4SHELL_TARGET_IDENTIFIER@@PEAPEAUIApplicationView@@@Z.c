/*
 * XREFs of ?GetTarget@ShellTargetingTracker@@UEAAJPEAW4SHELL_TARGET_IDENTIFIER@@PEAPEAUIApplicationView@@@Z @ 0x18009CC20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008F8A4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall ShellTargetingTracker::GetTarget(
        ShellTargetingTracker *this,
        enum SHELL_TARGET_IDENTIFIER *a2,
        struct IApplicationView **a3)
{
  RTL_SRWLOCK *v3; // rbx
  int v7; // eax
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this + 144);
  AcquireSRWLockExclusive((PSRWLOCK)this + 18);
  v7 = *((_DWORD *)this + 50);
  v9 = v3;
  *(_DWORD *)a2 = v7;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)this + 24);
  *a3 = (struct IApplicationView *)*((_QWORD *)this + 24);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  return 0LL;
}
