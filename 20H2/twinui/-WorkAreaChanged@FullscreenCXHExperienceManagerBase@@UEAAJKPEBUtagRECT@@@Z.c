/*
 * XREFs of ?WorkAreaChanged@FullscreenCXHExperienceManagerBase@@UEAAJKPEBUtagRECT@@@Z @ 0x1802D7660
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802988C0 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::WorkAreaChanged(
        RTL_SRWLOCK *this,
        __int64 a2,
        const struct tagRECT *a3)
{
  __int64 v5; // rbx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( (*((unsigned __int8 (__fastcall **)(RTL_SRWLOCK *))this[-14].Ptr + 6))(this - 14) )
  {
    v9 = 0LL;
    AcquireSRWLockShared(this + 10);
    Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(&v9, &this[11].Ptr);
    if ( this != (RTL_SRWLOCK *)-80LL )
      ReleaseSRWLockShared(this + 10);
    v5 = v9;
    if ( v9 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, const struct tagRECT *))(*(_QWORD *)v9 + 32LL))(v9, a3);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5D,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          (const char *)(unsigned int)v6);
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
