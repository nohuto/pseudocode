/*
 * XREFs of ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1800A0DEC
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A1358 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180156334 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x1800418D8 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UILockAppHostLauncherInterop@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockAppHostLauncherInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x180150214 (--$As@UILockAppHostLauncherInterop@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLockScreenInterop::Initialize(CLockScreenInterop *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  wil::WNF_CHANGE_STAMP_STRUCT *v4; // r9
  ILockAppHostLauncherInterop *ptr; // rcx
  ILockAppHostLauncherInterop *v6; // rcx
  HRESULT v8; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ILockAppHostLauncherInterop> lockLauncherInterop; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ILockAppHost> lockAppHost; // [rsp+48h] [rbp+10h] BYREF

  lockLauncherInterop.ptr_ = 0LL;
  lockAppHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lockAppHost);
  if ( (int)GetLockAppHost(&lockAppHost.ptr_, v2, v3, v4) >= 0 )
  {
    v8 = Microsoft::WRL::ComPtr<ILockAppHost>::As<ILockAppHostLauncherInterop>(
           &lockAppHost,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ILockAppHostLauncherInterop> >)&lockLauncherInterop);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x3Bu, "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h", v8);
  }
  ptr = this->_lockLauncherInterop.ptr_;
  this->_lockLauncherInterop = lockLauncherInterop;
  lockLauncherInterop.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&lockAppHost);
  v6 = lockLauncherInterop.ptr_;
  if ( lockLauncherInterop.ptr_ )
  {
    lockLauncherInterop.ptr_ = 0LL;
    v6->Release(v6);
  }
  return 0LL;
}
