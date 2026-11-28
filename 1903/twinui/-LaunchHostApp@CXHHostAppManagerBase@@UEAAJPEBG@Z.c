/*
 * XREFs of ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z @ 0x1804499C0
 * Callers:
 *     LambdaHelpers::CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___::Invoke @ 0x180449820 (LambdaHelpers--CLambda__lambda_68c7ba54504986d99d20df4077e6a2a0___--Invoke.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x18020B1DC (WPP_SF_dd_ea_18020B1DC.c)
 *     ?SetFullscreenCXHRunning@@YAJ_N@Z @ 0x18044A228 (-SetFullscreenCXHRunning@@YAJ_N@Z.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18044AAA4 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CXHHostAppManagerBase::LaunchHostApp(CXHHostAppManagerBase *this, const wchar_t *__formal)
{
  HRESULT v3; // eax
  bool v4; // dl
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = SetFullscreenCXHRunning(1);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x187u, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v3);
  v5 = CXHHostAppManagerBase::_LaunchHostApp((CXHHostAppManagerBase *)((char *)this - 40), v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x18Bu, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v5);
    v7 = SetFullscreenCXHRunning(0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x18Du, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v7);
    wil::details::SetEvent(this[-1].m_taskCompletion.ptr_);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        WPP_7566d91798643193452745fc1963c856_Traceguids,
        v6,
        BYTE1(this[-1].m_notificationService.ptr_));
  }
  (*((void (__fastcall **)(Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *, _QWORD))this[-1].m_experienceId._pszStringData
   + 4))(
    &this[-1].m_experienceId,
    v6);
  return v6;
}
