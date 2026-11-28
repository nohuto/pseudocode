/*
 * XREFs of ?OnActivationEnd@CImmersiveSplashScreen@@UEAAJJ_K@Z @ 0x180010350
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen::OnActivationEnd(
        CImmersiveSplashScreen *this,
        __int64 hrActivation,
        unsigned __int64 dwhProcessApp)
{
  ISplashScreen *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_spTrueSplashScreen.ptr_;
  if ( !ptr )
    return 0LL;
  v4 = ptr->OnActivationEnd(ptr, hrActivation, dwhProcessApp);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x5Fu, "shell\\twinui\\splashscreen\\immersivesplash.cpp", v4);
  return v5;
}
