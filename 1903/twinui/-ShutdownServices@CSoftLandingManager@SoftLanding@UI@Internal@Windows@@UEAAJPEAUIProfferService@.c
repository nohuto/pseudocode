/*
 * XREFs of ?ShutdownServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIProfferService@@@Z @ 0x1803CC080
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::ShutdownServices(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        IProfferService *__formal)
{
  __int64 v2; // rcx
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)&this->gap80;
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, IProfferService *))(*(_QWORD *)v2 + 40LL))(v2, __formal);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x13Bu, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v3);
  }
  return 0LL;
}
