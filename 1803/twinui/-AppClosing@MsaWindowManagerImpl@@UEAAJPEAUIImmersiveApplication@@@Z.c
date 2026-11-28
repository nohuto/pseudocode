/*
 * XREFs of ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180009F10
 * Callers:
 *     _lambda_d028230cf2c9dd8d931e88c0d27d259a_::operator() @ 0x180009E44 (_lambda_d028230cf2c9dd8d931e88c0d27d259a_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x1802549A4 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::AppClosing(_RTL_CRITICAL_SECTION *this, struct IImmersiveApplication *a2)
{
  int v3; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( LODWORD(this[1].OwningThread) )
  {
    v7 = 0;
    v3 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, const wchar_t *, int *))(*(_QWORD *)a2 + 88LL))(
           a2,
           L"Windows.ContactSupport_cw5n1h2txyewy!App",
           &v7);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAD,
        (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v3,
        -2);
    }
    else if ( v7 )
    {
      EnterCriticalSection(this + 2);
      v8 = this + 2;
      v5 = MsaWindowManagerImpl::_NotifyAppClosingListeners((MsaWindowManagerImpl *)&this[-3].OwningThread);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB4,
          (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)(unsigned int)v5,
          -2);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&v8);
    }
  }
  return 0LL;
}
