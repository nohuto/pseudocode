/*
 * XREFs of ?GetCurrentDesktopName@VirtualDesktopAcessibility@@UEAAJPEAPEAG@Z @ 0x18038D190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopAcessibility::GetCurrentDesktopName(
        VirtualDesktopAcessibility *this,
        unsigned __int16 **a2)
{
  VirtualDesktopAcessibility *v3; // rbx
  unsigned __int16 *v4; // rax
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF

  v3 = this;
  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 25) + 24LL))(*((_QWORD *)this + 25), &v6);
  v4 = (unsigned __int16 *)SysAllocString(*((const OLECHAR **)v3 + 26));
  *a2 = v4;
  LODWORD(v3) = v4 == 0LL ? 0x8007000E : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return (unsigned int)v3;
}
