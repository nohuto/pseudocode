/*
 * XREFs of ?CreateSplashScreenEvents@CImmersiveSplashScreen@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000DB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen::CreateSplashScreenEvents(
        CImmersiveSplashScreen *this,
        const _GUID *riid,
        void **ppv)
{
  ISplashScreenPriv *ptr; // rcx
  HRESULT v5; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_spFakeSplashScreenEvents.ptr_;
  if ( ptr )
  {
    v5 = ptr->QueryInterface(ptr, riid, ppv);
    if ( v5 >= 0 )
      return (unsigned int)v5;
    v7 = 117;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\splashscreen\\immersivesplash.cpp", v5);
    return (unsigned int)v5;
  }
  v5 = this->_spTrueSplashScreen.ptr_->CreateSplashScreenEvents(this->_spTrueSplashScreen.ptr_, riid, ppv);
  if ( v5 < 0 )
  {
    v7 = 121;
    goto LABEL_7;
  }
  return (unsigned int)v5;
}
