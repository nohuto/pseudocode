/*
 * XREFs of ?OnActivationBegin@CImmersiveSplashScreen@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x18000DBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSplashScreen::OnActivationBegin(
        CImmersiveSplashScreen *this,
        const wchar_t *pszContractId,
        __int64 splashFlags,
        HWND__ **phwndSwitchedTo)
{
  ISplashScreen *ptr; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  ptr = this->_spTrueSplashScreen.ptr_;
  if ( !ptr )
    return 0LL;
  v5 = ptr->OnActivationBegin(ptr, pszContractId, (SPLASHSCREEN_FLAGS)splashFlags, phwndSwitchedTo);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x55u, "shell\\twinui\\splashscreen\\immersivesplash.cpp", v5);
  return v6;
}
