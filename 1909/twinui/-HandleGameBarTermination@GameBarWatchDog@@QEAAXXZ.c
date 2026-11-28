/*
 * XREFs of ?HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ @ 0x180189F2C
 * Callers:
 *     ?GameBarTerminationCallback@@YAXPEAXE@Z @ 0x180189F10 (-GameBarTerminationCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GameBarWatchDog::HandleGameBarTermination(GameBarWatchDog *this)
{
  __int64 v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rdi
  void *v4; // rcx
  char *v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v6 = v3;
  *((_DWORD *)this + 16) = 0;
  v4 = (void *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    UnregisterWait(v4);
    *((_QWORD *)this + 7) = 0LL;
  }
  v5 = (char *)*((_QWORD *)this + 6);
  if ( v5 )
  {
    *((_QWORD *)this + 6) = 0LL;
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v5);
  }
  if ( *((_QWORD *)this + 9) )
  {
    v2 = *((_QWORD *)this + 9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
