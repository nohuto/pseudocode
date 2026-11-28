/*
 * XREFs of ?SetVisible@HostedApplication@@UEAAJH@Z @ 0x180181640
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ@Z @ 0x18017D2F0 (-get@-$static_lazy@VApplicationHostLogging@@@details@wil@@QEAAPEAVApplicationHostLogging@@P6AXXZ.c)
 */

__int64 __fastcall HostedApplication::SetVisible(HostedApplication *this, int visible)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v5; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  bool v9; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR pData; // [rsp+38h] [rbp-40h] BYREF
  bool *v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  v9 = visible != 0;
  m_providerHandle = wil::details::static_lazy<ApplicationHostLogging>::get(
                       (wil::details::static_lazy<ApplicationHostLogging> *)this,
                       (int (__fastcall *)())lambda_e5958bd695d49d89bfaa0b277999f63a_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
  {
    v13 = 0;
    v11 = &v9;
    v12 = 1;
    TlgWrite(v5, asc_18055B704, 0LL, 0LL, 3u, &pData);
  }
  v6 = this->m_view.ptr_->Navigate(
         this->m_view.ptr_,
         (Windows::Internal::Shell::ViewManagerInterop::NavigationLevel)(visible != 0
                                                                       ? NavigationLevel_Visible
                                                                       : NavigationLevel_Inactive));
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x405u,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v6);
  return v7;
}
